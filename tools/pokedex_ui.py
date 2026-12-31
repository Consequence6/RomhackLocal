"""Keep closed Pokédex details out of layout and play interactive sprite frames."""
from lxml import etree


RUNTIME = r"""
(function () {
  'use strict';
  function boot() {
    var deferred = new Map();
    document.querySelectorAll('template[data-pokedex-details]').forEach(function (template) {
      var owner = template.closest('details');
      if (!deferred.has(owner)) deferred.set(owner, []);
      deferred.get(owner).push({template: template, nodes: Array.from(template.content.childNodes), mounted: false});
    });
    function exposed(owner) {
      for (var node = owner; node; node = node.parentElement) {
        if (node.tagName === 'DETAILS' && !node.open) return false;
      }
      return true;
    }
    function syncDetails(owner, opening) {
      var records = deferred.get(owner);
      if (!records) return;
      var show = opening === true || exposed(owner);
      records.forEach(function (record) {
        if (record.mounted === show) return;
        record.nodes.forEach(function (node) {
          if (show) record.template.parentNode.insertBefore(node, record.template);
          else record.template.content.appendChild(node);
        });
        record.mounted = show;
      });
    }
    var cards = new Map(), active = new Set(), timer = null;
    var reduceMotion = window.matchMedia('(prefers-reduced-motion: reduce)');
    function draw(sprite, index) {
      sprite.index = index;
      sprite.frame.dataset.frame = String(index);
      sprite.image.style.transform = 'translateY(' + (-100 * index / sprite.frames) + '%)';
    }
    function refresh() {
      cards.forEach(function (sprite) {
        // Opening an entry explicitly requests playback, also on touch devices.
        var play = !document.hidden && sprite.visible && !sprite.card.hidden &&
          (sprite.card.open || (!reduceMotion.matches && (sprite.hovered || sprite.focused)));
        if (play) active.add(sprite);
        else { active.delete(sprite); if (sprite.index) draw(sprite, 0); }
      });
      if (active.size && timer === null) {
        timer = window.setInterval(function () {
          active.forEach(function (sprite) { draw(sprite, (sprite.index + 1) % sprite.frames); });
        }, 600);
      } else if (!active.size && timer !== null) {
        window.clearInterval(timer); timer = null;
      }
    }
    var observer = 'IntersectionObserver' in window ? new IntersectionObserver(function (entries) {
      entries.forEach(function (entry) { cards.get(entry.target).visible = entry.isIntersecting; });
      refresh();
    }) : null;
    document.querySelectorAll('.mon-card').forEach(function (card) {
      var frame = card.querySelector('summary .afterlight-front-sprite[data-animated]');
      if (!frame) return;
      var frames = Number(frame.dataset.spriteFrames);
      if (frames < 2) return;
      var sprite = {card: card, frame: frame, image: frame.querySelector('img'), frames: frames,
        index: 0, visible: !observer, hovered: false, focused: false};
      cards.set(card, sprite); draw(sprite, 0);
      if (observer) observer.observe(card);
      card.addEventListener('pointerenter', function (event) {
        if (event.pointerType !== 'touch') { sprite.hovered = true; refresh(); }
      });
      card.addEventListener('pointerleave', function () { sprite.hovered = false; refresh(); });
      card.querySelector('summary').addEventListener('focusin', function () { sprite.focused = true; refresh(); });
      card.querySelector('summary').addEventListener('focusout', function () { sprite.focused = false; refresh(); });
    });
    // Mount contents before native details expansion so the click needs one layout.
    document.addEventListener('click', function (event) {
      var summary = event.target.closest('summary');
      if (summary && !summary.parentElement.open) syncDetails(summary.parentElement, true);
    });
    document.addEventListener('toggle', function (event) {
      syncDetails(event.target);
      deferred.forEach(function (_, owner) {
        if (owner !== event.target && event.target.contains(owner)) syncDetails(owner);
      });
      refresh();
    }, true);
    document.addEventListener('visibilitychange', refresh);
    if (reduceMotion.addEventListener) reduceMotion.addEventListener('change', refresh);
    deferred.forEach(function (_, owner) { syncDetails(owner); });
    refresh();
  }
  if (document.readyState === 'loading') document.addEventListener('DOMContentLoaded', boot);
  else boot();
})();
"""


def install_pokedex_ui(doc):
    """Retain complete search indexes while deferring closed detail content."""
    # Search uses these strings even while tables live in inert templates.
    for node in doc.xpath('//*[contains(concat(" ", normalize-space(@class), " "), " trainer-entry ")] | //details[@class="route-entry"]'):
        if node.get('data-search') is None:
            node.set('data-search', ' '.join(''.join(node.itertext()).lower().split()))
    for card in doc.xpath('//details[@class="mon-card"]'):
        body = card.find('div')
        if body is not None:
            body.set('class', 'mon-content')
            template = etree.Element('template', {'data-pokedex-details': ''})
            card.replace(body, template)
            template.append(body)
    # Trainer and route tables dominate the remaining hidden page markup.
    for table in doc.xpath('//*[@id="trainer-encounters"]//table | //*[@id="routes-panel"]//table'):
        if next(table.iterancestors('details'), None) is None:
            continue
        template = etree.Element('template', {'data-pokedex-details': ''})
        table.getparent().replace(table, template)
        template.append(table)
    script = etree.SubElement(doc.find('body'), 'script', {'id': 'afterlight-pokedex-ui'})
    script.text = RUNTIME

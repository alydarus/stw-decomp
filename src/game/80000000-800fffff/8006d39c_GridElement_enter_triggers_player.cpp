/* GridElement_enter_triggers_player @ 8006d39c  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
 * GridElement trigger pass: fire each box / height-band trigger that the mover has just entered
 * (inside now, outside at the previous position) or whose trigger asks to fire again.
 * Evidence for the shapes:
 * - The containment tests return the condition directly (`return a <= p.x && ...;`): the DOL keeps the u8 result in
 *   r0 and the box base in r3, which is what this form gives; a `u8 in = 0; if (...) in = 1; return in;` body swaps
 *   them (5 registers).
 * - prev/now are copied whole into locals by a user copy constructor: the Xbox pair 0xdd590 copies 16 bytes for each.
 * - Box *b, Band *n, i, j are declared in this order (register order of the two loops in the DOL).
 * - The published TriggerArea::check_crossing takes B* and u8; the low byte of the word returned by 801cf734 is tested here. */
#include "include/trigger_801cf764.h"

struct Box {
    TriggerArea *trig;
    f32 x0, y0, z0;
    f32 x1, y1, z1;
    u8 contains(const TriggerPosition &p) const {
        return x0 <= p.x && p.x <= x1 && z0 <= p.z && p.z <= z1 && y0 <= p.y && p.y <= y1;
    }
};

struct Band {
    TriggerArea *trig;
    f32 lo, hi;
    u8 contains(f32 y) const {
        return lo <= y && y <= hi;
    }
};

struct GridElement {
    char p0[0x68];
    Box *boxes;
    u32 nboxes;
    Band *bands;
    u32 nbands;
};

extern "C" void GridElement_enter_triggers_player(GridElement *z, Character *m)
{
    Box *b;
    Band *n;
    u32 i;
    u32 j;
    TriggerPosition prev = m->prev;
    TriggerPosition now = m->now;
    for (i = 0; i < z->nboxes; i++) {
        b = &z->boxes[i];
        if (b->contains(now)) {
            if (!b->contains(prev))
                b->trig->check_crossing(m, 1);
            else if ((u8)TriggerArea_enabled_this_frame(b->trig))
                b->trig->check_crossing(m, 1);
        }
    }
    for (j = 0; j < z->nbands; j++) {
        n = &z->bands[j];
        if (n->contains(now.y)) {
            if (!n->contains(prev.y))
                n->trig->check_crossing(m, 1);
            else if ((u8)TriggerArea_enabled_this_frame(n->trig))
                n->trig->check_crossing(m, 1);
        }
    }
}

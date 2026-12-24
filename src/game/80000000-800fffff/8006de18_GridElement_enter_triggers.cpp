/* GridElement_enter_triggers @ 8006de18  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra; Xbox partner 0xddc10)
   AI-generated. Trigger volumes on entry: for every box (and every vertical band) that holds the object's new
   position, calls owner->check_crossing(obj, 1) when the old position was outside, or when the owner asks again
   (Entity_803301E8_enabled_this_frame). Twin of GridElement_exit_triggers (exit test, same types).
   - The positions are copied into six saved FPRs before the loops (old in f31..f29, new in f28..f26).
   - The predicates return the && chain directly: the DOL keeps their flag in r0 (li r0,0 / li r0,1) and the
     box base in r3; a named `u8 r` flag instead takes r3 and pushes the base to r0.
   - Box test order x, z, y (fcmpo against +4/+0x10, +0xc/+0x18, +8/+0x14) as in the DOL.
   - The box array pointer and its count are at +0x78/+0x7c. The published trigger member is Entity_803301E8::check_crossing(B*, u8). */
#include "include/trigger_volumes_8006dbcc.h"
using namespace trigger_volumes;


extern "C" void GridElement_enter_triggers(Volumes *v, Character *m);
void GridElement_enter_triggers(Volumes *v, Character *m)
{
    Box *b;
    u32 box_index;
    u32 band_index;
    V3 old_pos(m->prev);
    V3 new_pos(m->now);
    for (box_index = 0; box_index < v->boxes.count; box_index++) {
        b = &v->boxes[box_index];
        if (b->holds(&new_pos)) {
            if (!b->holds(&old_pos))
                b->owner->check_crossing(m, 1);
            else if ((u8)Entity_803301E8_enabled_this_frame(b->owner))
                b->owner->check_crossing(m, 1);
        }
    }
    for (band_index = 0; band_index < v->band_count; band_index++) {
        Band *h = &v->bands[band_index];
        if (h->spans(new_pos.y)) {
            if (!h->spans(old_pos.y))
                h->owner->check_crossing(m, 1);
            else if ((u8)Entity_803301E8_enabled_this_frame(h->owner))
                h->owner->check_crossing(m, 1);
        }
    }
}

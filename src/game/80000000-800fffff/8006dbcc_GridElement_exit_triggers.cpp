/* GridElement_exit_triggers @ 8006dbcc  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra; Xbox partner 0xdda90)
   AI-generated. Trigger volumes on exit: for every box (and every vertical band) that held the object's old
   position but does not hold the new one, calls owner->check_crossing(obj, 0). Twin of GridElement_enter_triggers (entry test).
   - The box test is a const member returning the && chain directly: the DOL keeps the flag in r0 and reuses
     the base register for the box (lwz r3; add r3,r3,idx); a named `u8 r` flag takes r3 instead.
   - Box test order x, z, y (fcmpo against +4/+0x10, +0xc/+0x18, +8/+0x14) as in the DOL.
   - The box array pointer and its count are at +0x78/+0x7c. The published trigger member is Entity_803301E8::check_crossing(B*, u8). */
#include "include/trigger_volumes_8006dbcc.h"
using namespace trigger_volumes;

extern "C" void GridElement_exit_triggers(Volumes *v, Character *m);
void GridElement_exit_triggers(Volumes *v, Character *m)
{
    u32 i;
    u32 j;
    V3 old_pos(m->prev);
    V3 new_pos(m->now);
    for (i = 0; i < v->boxes.count; i++) {
        Box *b = &v->boxes[i];
        if (b->holds(&old_pos) && !b->holds(&new_pos))
            b->owner->check_crossing(m, 0);
    }
    for (j = 0; j < v->band_count; j++) {
        Band *h = &v->bands[j];
        if (h->spans(old_pos.y) && !h->spans(new_pos.y))
            h->owner->check_crossing(m, 0);
    }
}

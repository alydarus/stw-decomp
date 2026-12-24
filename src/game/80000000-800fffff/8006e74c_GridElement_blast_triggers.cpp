/* GridElement_blast_triggers @ 8006e74c  EXACT GC/2.7 - gama20000 (AI-assisted: Claude Opus 5.5; from the DOL)
   Rewrite of a machine-tuned match. Walks the blast_box_count boxes of 0x1c bytes at blast_boxes (object pointer, then min and max
   corners) and passes the point to TriggerArea_check_explosion with the box object for every box that contains it.
   The containment test is a bool helper on the box (the DOL materialises it: li 0 / li 1 / clrlwi.), testing x, then
   z, then y. The only caller, Grid_Blast (0x80071850), passes the same two arguments it passes to GridElement_blast. The point is const: x is read once
   before the loop, as in the DOL; without const it is read again in each pass (55 words). */
#include "match/ctx.h"

struct V3 { f32 x, y, z; };

struct Box {
    void *x0;
    V3 min;
    V3 max;
    bool contains(const V3 *p) const {
        return min.x <= p->x && p->x <= max.x && min.z <= p->z && p->z <= max.z && min.y <= p->y && p->y <= max.y;
    }
};

struct T_8006e74c {
    char p0[0x90];
    Box *blast_boxes;
    u32 blast_box_count;
};

extern "C" void TriggerArea_check_explosion(void *, const V3 *);

extern "C" void GridElement_blast_triggers(T_8006e74c *m, const V3 *p) {
    u32 i;

    for (i = 0; i < m->blast_box_count; i++) {
        Box *b = &m->blast_boxes[i];
        if (b->contains(p)) {
            TriggerArea_check_explosion(b->x0, p);
        }
    }
}

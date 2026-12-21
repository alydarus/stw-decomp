/* fn_8006e74c @ 8006e74c  EXACT GC/2.7 - gama20000 (AI-assisted: Claude Opus 5.5; from the DOL); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Evidence: 8026ab34 puts a box (0x1c bytes) or, for kinds 0 and 1 with +0x54 equal to 1, a height band (0xc bytes) in the list of the cell that word
   +0x4c (kind) selects: 0 = +0x68 / +0x70, 1 = +0x78 / +0x80, 8 = +0x88, 15 = +0x90; without word +0x50 the box goes to +0x4c. This is the list of kind 15.
   Rewrite of a machine-tuned match. Walks the boxes of 0x1c bytes at +0x90 (object pointer, then min and max
   corners) and passes the point to FUN_801cfb40 with the box object for every box that contains it.
   The containment test is a bool helper on the box (the DOL materialises it: li 0 / li 1 / clrlwi.), testing x, then
   z, then y. The only caller, FUN_800714f0 (0x80071850), passes the same two arguments it passes to fn_8006f200. The point is const: x is read once
   before the loop, as in the DOL; without const it is read again in each pass (55 words). */
#include "match/ctx.h"

struct V3 { f32 x, y, z; };

struct Box {
    void *owner;
    V3 min;
    V3 max;
    bool contains(const V3 *p) const {
        return min.x <= p->x && p->x <= max.x && min.z <= p->z && p->z <= max.z && min.y <= p->y && p->y <= max.y;
    }
};

struct T_8006e74c {
    char p0[0x90];
    Box *boxes;
    u32 box_count;
};

extern "C" void FUN_801cfb40(void *, const V3 *);

extern "C" void fn_8006e74c(T_8006e74c *m, const V3 *p) {
    u32 i;

    for (i = 0; i < m->box_count; i++) {
        Box *b = &m->boxes[i];
        if (b->contains(p)) {
            FUN_801cfb40(b->owner, p);
        }
    }
}

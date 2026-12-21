/* fn_8006d83c @ 8006d83c  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Evidence: 8026ab34 puts a box (0x1c bytes) or, for kinds 0 and 1 with +0x54 equal to 1, a height band (0xc bytes) in the list of the cell that word
   +0x4c (kind) selects: 0 = +0x68 / +0x70, 1 = +0x78 / +0x80, 8 = +0x88, 15 = +0x90; without word +0x50 the box goes to +0x4c. */
/* Trigger volumes, the same scheme as trigger_boxes5 (8006d630, its sole caller 80045e44 calls both): for each box
 * (0x1c bytes at +0x68, count +0x6c) and each height band (0xc bytes at +0x70, count +0x74) that held the previous
 * position (r6), the owner's check (catalogue check__1AFP1BUc = A::check(B *, unsigned char)) runs with 1 when the
 * new position (r5) has left it, or, for boxes, when FUN_801cf734 says so. The containment tests are bool inlines
 * (the DOL materialises li 0 / li 1 and tests with clrlwi.), in the order x, z, y as compared in the DOL.
 * FUN_801cf734 is declared returning u8: 8006d988 tests only the low byte of its result (published as s32).
 * A spans 0x3c bytes: check reads +0x38 of it (801cf9c4). The two loops have their own counters (the DOL keeps
 * both in r26 while the box pointer of the first loop lives in r27). */
#include "match/ctx.h"

struct V3 {
    f32 x, y, z;
};

struct B;

struct A {
    u8 x0[0x3c];
    void check(B *who, u8 on);
};

extern "C" u8 FUN_801cf734(A *a);

struct Box {
    A *owner;
    V3 min, max;
    bool contains(const V3 &p) const
    {
        return min.x <= p.x && p.x <= max.x && min.z <= p.z && p.z <= max.z && min.y <= p.y && p.y <= max.y;
    }
};

struct Band {
    A *owner;
    f32 lo, hi;
    bool contains(const V3 &p) const { return lo <= p.y && p.y <= hi; }
};

struct O {
    char x0[0x68];
    Box *boxes;
    u32 box_count;
    Band *bands;
    u32 band_count;
};

extern "C" void fn_8006d83c(O *o, B *who, const V3 *now, const V3 *prev)
{
    Box *box;
    Band *band;
    u32 i;
    u32 j;

    for (i = 0; i < o->box_count; i++) {
        box = &o->boxes[i];
        if (box->contains(*prev)) {
            if (!box->contains(*now)) {
                box->owner->check(who, 1);
            } else if (FUN_801cf734(box->owner)) {
                box->owner->check(who, 1);
            }
        }
    }
    for (j = 0; j < o->band_count; j++) {
        band = &o->bands[j];
        if (band->contains(*prev)) {
            if (!band->contains(*now)) {
                band->owner->check(who, 1);
            }
        }
    }
}

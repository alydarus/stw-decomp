/* Character_IsPointNearRomanPriest @ 800489fc  EXACT GC/2.7 - gama20000 (AI-assisted: Claude Opus 5.5)
 * Written from the binary. True when the object is in state 31 and the point p lies within 1.5 of its position
 * (+0x14), with the height raised by half of +0xac. The caller 801b1e84 tests the low byte of the result, so the
 * function returns u8. The three differences are written in the order dz, dx, dy; the DOL register assignment
 * follows that order. */
/* Field names: character_generated.h; height (800489fc takes half of it). */
#include "match/ctx.h"
#include "include/shared/character.h"


u8 Character_IsPointNearRomanPriest(Character *o, f32 *p, int mode, u8 hit, int *k) {    /* 801b1ee8 is called with r5 = 2, r6 and r7 = r1+0xc loaded; not read here */
    f32 dx, dy, dz;
    if (o->char_type == 31) {
        dz = o->pos.z - p[2];
        dx = o->pos.x - p[0];
        dy = o->pos.y - p[1];
        dy += 0.5f * o->height;
        if (dx * dx + dy * dy + dz * dz < 2.25f) {
            return 1;
        }
    }
    return 0;
}

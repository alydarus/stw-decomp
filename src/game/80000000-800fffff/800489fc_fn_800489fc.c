/* fn_800489fc @ 800489fc  EXACT GC/2.7 - gama20000 (AI-assisted: Claude Opus 5.5)
 * Written from the binary. True when the object is in state 31 and the point p lies within 1.5 of its position
 * (+0x14), with the height raised by half of +0xac. The caller 801b1e84 tests the low byte of the result, so the
 * function returns u8. The three differences are written in the order dz, dx, dy; the DOL register assignment
 * follows that order. */
#include "match/ctx.h"

typedef struct O {
    u8 pad0[0x14];
    f32 x14, x18, x1c;
    u8 pad20[0xac - 0x20];
    f32 xac;
    u8 padb0[0xc4 - 0xb0];
    s32 xc4;
} O;

u8 fn_800489fc(O *o, f32 *p) {
    f32 dx, dy, dz;
    if (o->xc4 == 31) {
        dz = o->x1c - p[2];
        dx = o->x14 - p[0];
        dy = o->x18 - p[1];
        dy += 0.5f * o->xac;
        if (dx * dx + dy * dy + dz * dz < 2.25f) {
            return 1;
        }
    }
    return 0;
}

/* 801d5f7c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801d5f7c */
#include "match/ctx.h"
/* copies +0x54 / +0x5c to +0xd0 / +0xd4 and moves them by 1.2 against the heading at +0x84 when it lies within
   0.05 of 0, pi/2, pi or -pi/2 */
typedef struct Obj801d5f7c {
    u8 x0[0x54];
    f32 x54;
    f32 x58;
    f32 x5c;
    u8 x60[0x84 - 0x60];
    f32 heading;
    u8 x88[0xd0 - 0x88];
    f32 xd0;
    f32 xd4;
} Obj801d5f7c;
static inline u8 InRange(f32 v, f32 lo, f32 hi) {
    u8 in = 0;
    if (v <= hi && lo <= v) {
        in = 1;
    }
    return in;
}
void fn_801d5f7c(Obj801d5f7c *obj) {
    f32 step = 1.2f;
    f32 heading;
    obj->xd0 = obj->x54;
    obj->xd4 = obj->x5c;
    heading = obj->heading;
    if (InRange(heading, -0.05f, 0.05f)) {
        obj->xd4 = obj->xd4 - step;
    } else if (InRange(heading, 1.5207964f, 1.6207963f)) {
        obj->xd0 = obj->xd0 - step;
    } else if (InRange(heading, 3.0915928f, 3.1915927f)) {
        obj->xd4 = obj->xd4 + step;
    } else if (InRange(heading, -1.6207963f, -1.5207964f)) {
        obj->xd0 = obj->xd0 + step;
    }
}

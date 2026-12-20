/* 80049ac4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80049ac4 */
//CPP
#include "match/ctx.h"

typedef float f32;
struct Vec4 { f32 x, y, z, w; };
struct Box { Vec4 lo, hi; };
struct Character { char p0[0x160]; Box x160; };
/* is the point inside the character's box, widened by 0.25 on x and z */
extern "C" int fn_80049ac4(Character *c, const Vec4 *p) {
    f32 x0 = c->x160.lo.x, y0 = c->x160.lo.y, z0 = c->x160.lo.z;
    f32 x1 = c->x160.hi.x, y1 = c->x160.hi.y, z1 = c->x160.hi.z;
    if (p->y >= y0 && p->y <= y1) {
        f32 x = p->x;
        if (x >= x0 - 0.25f && x <= x1 + 0.25f && p->z >= z0 - 0.25f && p->z <= z1 + 0.25f) return 1;
    }
    return 0;
}

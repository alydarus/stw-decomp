/* 80049ac4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_BoundsContain; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   bounds (+0x160): two corners, compared with the point here and grown by 0.2 for the frustum test in 800477d0. */
//CPP
#include "match/ctx.h"

typedef float f32;
struct Vec4 { f32 x, y, z, w; };
struct Box { Vec4 lo, hi; };
struct Character { char p0[0x160]; Box bounds; };
/* is the point inside the character's box, widened by 0.25 on x and z */
extern "C" int Character_BoundsContain(Character *c, const Vec4 *p, const Vec4 *, u8) {    /* 801d7244 is called with r5 = c+0x14 and r6 loaded; not read here */
    f32 x0 = c->bounds.lo.x, y0 = c->bounds.lo.y, z0 = c->bounds.lo.z;
    f32 x1 = c->bounds.hi.x, y1 = c->bounds.hi.y, z1 = c->bounds.hi.z;
    if (p->y >= y0 && p->y <= y1) {
        f32 x = p->x;
        if (x >= x0 - 0.25f && x <= x1 + 0.25f && p->z >= z0 - 0.25f && p->z <= z1 + 0.25f) return 1;
    }
    return 0;
}

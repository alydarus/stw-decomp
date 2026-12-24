/* 80049ac4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_BoundsContain; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   bounds (+0x160): two corners, compared with the point here and grown by 0.2 for the frustum test in 800477d0. */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

typedef float f32;
struct Box { V4 lo, hi; };
/* is the point inside the character's box, widened by 0.25 on x and z */
extern "C" int Character_BoundsContain(Character *c, const V4 *p, const V4 *, u8) {    /* 801d7244 is called with r5 = c+0x14 and r6 loaded; not read here */
    f32 x0 = c->anim.bounds_lo.x, y0 = c->anim.bounds_lo.y, z0 = c->anim.bounds_lo.z;
    f32 x1 = c->anim.bounds_hi.x, y1 = c->anim.bounds_hi.y, z1 = c->anim.bounds_hi.z;
    if (p->y >= y0 && p->y <= y1) {
        f32 x = p->x;
        if (x >= x0 - 0.25f && x <= x1 + 0.25f && p->z >= z0 - 0.25f && p->z <= z1 + 0.25f) return 1;
    }
    return 0;
}

/* MinotaurSpecial_LineAlongX @ 802407b8  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5)
 * Structural twin: 80240688 (clean). Both take the outcode of a point against the box D_80448254..D_80448264 (the
 * vectors that __sinit_b_80242060_cpp builds): 4 or 8 for x below or above, 1 or 2 for z, 0x10 inside. The twin
 * handles the codes in 0x13: it takes z from the pair of vectors in the last argument and clamps x to the box. This
 * one handles the codes in 0x1c: it takes x from the pair (in the order given by bit 4 of the flags) and clamps z.
 * Other codes go to MinotaurSpecial_WallLineAlongX with the same arguments (the twin: MinotaurSpecial_WallLineAlongZ).
 * GC 802407c0 lis r9, -0x7fbb references D_80448254.
 * GC 802407e8 lis r9, -0x7fbb references D_80448264.
 * GC 802408d0 calls MinotaurSpecial_WallLineAlongX at 802417a0.
 */
#include "match/ctx.h"

struct V4 {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
};

extern V4 D_80448254;
extern V4 D_80448264;

extern "C" {
void MinotaurSpecial_WallLineAlongX(void *a, V4 *o1, V4 *o2, const V4 *p, int fl, const V4 *b);
}

extern "C" void MinotaurSpecial_LineAlongX(void *a, V4 *o1, V4 *o2, const V4 *p, int fl, const V4 *b) {
    u8 m = 0;
    if (p->x < D_80448254.x) {
        m |= 4;
    } else if (p->x > D_80448264.x) {
        m |= 8;
    }
    if (p->z < D_80448254.z) {
        m |= 1;
    } else if (p->z > D_80448264.z) {
        m |= 2;
    }
    if (m == 0) m = 0x10;
    if (m & 0x1c) {
        o1->y = p->y;
        o2->y = p->y;
        if (fl & 4) {
            o1->x = b[0].x;
            o2->x = b[1].x;
        } else {
            o1->x = b[1].x;
            o2->x = b[0].x;
        }
        o1->z = p->z;
        if (o1->z < D_80448254.z) {
            o1->z = D_80448254.z;
        }
        if (o1->z > D_80448264.z) {
            o1->z = D_80448264.z;
        }
        o2->z = o1->z;
    } else {
        MinotaurSpecial_WallLineAlongX(a, o1, o2, p, fl, b);
    }
}

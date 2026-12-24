/* 80240688 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func MinotaurSpecial_LineAlongZ; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Twin of 802407b8 with x and z exchanged. m is the outcode of the point against the box D_80448254..D_80448264: 4 or 8
   for x below or above, 1 or 2 for z, 0x10 inside. For the codes in 0x13 it takes z from the pair b, in the order given
   by bit 1 of the flags, and clamps x to the box; the others go to 80241870 with the same arguments. */
#include "match/ctx.h"
typedef struct { f32 x, y, z, w; } V4;
extern V4 D_80448254;
extern V4 D_80448264;
extern void MinotaurSpecial_WallLineAlongZ(void *a, V4 *o1, V4 *o2, const V4 *p, int fl, const V4 *b);
void MinotaurSpecial_LineAlongZ(void *a, V4 *o1, V4 *o2, const V4 *p, int fl, const V4 *b) {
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
    if (m & 0x13) {
        o1->y = p->y;
        o2->y = p->y;
        if (fl & 1) {
            o1->z = b[0].z;
            o2->z = b[1].z;
        } else {
            o1->z = b[1].z;
            o2->z = b[0].z;
        }
        o1->x = p->x;
        if (o1->x < D_80448254.x) {
            o1->x = D_80448254.x;
        }
        if (o1->x > D_80448264.x) {
            o1->x = D_80448264.x;
        }
        o2->x = o1->x;
    } else {
        MinotaurSpecial_WallLineAlongZ(a, o1, o2, p, fl, b);
    }
}

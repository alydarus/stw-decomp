/* FUN_802417a0 @ 802417a0  EXACT with GC/2.7 -O4,s (variant cfield) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Called by 802407b8 with its own arguments when the point is outside the box D_80448254..D_80448264 in z only. Takes x from the
   pair b and z from the point; when z is outside the box, x comes from the box. Without bit 4 of the flags the two
   results change places. 80241870 is the same with x and z exchanged. */
#include "match/ctx.h"
typedef struct { f32 x, y, z, w; } V4;
extern V4 D_80448254;
extern V4 D_80448264;
void fn_802417a0(void *a, V4 *o1, V4 *o2, const V4 *p, s32 fl, const V4 *b) {
    f32 y = p->y;
    o1->y = y;
    o2->y = y;
    o1->x = b[0].x;
    o2->x = b[1].x;
    o1->z = p->z;
    o2->z = o1->z;
    if (o1->z < D_80448254.z) {
        o1->x = D_80448254.x;
        o2->x = D_80448264.x;
    }
    if (o1->z > D_80448264.z) {
        o1->x = D_80448254.x;
        o2->x = D_80448264.x;
    }
    if (!(fl & 4)) {
        f32 x = o1->x;
        f32 oldY = o1->y;
        f32 z = o1->z;
        f32 w = o1->w;
        o1->x = o2->x;
        o1->y = o2->y;
        o1->z = o2->z;
        o1->w = o2->w;
        o2->x = x;
        o2->y = oldY;
        o2->z = z;
        o2->w = w;
    }
}

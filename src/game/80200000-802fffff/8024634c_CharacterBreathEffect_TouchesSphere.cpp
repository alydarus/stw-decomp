/* 8024634c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func CharacterBreathEffect_TouchesSphere; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
//CPP
/* Item of the effect 80193aec calls "character breath" (type 0x1a). live: quads in use (80245d98). size: fourth word of a
   quad, both halves the same, -1 when unused. Returns whether p is within r of a live quad. */
#include "match/ctx.h"

#include "match/FP/study/fps.h"
struct Q { f32 x, y, z; u32 size; };
struct P { Q *block; u16 page; u16 slot; };
struct V { f32 x, y, z; };
struct O { char p0[0x2c]; P *quads[16]; char p6c[0x360 - 0x6c]; int live; };
extern "C" const f32 sda2_m35b8;
extern "C" const f32 sda2_m3560;
extern "C" u8 CharacterBreathEffect_TouchesSphere(O *o, V *p, f32 r);
u8 CharacterBreathEffect_TouchesSphere(O *o, V *p, f32 r) {
    P *e;
    Q *q;
    int bits;
    int n = o->live;
    u32 i;
    for (i = 0; i < 16 && n != 0; i ++) {
        e = o->quads[i];
        q = &e->block[e->slot];
        if (q->size != 0xffffffff) {
            f32 dd[4];
            V *d = (V *)dd;
            f32 len;
            f32 dx, dy, dz;
            f32 x;
            n--;
            dy = q->y - p->y;
            dx = q->x - p->x;
            dz = q->z - p->z;
            d->x = dx;
            d->y = dy;
            d->z = dz;
            x = d->x * d->x + d->y * d->y + d->z * d->z;
            {
                const double _half = .5;
                const double _three = 3.0;
                if (x > 0.0f) {
                    double guess = __frsqrte((double)x);
                    guess = _half * guess * (_three - guess * guess * x);
                    guess = _half * guess * (_three - guess * guess * x);
                    guess = _half * guess * (_three - guess * guess * x);
                    x = (f32)(x * guess);
                } else if (x < 0.0) {
                    x = D_804782E0[0];
                } else {
                    f32 tmp = x;
                    int cls;
                    bits = *(int *)&tmp;
                    switch (bits & 0x7f800000) {
                    case 0x7f800000:
                        if (bits & 0x7fffff) cls = 1; else cls = 2;
                        break;
                    case 0:
                        if (bits & 0x7fffff) cls = 5; else cls = 3;
                        break;
                    default:
                        cls = 4;
                        break;
                    }
                    if (cls == 1) x = D_804782E0[0];
                }
            }
            len = x;
            {
                f32 k = sda2_m3560 * (f32)(e->block[e->slot].size >> 16);
                if (len < r + k) {
                    return 1;
                }
            }
        }
    }
    return 0;
}

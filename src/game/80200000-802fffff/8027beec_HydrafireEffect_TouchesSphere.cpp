/* 8027beec EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func HydrafireEffect_TouchesSphere; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8027b080 updates the same 80 slots at +0x30 and live count at +0xba4. The vertex word
   holds the packed size from 8027bcc0 or 0xffffffff for a dead particle. */
//CPP
#include "match/ctx.h"
#include "match/FP/study/fps.h"
struct Q { f32 x, y, z; u32 w; };
struct P { Q *buf; char p4[2]; u16 idx; };
struct V { f32 x, y, z; };
struct Emitter {
    char p0[0x30];
    P *slot[80];
    char p170[0xba4 - 0x170];
    int live;
};
extern "C" const f32 sda2_m2d48;
extern "C" const f32 sda2_m2d04;
extern "C" u8 HydrafireEffect_TouchesSphere(Emitter *emitter, V *p, f32 r);
u8 HydrafireEffect_TouchesSphere(Emitter *emitter, V *p, f32 r) {
    P *e;
    Q *q;
    int bits;
    int n = emitter->live;
    u32 i;
    for (i = 0; i < 0x50 && n != 0; i ++) {
        e = emitter->slot[i];
        q = &e->buf[e->idx];
        if (q->w != 0xffffffff) {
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
                f32 k = sda2_m2d04 * (f32)(e->buf[e->idx].w & 0xffff);
                if (len < r + k) {
                    return 1;
                }
            }
        }
    }
    return 0;
}

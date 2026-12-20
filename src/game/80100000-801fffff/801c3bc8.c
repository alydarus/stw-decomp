/* 801c3bc8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801c3bc8 */
#include "match/ctx.h"
double __frsqrte(double);
extern f32 D_804782E0[16];
typedef struct { f32 x, y, z; } V3;
typedef struct { f32 x, y, z; u32 xc; } E;
typedef struct { char *x0; char p4[2]; u16 x6; } H;
typedef struct { char p[0x2c]; H *x2c[0x50]; char p16c[0xba0 - 0x16c]; int xba0; } O;
static inline f32 sq(f32 v) { return v * v; }
u8 fn_801c3bc8(O *o, V3 *p, f32 r) {
    E *e;
    int bits;
    H *h;
    int n = o->xba0;
    u32 i;
    for (i = 0; i < 0x50 && n != 0; i++) {
        h = o->x2c[i];
        e = (E *)(h->x0 + h->x6 * 16);
        if (e->xc != 0xffffffff) {
            f32 dd[4];
            V3 *pd = (V3 *)dd;
            f32 x;
            f32 dx;
            f32 dy;
            f32 dz;
            n--;
            dy = e->y - p->y;
            dx = e->x - p->x;
            dz = e->z - p->z;
            pd->x = dx;
            pd->y = dy;
            pd->z = dz;
            x = sq(dz) + (sq(dx) + sq(dy));
            {
                const double _half = .5;
                const double _three = 3.0;
                if (x > 0.0f) {
                    double guess = __frsqrte((double)x);
                    guess = (_half * guess) * (_three - ((guess * guess) * x));
                    guess = (_half * guess) * (_three - ((guess * guess) * x));
                    guess = (_half * guess) * (_three - ((guess * guess) * x));
                    x = (f32)(x * guess);
                } else if (x < 0.0) {
                    x = D_804782E0[0];
                } else {
                    f32 tmp = x;
                    int cls;
                    bits = *((int *)(&tmp));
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
            {
                f32 k = 0.01f * (f32)(e->xc >> 16);
                if (x < r + k) return 1;
            }
        }
    }
    return 0;
}
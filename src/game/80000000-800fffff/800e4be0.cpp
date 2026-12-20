/* 800e4be0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800e4be0 */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"
#include "match/FP/study/fps.h"
struct Q { f32 x, y, z; u32 xc; };
struct P { Q *x0; char p4[2]; u16 x6; };
struct V { f32 x, y, z; };
struct O { char p0[0x68]; P *x68[0x130]; char p[0x5f98 - 0x68 - 0x130 * 4]; int x5f98; int x5f9c; };
extern "C" int fn_800e4be0(O *o, V *p, f32 r);
int fn_800e4be0(O *o, V *p, f32 r) {
    P *e;
    Q *q;
    int bits;
    int n = o->x5f98;
    u32 i;
    for (i = 0; i < 0x50 && n != 0; i ++) {
        e = o->x68[i];
        q = &e->x0[e->x6];
        if (q->xc != 0xffffffff) {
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
                f32 k = 0.01f * (f32)(e->x0[e->x6].xc >> 16);
                if (len < r + k) {
                    return 1;
                }
            }
        }
    }
    {
    int n = o->x5f9c;
    u32 i;
    for (i = 0x50; i < 0x130 && n != 0; i ++) {
        e = o->x68[i];
        q = &e->x0[e->x6];
        if (q->xc != 0xffffffff) {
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
                f32 k = 0.01f * (f32)(e->x0[e->x6].xc >> 16);
                if (len < r + k) {
                    return 1;
                }
            }
        }
    }
    }
    return 0;
}

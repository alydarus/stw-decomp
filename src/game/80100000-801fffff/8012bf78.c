/* 8012bf78 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8012bf78 */
/* battle stats fields named from include/include/battlestats_generated.h (record pointed to by character +0x310, health_generated.h) */
#include "match/ctx.h"
#include "match/ctx.h"
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef struct { u8 b0 : 1; u8 b1 : 1; u8 b2 : 1; u8 b3 : 1; u8 b4 : 1; u8 b5 : 1; u8 b6 : 1; u8 b7 : 1; } BA;
typedef struct { char p0[6]; u16 x6; char p8[0x352 - 8]; BA x352; char p353[2]; s8 x355; } W;
typedef struct { char p0[0x6a]; s8 missile_rof; } X;
typedef struct { BA b; } Sub;
typedef struct {
    char p0[0x24c]; Sub x24c; char p24d[0x254 - 0x24d]; int x254; char p258[0x310 - 0x258]; X *stats;
    char p314[0x5c0 - 0x314]; W *x5c0; int x5c4; char p5c8[8]; BA x5d0;
} O;
typedef struct { float x0; } F;
typedef struct { W *x0; O *x4; int x8; float xc; F *x10; char p14; u8 x15; } T;
extern int sda_m6630;
extern float sda_m8000;
extern u8 fn_8012bb0c(O *, W *);
extern void fn_800222e4(Sub *);
extern void fn_80022344(Sub *, W *, float);
extern float fn_80206100(void *);
extern int fn_80206120(void *, int);
u8 fn_8012bf78(T *t, u8 flag) {
    Sub *s;
    O *o;
    W *w0 = t->x0;
    if (w0) {
        o = t->x4;
        o->x5d0.b0 = 1;
        o->x5c0 = w0;
        if (w0) o->x5c4 = w0->x6;
        {
        O *o2 = t->x4;
        s = &o2->x24c;
        switch (((O *)((char *)s - 0x24c))->x254) {
        case 0x5d: {
            if (!flag || fn_8012bb0c(t->x4, t->x0)) {
                fn_800222e4(&t->x4->x24c);
                break;
            }
            return 0;
        }
        case 0x5e: {
            {
                if ((t->x10 && t->x10->x0 <= 1.0f) || (!t->x10 && t->x8 == 0)) {
                    {
                        W *w = t->x0;
                        u8 b = 0;
                        if (w->x352.b1 && w->x352.b2) b = 1;
                        if (!b) {
                            fn_800222e4(s);
                        } else if (fn_8012bb0c(t->x4, w)) {
                            float q;
                            if (t->x15 == 0) {
                                if (t->x0) {
                                    float v = (float)t->x0->x355;
                                    if (v > 9.0f) v = 9.0f;
                                    t->xc = v * v * fn_80206100(&sda_m6630) / 25.0f;
                                } else {
                                    t->xc = 0.0f;
                                }
                            }
                            fn_80022344(&t->x4->x24c, t->x0, t->xc);
                            q = 0.1f * (float)t->x4->stats->missile_rof;
                            if (q > 0.0f) {
                                t->x8 = fn_80206120(&sda_m6630, (int)(sda_m8000 * q)) + 1;
                            } else {
                                t->x8 = 0;
                            }
                        } else {
                            t->x8 = 10;
                            return 0;
                        }
                    }
                }
            }
            break;
        }
        case 0x5f:
            fn_800222e4(s);
            break;
        default:
            fn_800222e4(s);
            break;
        }
        }
    } else {
        fn_800222e4(&t->x4->x24c);
    }
    return 1;
}

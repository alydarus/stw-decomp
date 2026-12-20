/* 80145e98 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80145e98 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef struct { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; } F8;
typedef struct { char p[0x2a]; u16 x2a[10]; u8 x3e[10]; float x48[10]; float x70[10]; } T;
typedef struct { char p[0x320]; float x320; } B;
typedef struct { char p[0x2c]; B *x2c; void *x30; char p34[0x64 - 0x34]; F8 f64; char p65[0x78 - 0x65]; u8 x78; F8 f79; u8 x7a; u8 x7b; char p7c[4]; float x80; float x84; float x88; s8 x8c; } O;
extern char sda_m6630;
extern float fn_80206100(char *);
extern void fn_80142738(O *, int);
extern float fn_80144f04(void *, u8, T *);
static inline u8 chk(u16 h) {
    u8 r;
    r = 0;
    if ((h & 1) || h == 0 || (h & 4) != 4) r = 1;
    return r;
}
u8 fn_80145e98(O *o, T *t) {
    u8 r;
    u8 c;
    u8 k;
    float v;
    u8 neg;
    if (o->x78 == 1) {
        if (o->x2c->x320 < 25.0f && fn_80206100(&sda_m6630) < 0.20000000298023224f) {
            fn_80142738(o, 0x12);
        }
        return 2;
    }
    o->f79.a2 = 1;
    if (o->x78 == 1) {
        c = o->x8c;
    } else {
        c = t->x3e[o->x7a];
        if (c == o->x8c) c = t->x3e[0];
    }
    k = c;
    if (chk(t->x2a[k])) {
        if (!o->f64.a5) goto fail;
        if (c != 9) goto fail;
    }
    v = fn_80144f04(o->x30, c, t);
    neg = v < 0.0f;
    if (neg) v = -v;
    if (!(v < o->x80) && o->x78 != 1) goto fail;
    o->x80 = v;
    o->x7b = c;
    o->f79.a3 = neg;
    o->f79.a4 = r = 1;
    o->x84 = t->x48[k];
    o->x88 = t->x70[k];
    if (v < 1.0000100135803223f) {
ret:
        return r;
    }
    return 0;
fail:
    r = 0;
    goto ret;
}

/* 80241af4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80241af4 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef struct { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; } F8;
typedef struct { char p[0xd0]; int xd0; int xd4; char pd8[5]; s8 xdd; } Q;
typedef struct { char p[0x14]; float x14; char p18[4]; float x1c; char p20[0x320 - 0x20]; float x320; } P;
typedef struct { char p[6]; u16 x6; } E;
typedef struct { char p[0x2c]; E *x2c; } W;
typedef struct {
    char p[0x28]; Q *x28; P *x2c; W *x30; short x34; short x36; short x38; char p3a[0xf8 - 0x3a]; E *xf8; int xfc;
    char p100[0x11c - 0x100]; int x11c; char p120[8]; int x128; char p12c[3]; F8 f12f;
} O;
extern const float sda2_m368c, sda2_m36bc;
extern void fn_80241cd8(O *);
extern void fn_8023f574(float *);
extern void fn_8018d4f4(O *, int);
extern void fn_8018c7e4(O *);
static inline s8 act(Q *q) {
    if (q->xd0 & 6) return q->xdd;
    return 0;
}
static inline u8 inside(float *v, P *p) {
    if (p->x14 < v[0] - sda2_m368c) return 0;
    if (p->x1c < v[2] - sda2_m368c) return 0;
    if (p->x14 > v[4] + sda2_m368c) return 0;
    if (p->x1c > v[6] + sda2_m368c) return 0;
    return 1;
}
static inline void target(O *o, E *e) {
    o->xf8 = e;
    if (e) o->xfc = e->x6;
}
void fn_80241af4(O *o) {
    Q *q = o->x28;
    q->xd4 = 6;
    if (act(q)) fn_80241cd8(o);
    o->f12f.a2 = 0;
    if (o->x128 == 0) {
        float v[8];
        fn_8023f574(v);
        if (inside(v, o->x2c)) {
            o->x128 = 5;
        } else {
            E *e = o->x30->x2c;
            if (e) {
                target(o, e);
                fn_8018d4f4(o, 2);
                o->x128 = 10;
            }
        }
    }
    if (o->x11c == 0 || o->x11c > 4) {
        if (o->f12f.a2 && o->x2c->x320 < sda2_m36bc) {
            fn_8018c7e4(o);
            o->x38 = 100;
        } else {
            switch (o->x128) {
            case 2: case 3: case 4: case 7: case 9:
                o->x38 = 100;
                break;
            case 1: case 5: case 6: case 10:
                fn_8018c7e4(o);
                if (o->x11c == 0) o->x38 = 0x2d;
                break;
            case 0:
                break;
            }
        }
    } else {
        fn_8018c7e4(o);
    }
    o->x38 = 100;
}

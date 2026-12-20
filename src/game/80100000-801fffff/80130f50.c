/* 80130f50 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef struct B8 { u8 b0:1, b1:1, b2:1, b3:1, b4:1, b5:1, b6:1, b7:1; } B8;
typedef struct Q { char p[0x2c]; int x2c; } Q;
typedef struct R { char p[0x30c]; B8 f30c; char p30d[0x343 - 0x30d]; u8 b343; } R;
typedef struct O { char p0[0x2c]; R *x2c; Q *x30; char p34[8]; int x3c; char p40[8]; float x48; B8 f4c; u8 x4d; u8 x4e; } O;
extern void fn_8013118c(O *, int);
void fn(O *o, int dummy) {
    int one = 1;
    int zero = 0;
    if (o->f4c.b0) {
        o->x4d = o->x2c->b343;
    } else {
        o->f4c.b0 = one;
        o->x3c = o->x30->x2c;
        o->f4c.b1 = zero;
        if (o->x48 > 0.0f) {
            *(u16 *)((char *)o + 0x38) = zero;
            o->x4e = 3;
        } else if (!o->f4c.b0) {
            *(u16 *)((char *)o + 0x38) = zero;
            o->x4e = zero;
        } else if (o->x2c->f30c.b2) {
            *(u16 *)((char *)o + 0x38) = 0x1f;
            o->x4e = 2;
        } else {
            *(u16 *)((char *)o + 0x38) = zero;
            o->x4e = one;
        }
        fn_8013118c(o, dummy);
    }
}

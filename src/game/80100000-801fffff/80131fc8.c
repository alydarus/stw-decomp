/* 80131fc8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80131fc8 */
#include "match/ctx.h"
typedef unsigned char u8;
extern int sda13_m6630;
extern float fn_80206100(int *);
typedef struct { char p[0x10]; float f10; } BB;
typedef struct { char p[0xbc]; BB *xbc; char pc0[4]; int xc4; } E;
typedef struct { char p[0x5f]; u8 b5f; } P310;
typedef struct { char p[0x310]; P310 *x310; } O;
typedef struct {
    char p0[0x2c]; O *x2c;
    char p30[0x38 - 0x30]; short x38;
    char p3a[0x3c - 0x3a]; E *x3c;
    char p40[0x44 - 0x40]; void *x44;
    char p48[0x4c - 0x48]; int x4c;
    float x50; short x54;
    u8 r56 : 2; u8 b56 : 1; u8 r56b : 5;
} T;
static inline void SetState(T *t, int s) {{ __typeof__(t->x3c) vc16; 
    if (t->x4c == 6 && (vc16 = t->x3c) && vc16->xc4 == 0 && t->x3c->xbc->f10 > 0.0f) return;
    if (t->x3c == 0) s = 0;
    if (t->x4c == s) return;
    if (t->x4c == s) return;
    t->x4c = s;
    switch (s) {
    case 1: {
        int b = t->x2c->x310->b5f;
        { float r = fn_80206100(&sda13_m6630); t->x50 = r * (float)(b >> 1) + (float)((u8)b >> 1); }
    }
    case 0:
        t->x38 = 1;
        t->x54 = 0;
        if (!t->b56) t->x4c = 8;
        break;
    case 2: case 3: case 4: case 5:
        t->x38 = 0x14;
        break;
    case 6:
        t->x38 = 0x62;
        break;
    case 7:
        t->x38 = 1;
        break;
    case 8:
        t->x38 = 1;
        break;
    }
}}
void fn_80131fc8(T *t) {
    if (t->x44) {
        SetState(t, 3);
    } else if (t->x3c == 0) {
        SetState(t, 0);
    } else if (t->x3c->xc4 == 0 && t->x3c->xbc->f10 > 0.0f) {
        SetState(t, 6);
    } else {
        SetState(t, 1);
    }
}

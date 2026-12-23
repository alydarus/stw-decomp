/* 8013264c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn */
/* battle stats fields named from include/include/battlestats_generated.h (record pointed to by character +0x310, health_generated.h) */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef struct F8 { u8 a : 1, b : 1, c : 1, d : 1, e : 1, f : 1, g : 1, h : 1; } F8;
typedef struct U { char p[0x10]; float x10; } U;
typedef struct T { char p[0xbc]; U *xbc; char pc0[4]; int xc4; } T;
typedef struct W { char p[0x5f]; u8 taunt_interval; } W;
typedef struct R { char p[0x310]; W *stats; } R;
typedef struct O { char p[0x2c]; R *x2c; char p30[8]; u16 x38; char p3a[2]; T *x3c; char p40[0xc]; int x4c; float x50; u16 x54; F8 f56; } O;
extern char sda_m6630;
extern float fn_80206100(void *);
static inline void set(O *o, int s) {
    if (o->x4c != s) {
        o->x4c = s;
        switch (s) {
        case 1: {
            int n = o->x2c->stats->taunt_interval;
            float r = fn_80206100(&sda_m6630); o->x50 = r * (float)(n >> 1) + (float)((u8)n >> 1);
        }
        case 0:
            o->x38 = 1;
            o->x54 = 0;
            if (!o->f56.c) o->x4c = 8;
            break;
        case 2: case 3: case 4: case 5:
            o->x38 = 0x14;
            break;
        case 6:
            o->x38 = 0x62;
            break;
        case 7:
            o->x38 = 1;
            break;
        case 8:
            o->x38 = 1;
            break;
        }
    }
}
static inline void body(O *o, int s) {
    int old = o->x4c;
    if (old == 6 && o->x3c != 0 && o->x3c->xc4 == 0 && o->x3c->xbc->x10 > 0.0f) return;
    if (o->x3c == 0) s = 0;
    if (old != s) set(o, s);
}
static inline void w(O *o, int s) { o->x3c = (T *)s; body(o, s); } void fn_8013264c(O *o) { w(o, 0); }

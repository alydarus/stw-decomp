/* 8008420c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct F8 { u8 a : 1, b : 1, c : 1, d : 1, e : 1, f : 1, g : 1, h : 1; } F8;
typedef struct V4 { float x, y, z, w; } V4;
static inline void set4(V4 *t, float x, float y, float z, float w) { t->x = x; t->y = y; t->z = z; t->w = w; }
typedef struct E { char p[0x24]; V4 v24; char p34[0x233 - 0x34]; F8 f233; F8 f234; char p235; F8 f236; char p237[0x240 - 0x237]; u8 x240; char p241[0x30c - 0x241]; F8 f30c; } E;
typedef struct O { F8 f0; char p1[3]; E *x4; char p8[8]; u8 x10; char p11[3]; char x14[4]; } O;
extern void fn_80048be4(E *, int);
extern void fn_80045e44(E *, char *, int);
static inline void blk(O *o, int z, int one, float w) {
    o->x4->f236.c = z;
    o->x4->f233.h = z;
    o->x4->f233.g = z;
    set4(&o->x4->v24, 0.0f, 0.0f, 0.0f, w);
    o->x4->f30c.g = one;
    fn_80045e44(o->x4, o->x14, 1);
}
void fn(O *o) {
    float w;
    if (o->x10) {
        o->x10 = 0;
        return;
    }
    if (o->f0.c) return;
    {
        E *e = o->x4;
        e->f234.a = 1;
        e->x240 = 0;
    }
    fn_80048be4(o->x4, 1);
    blk(o, 0, 1, w);
    o->x4->f236.h = 1;
    o->x4->f233.g = 1;
    o->x4->f236.c = 1;
    fn_80048be4(o->x4, 0);
    o->x4->f234.a = 0;
    o->f0.c = 1;
    o->f0.b = 1;
}

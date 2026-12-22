/* 801eb17c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801eb17c */
#include "match/ctx.h"
typedef float f32;
typedef unsigned char u8;
typedef struct P {
    char p0[0x34];
    f32 x34, x38, x3c, x40;
    char p44[0xe0 - 0x44];
    char xe0[0x194 - 0xe0];
    int x194;
    f32 x198, x19c, x1a0, x1a4;
    int x1a8, x1ac;
    u8 a : 1, b : 1, c : 1, d : 1, e : 1, f : 1, g : 1, h : 1;
    char p1b1[0x233 - 0x1b1];
    u8 a233 : 1, b233 : 1, c233 : 1, d233 : 1, e233 : 1, f233 : 1, g233 : 1, h233 : 1;
    char p234[0x239 - 0x234];
    u8 a239 : 1, b239 : 1, c239 : 1, d239 : 1, e239 : 1, f239 : 1, g239 : 1, h239 : 1;
} P;
typedef struct O {
    u8 a : 1, b : 1, c : 1, d : 1, e : 1, f : 1, g : 1, h : 1;
    P *x4;
} O;
extern const f32 sda2_m4978, sda2_m4928, sda2_m4908;
extern int sda_m6630;
void fn_8007b3ec(void *);
void FUN_800abb38(void *, void *);
int fn_80206120(int *, int);
static inline void setState(P *p, int s) {
    if (p->a) fn_8007b3ec(p->xe0);
    p->x1ac = s;
    p->x198 = sda2_m4978;
    p->x19c = sda2_m4928;
    p->x194 = (int)(p->x198 / sda2_m4908);
    p->a = 1;
    p->x1a0 = p->x198;
    p->x1a8 = p->x194 + 2;
    { f32 e = sda2_m4908 * (f32)p->x1a8; p->x1a4 = e - p->x1a0; }
    FUN_800abb38(p->xe0, p->xe0);
}
static inline void _blk0(O * o) {

        setState(o->x4, 0xb);
}
void fn_801eb17c(O *o, f32 v) {
    P *p = o->x4;
    if (p->x1ac == 0x80) {
        p->x34 = sda2_m4978;
        p->x38 = sda2_m4978;
        p->x3c = sda2_m4978;
        p->x40 = v;
        o->x4->g233 = 1;
        o->x4->h233 = 0;
        _blk0(o);
        o->x4->g239 = 0;
        o->c = 1;
        o->b = 1;
    } else if (p->x1ac == 0x19) {
        setState(p, 0xb);
    } else if (p->x1ac == 0xb) {
        p->x198 = sda2_m4978;
        p->x194 = 0;
        FUN_800abb38(p->xe0, p->xe0);
    } else {
        int r = fn_80206120(&sda_m6630, 4); int s = 0x15;
        if (r == 1) s = 0x14;
        setState(o->x4, s);
    }
}

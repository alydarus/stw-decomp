/* 801edfe8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801edfe8 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned int u32;
typedef float f32;
typedef struct { u8 r, g, b, a; } C4;
typedef struct { C4 c1; C4 c2; } CP;
struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
typedef struct { char p[0x239]; struct F8 x239; } A;
typedef struct { int v; int pad; } P2;
typedef struct {
    char p0[0x1a]; short x1a; u8 x1c; u8 x1d; char p1e[2]; A *x20; char p24[0x38 - 0x24];
    f32 x38; P2 x3c[5]; u8 x64; char p65[3]; int x68; int x6c;
} O;
extern const C4 sda2_m48b8;
extern const C4 sda2_m48b4;
extern s8 sda_m6732;
extern CP sda_m6730;
extern s8 sda_m6728;
extern s8 sda_m6727;
extern u32 sda_m7cf0;
extern u32 sda_m7cec;
extern s8 sda_m6726;
extern CP sda_m6724;
extern char *sda_m69c0;
extern char D_803c8678[];
extern void fn_801bdeac(char *, A *);
extern int fn_80275374(char *, int, f32, A *, CP *);
extern void fn_80159cc4(int);
static inline void mk(CP *d, const C4 *a, const C4 *b) {
    d->c2.r = b->r;
    d->c2.g = b->g;
    d->c2.b = b->b;
    d->c2.a = b->a;
    d->c1.r = a->r;
    d->c1.g = a->g;
    d->c1.b = a->b;
    d->c1.a = a->a;
    if (d->c1.a > 0x7f) d->c1.a = 0x7f;
    d->c1.a |= 0x80;
}
void fn_801edfe8(O *o) {
    int i;
    if (o->x20->x239.a6) fn_801bdeac(D_803c8678, o->x20);
    if (!sda_m6732) {
        mk(&sda_m6730, &sda2_m48b8, &sda2_m48b4);
        sda_m6732 = 1;
    }
    if (!sda_m6728) {
        sda_m7cf0 = *(u32 *)&sda2_m48b8;
        sda_m6728 = 1;
    }
    if (!sda_m6727) {
        sda_m7cec = *(u32 *)&sda2_m48b4;
        sda_m6727 = 1;
    }
    if (!sda_m6726) {
        mk(&sda_m6724, (C4 *)&sda_m7cf0, (C4 *)&sda_m7cec);
        sda_m6726 = 1;
    }
    o->x6c = fn_80275374(sda_m69c0 + 0x134, 9, -1.0f, o->x20, &sda_m6730);
    o->x68 = fn_80275374(sda_m69c0 + 0x134, 5, -1.0f, o->x20, &sda_m6724);
    o->x38 = 15.0f;
    o->x64 = 0;
    for (i = 0; i < 5; i++) o->x3c[i].v = 0;
    o->x1c = 1;
    fn_80159cc4(0x4b);
    o->x1a -= 100;
    if (o->x1a < 0) o->x1a = 0;
    if (o->x1d) {
        u8 v;
        if (o->x1c) v = 0;
        else if (o->x1a >= 100) v = 1;
        else v = 0;
        o->x1d = v;
    }
}

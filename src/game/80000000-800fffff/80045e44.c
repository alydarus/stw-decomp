/* 80045e44 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80045e44 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef float f32;
typedef struct { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; } F8;
typedef struct V4 { f32 x, y, z, w; } V4;
typedef struct O {
    char p0[0x14]; V4 x14; char p24[0x58 - 0x24]; V4 x58; char p68[0xc4 - 0x68]; int xc4;
    char pc8[0x218 - 0xc8]; f32 x218; f32 x21c; char p220[0x234 - 0x220]; F8 f234; F8 f235; F8 f236; char p237[3]; F8 f23a;
    char p23b[0x240 - 0x23b]; u8 x240; char p241[0x308 - 0x241]; F8 f308;
    char p309[0x564 - 0x309]; int x564; int x568; F8 f56c; F8 f56d; char p56e[0x580 - 0x56e]; int x580;
    char p584[0x598 - 0x584]; int x598; char p59c[0x5a4 - 0x59c]; f32 x5a4, x5a8, x5ac; char p5b0[4]; int x5b4;
    char p5b8[0x60c - 0x5b8]; void *x60c; char x610[4]; void *x614; char p618[0xe40 - 0x618]; char xe40[0x2c];
    u8 xe6c; char pe6d[3]; f32 xe70, xe74, xe78;
} O;
extern struct { char p[0x61]; u8 x61; } D_803a64dc;
typedef struct Cell { char b[0x110]; } Cell;
typedef Cell Row[40];
extern Row *sda_m7538;
extern void fn_800461a8(O *, V4 *, u8);
extern void fn_8006d630(void *, O *, V4 *, const V4 *);
extern void fn_8006e0ac(void *, O *, V4 *, const V4 *);
extern void fn_8006d83c(void *, O *, V4 *, const V4 *);
extern void fn_8006e2b8(void *, O *, V4 *, const V4 *);
extern void fn_80049390(void *, void *);
extern void fn_800494a0(void *, void *);
extern void fn_8006da6c(void *, O *, const V4 *);
extern void fn_8006e4c4(void *, O *, const V4 *);
extern void fn_800e23d8(void *);
static inline void save(O *o) {
    o->x58.x = o->x14.x;
    o->x58.y = o->x14.y;
    o->x58.z = o->x14.z;
    o->x58.w = o->x14.w;
    o->x60c = o->x614;
}
static inline void reset2(O *o, int z) {
    o->x5b4 = z;
    o->x598 = z;
    o->x580 = z;
    o->x564 = z;
    o->x568 = z;
    o->f56c.a1 = z;
    o->f56c.a2 = z;
    o->f56c.a7 = z;
    o->f56c.a5 = z;
    o->f56c.a3 = z;
    o->f56c.a4 = z;
    o->f56d.a0 = z;
    o->f56d.a1 = z;
    o->f56c.a6 = z;
    o->f56d.a2 = z;
    o->x5a4 = 0.0f;
    o->x5a8 = 0.0f;
    o->x5ac = 0.0f;
    o->f236.a3 = z;
}
static inline void reset1(O *o, u8 k, int z, int one) {
    o->xe6c = z;
    o->xe70 = 0.0f;
    o->xe74 = 0.0f;
    o->xe78 = 0.0f;
    o->f308.a0 = z;
    o->f308.a1 = z;
    o->f308.a4 = z;
    o->x218 = 0.0f;
    o->x21c = 0.0f;
    o->f235.a2 = z;
    o->f23a.a2 = z;
    o->f235.a3 = z;
    o->f236.a7 = one;
    if (k) {
        o->f234.a0 = z;
        o->x240 = z;
    }
}
void fn_80045e44(O *o, const V4 *p, u8 k) {
    save(o);
    if (o->f234.a3) {
        V4 t;
        t.x = p->x;
        t.y = p->y;
        t.z = p->z;
        t.w = p->w;
        fn_800461a8(o, &t, k);
        o->x14.x = t.x;
        o->x14.y = t.y;
        o->x14.z = t.z;
        o->x14.w = t.w;
        if (!D_803a64dc.x61) {
            void *g;
            if (o->xc4 == 0) fn_8006d630(o->x60c, o, &o->x58, p);
            fn_8006e0ac(o->x60c, o, &o->x58, p);
            g = o->x614;
            if (o->xc4 == 0) fn_8006d83c(g, o, &o->x58, p);
            fn_8006e2b8(g, o, &o->x58, p);
        }
    } else {
        Cell *cell;
        f32 kk;
        unsigned gx, gz;
        o->f234.a3 = 1;
        o->x14.x = p->x;
        o->x14.y = p->y;
        o->x14.z = p->z;
        o->x14.w = p->w;
        kk = 320.0f;
        gx = (unsigned)(int)(kk + o->x14.x) >> 4;
        gz = (unsigned)(int)(kk + o->x14.z) >> 4;
        cell = &sda_m7538[gx][gz];
        if (o->x614) fn_80049390(o->x610, cell);
        else fn_800494a0(o->x610, cell);
        if (o->xc4 == 0) fn_8006da6c(cell, o, p);
        fn_8006e4c4(cell, o, p);
    }
    save(o);
    fn_800e23d8(o->xe40);
    reset1(o, k, 0, 1);
    reset2(o, 0);
}

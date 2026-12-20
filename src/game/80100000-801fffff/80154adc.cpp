/* 80154adc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80154adc */
//CPP
#include "match/ctx.h"

struct D3 { float x, y, z, w; D3(float a, float b, float c) : x(a), y(b), z(c) {} };
struct D2 { float x, y; D2(float a, float b) : x(a), y(b) {} };
typedef unsigned char u8;
typedef signed char s8;
typedef struct { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; } F8;
typedef struct { float x, y, z, w; } V4;
typedef struct { char p[0xc4]; int xc4; char pc8[0x233 - 0xc8]; F8 f233; char p234[0x34c - 0x234]; int x34c; } E;
typedef struct { char p[0xcc]; V4 v[7]; char p13c[0x1bc - 0x13c]; V4 v1bc; float f1cc[8]; float f1ec[8]; } T;
typedef struct { F8 b; char p1[3]; E *x4; int x8; char *xc; s8 x10; } O;
typedef struct { int x; char p[0x40]; } G;
extern "C" char D_803239c0[];
extern "C" G D_80448bc0;
extern "C" V4 D_803a8a1c;
extern "C" float sda_m7e24, sda_m7e28;
extern "C" void fn_802556a0(G *, int);
extern "C" void fn_800494d0(E *, int, int);
extern "C" void fn_80048ac4(E *, int);
extern "C" T *fn_80155e18(void);
extern "C" void fn_80022bbc(O *, int);
static inline u8 chk(int k) {
    u8 r;
    return k == 0x44 || k == 0x27;
}
extern "C" O *fn_80154adc(O *o);
O *fn_80154adc(O *o) {
    if (o) {
        E *e;
        s8 i;
        T *t;
        o->xc = D_803239c0;
        o->x4->f233.a6 = 1;
        o->b.a2 = 1;
        o->b.a1 = 1;
        o->x4->x34c = 0;
        e = o->x4;
        if (chk(e->xc4)) {
            fn_802556a0(&D_80448bc0, 0);
            if (e->xc4 == 0x44) fn_800494d0(e, 1, 0);
            else if (e->xc4 == 0x27) fn_800494d0(e, 0x43, 0);
        }
        fn_80048ac4(o->x4, 9);
        i = o->x10;
        t = fn_80155e18();
        if (i < 7) {
            t->v[i].x = D_803a8a1c.x;
            t->v[i].y = D_803a8a1c.y;
            t->v[i].z = D_803a8a1c.z;
            t->v[i].w = D_803a8a1c.w;
            t->f1cc[i] = sda_m7e24;
            t->f1ec[i] = sda_m7e28;
        } else {
            t->v[i].x = t->v1bc.x;
            t->v[i].y = t->v1bc.y;
            t->v[i].z = t->v1bc.z;
            t->v[i].w = t->v1bc.w;
            t->f1cc[i] = 2.0f;
            t->f1ec[i] = 100.0f;
        }
        fn_80022bbc(o, 0);
    }
    return o;
}

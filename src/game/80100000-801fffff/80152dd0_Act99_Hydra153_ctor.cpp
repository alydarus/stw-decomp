/* Act99_Hydra153_ctor @ 80152dd0  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* constructor of the activity whose vtable is 0x80323a24; it stores the activity id 0x99 at +8. Its caller 0x8014eb08 takes the slot from 0x8001e6fc.
   Hydra: hydra2.cpp (text at 0x80323858) holds the head table 0x80155e18 these activities use. */
//CPP
#include "match/ctx.h"

/* activity ctor. The base flag bits are set in the constructor initialiser list: that is what gives the DOL's
   lhz/rlwimi/sth chain (a store in a ctor body gives lbz/stb). */
typedef unsigned char u8;
typedef unsigned short u16;
typedef struct { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; } F8;
typedef struct { float x, y, z, w; } V4;
typedef struct {
    char p0[0x24];
    V4 x24;
    char p34[0xe0 - 0x34];
    char xe0[0x194 - 0xe0];
    int x194;
    float x198, x19c, x1a0, x1a4;
    int x1a8;
    int x1ac;
    F8 x1b0;
    char p1b1[0x233 - 0x1b1];
    F8 x233;
    F8 x234;
    char p235;
    F8 x236;
    char p237[0x240 - 0x237];
    u8 x240;
    char p241[0x308 - 0x241];
    F8 x308;
    char p309[3];
    F8 x30c;
} Character;
typedef struct { char p[0x54]; F8 x54; } C;
typedef struct { char p[0x24]; Character *x24; char p28[0x2cc - 0x28]; u8 x2cc[8]; u8 x2d4[8]; char p2dc[0x30c - 0x2dc]; C *x30c[8]; } G;
extern "C" int sda_m6630;
extern "C" void fn_8007b3ec(void *);
extern "C" void fn_800abb38(void *, void *);
extern "C" G *fn_80155e18(void);
extern "C" int fn_80206120(int *, int);
static inline C *getC(signed char i) { G *g = fn_80155e18(); int k = i; return g->x30c[k]; }
static inline void clr(signed char i) { G *g = fn_80155e18(); g->x2cc[i] = 0; g->x2d4[i] = 0; }
static inline void setState(Character *a, int s, int k) {
    if (a->x1b0.a0) fn_8007b3ec(a->xe0);
    a->x1ac = s;
    a->x198 = 0.0f;
    a->x19c = 1.0f;
    a->x194 = (int)(a->x198 / 0.05f);
    a->x1b0.a0 = 1;
    a->x1a0 = a->x198;
    a->x1a8 = a->x194 + k;
    {
        float e;
        e = 0.05f * (float)a->x1a8;
        a->x1a4 = e - a->x1a0;
    }
    fn_800abb38(a->xe0, a->xe0);
}
struct Activity {
    u16 f0 : 1, f1 : 1, f2 : 1, f3 : 1, f4 : 1, f5 : 1, f6 : 4, f10 : 1, f11 : 1, f12 : 4;
    Character *x4;
    int x8;
    virtual void v0();
    Activity(Character *o, int i) : f2(0), f3(0), f4(1), f5(0), f11(0), x4(o), x8(i) {}
};
struct Act99_Hydra153 : Activity {
    float x10; int x14; signed char x18;
    Act99_Hydra153(Character *a, u8 b, unsigned m);
    virtual void v0();
};
Act99_Hydra153::Act99_Hydra153(Character *a, u8 b, unsigned m) : Activity(a, 0x99) {
    float w;
    a->x30c.a0 = 1;
    a->x308.a2 = 0;
    f2 = 0;
    f1 = 1;
    a->x234.a0 = 1;
    a->x240 = 0;
    a->x236.a6 = 1;
    a->x236.a2 = 0;
    a->x233.a6 = 0;
    a->x233.a2 = 1;
    x10 = a->x198;
    x18 = b;
    x14 = m;
    a->x24.x = 0.0f;
    a->x24.y = 0.0f;
    a->x24.z = 0.0f;
    a->x24.w = w;
    a->x233.a7 = 0;
    if (m == 6 && a == fn_80155e18()->x24) {
        C *c;
        setState(a, 0xc4, 2);
        c = getC(x18);
        c->x54.a2 = 1;
        c->x54.a3 = 1;
        c->x54.a4 = 0;
        c->x54.a5 = 1;
        clr(x18);
    } else {
        setState(a, fn_80206120(&sda_m6630, 2) + 0xc5, 5);
    }
}
void use_d(Character *a, u8 b, unsigned m) { new Act99_Hydra153(a, b, m); }

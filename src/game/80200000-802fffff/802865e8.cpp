/* 802865e8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__1DFP1Ei */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef struct { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; } F8;
typedef struct { char p[0x548]; void *x548; } T18;
typedef struct {
    char p0[0x14]; char x14[0xac]; int xc0; char pc4[0x1c]; char xe0[0xb4]; int x194; float x198; float x19c; float x1a0; float x1a4;
    int x1a8; int x1ac; F8 f1b0; char p1b1[0x236 - 0x1b1]; F8 f236; char p237[0x30c - 0x237]; F8 f30c; char p30d[0x5d0 - 0x30d]; F8 f5d0;
} E;
struct Base {
    union { struct { unsigned short b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, h4 : 4, r : 6; } h; F8 f; } u0;
    char p2[0xa];
    virtual ~Base();
    char p10[8]; T18 *x18; char p1c[0x28]; u8 x44; u8 x45;
    Base(E *e, int n, int c, int z);
};
struct Mid_8033fad4 : Base { Mid_8033fad4(E *e, int c) : Base(e, 0x28, c, 0) {} virtual ~Mid_8033fad4(); };
struct D_8033fa5c : Mid_8033fad4 { D_8033fa5c(E *e, int c); virtual ~D_8033fa5c(); };
extern "C" void fn_8007b3ec(char *);
extern "C" void fn_800abb38(char *, char *);
extern "C" void fn_80159b1c(int, char *);
extern "C" void fn_8002a10c(void *, E *);
extern "C" void fn_801edb58(int);
D_8033fa5c::D_8033fa5c(E *e, int c) : Mid_8033fad4(e, c) {
    e->f30c.a1 = 1;
    e->f5d0.a3 = 1;
    e->f236.a5 = 1;
    u0.f.a1 = 0;
    u0.f.a2 = 0;
    if (e->f1b0.a0) fn_8007b3ec(e->xe0);
    e->x1ac = 0x66;
    e->x198 = 0.0f;
    e->x19c = 1.0f;
    e->x194 = e->x198 / 0.05f;
    e->f1b0.a0 = 1;
    e->x1a0 = e->x198;
    e->x1a8 = e->x194 + 2;
    { float m = 0.05f * (float)e->x1a8; e->x1a4 = m - e->x1a0; }
    fn_800abb38(e->xe0, e->xe0);
    u0.h.h4 = 0;
    fn_80159b1c(0x75, e->x14);
    x44 = 0x80;
    x45 = 0;
    if (x18 && x18->x548) fn_8002a10c(x18->x548, e);
    fn_801edb58(e->xc0);
}

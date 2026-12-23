/* __ct__17Activity_800b51c4FP9Character @ 800b51c4  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__17Activity_800b51c4FP9Character */
/* Constructor of the activity that 800228d0 builds in the slot of a character; the class name keeps the address. */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
struct A { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39(); virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual u8 test(); char p4[0xe0 - 4]; char xe0[0x194 - 0xe0]; int x194; float x198; float x19c; float x1a0; float x1a4; int x1a8; int x1ac; F8 f1b0; char p1b1[0x236 - 0x1b1]; F8 f236; char p237[0x30c - 0x237]; F8 f30c; };
struct O { u16 h; char p2[2]; A *x4; int x8; void *xc; };
struct OB { F8 b; };
extern "C" char D_80311958[], D_8031c0a0[];
extern "C" void fn_8007b3ec(void *);
extern "C" void FUN_800abb38(void *, void *, int);
extern "C" void fn_8015e46c(A *, int, int);
extern "C" void fn_800404ac(A *);
static inline void init(O *o, A *a, int z, int one, int n, char *vt) {
    o->xc = D_80311958;
    o->h = __rlwimi(o->h, z, 13, 18, 18);
    o->h = __rlwimi(o->h, z, 12, 19, 19);
    o->h = __rlwimi(o->h, one, 11, 20, 20);
    o->h = __rlwimi(o->h, z, 10, 21, 21);
    o->h = __rlwimi(o->h, z, 4, 27, 27);
    o->x4 = a;
    o->x8 = n;
    o->xc = vt;
    a->f236.a5 = one;
    a->f30c.a6 = one;
    ((OB *)o)->b.a2 = z;
    ((OB *)o)->b.a1 = z;
    ((OB *)o)->b.a4 = z;
}
extern "C" O *__ct__17Activity_800b51c4FP9Character(O *o, A *a) {
    int k;
    init(o, a, 0, 1, 0xc4, D_8031c0a0);
    if (a->f1b0.a0) fn_8007b3ec(a->xe0);
    a->x1ac = 1;
    a->x198 = 0.0f;
    a->x19c = 1.0f;
    a->x194 = (int)(a->x198 / 0.05f);
    a->f1b0.a0 = 1;
    a->x1a0 = a->x198;
    k = a->x194;
    a->x1a8 = k + 8;
    {
        float d = 0.05f * (float)a->x1a8;
        a->x1a4 = d - a->x1a0;
    }
    FUN_800abb38(a->xe0, a->xe0, k);
    fn_8015e46c(a, 0xf, -1);
    if (a->test()) fn_800404ac(a);
    return o;
}

/* BITF1 copy of act1t/act1.h with ACT_ASM (inline-asm flag head). G2: C++ activity model v3 (byte bit-field structs B8: b0 = 0x80 ... b7 = 0x01; rlwimi mb 0x18+k = bk).
   Owner animation timer at 0xe0..0x1b0; start() takes TWO args (r5 holds the b7 constant, not an argument). */
#include "match/ctx.h"
struct B8 { unsigned char b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };
struct Tm { char d[0x10]; };
struct V4 { float x, y, z, w; };
struct Owner {
    char p0[0x14]; V4 v; V4 v24; char pad[0x44 - 0x34]; unsigned char x44; char pad45[0x50 - 0x45]; float x50; char pad54[0x58 - 0x54]; float x58, x5c, x60; char pad64[0xbc - 0x64];
    B8 *xbc; struct C0 { char p[0x1d]; unsigned char b1d; } *xc0; int xc4; char padc8[0xe0 - 0xc8];
    Tm tm; char pad2[0x188 - 0xf0]; char *x188; char *x18c; char pad2b[0x194 - 0x190];
    int n; float t1; float t2; float t3; float t4; int n2; int state; B8 f1b0;
    char pad3[0x1c4 - 0x1b1]; unsigned char x1c4; char pad3b[0x224 - 0x1c5]; float x224; char pad3c[0x232 - 0x228]; unsigned char x232;
    B8 f233; B8 f234; B8 f235; B8 f236; char x237, x238; B8 f239; B8 f23a; char pad4[0x240 - 0x23b];
    unsigned char x240; char pad5[0x2e4 - 0x241]; V4 v2e4; char pad6[0x2fc - 0x2f4]; float x2fc, x300, x304; B8 f308; char x309[3]; B8 f30c; char x30d[3];
    struct Sp { char p[0x10]; float x10; char p14[0x28 - 0x14]; float speed; char p2c[0x78 - 0x2c]; B8 x78; } *x310; char p314[0x31a - 0x314]; short x31a; char pad7[0x34c - 0x31c]; int x34c; char pad7z[0x4fa - 0x350]; unsigned char x4fa, x4fb, x4fc; char pad7b[0x544 - 0x4fd];
    void *x544; void *x548; char pad7c[0x5b4 - 0x54c]; void *x5b4; char pad7d[0x5d0 - 0x5b8]; B8 f5d0; B8 f5d1;
};
extern void stop(Tm *);
extern void start(Tm *, Tm *);
#ifndef AF_DEFINED
struct AF { unsigned short f0 : 2, f2 : 1, f3 : 1, f4 : 1, f5 : 1, f6 : 5, f11 : 1, f12 : 4; };
#endif
#ifdef __MWERKS__
#pragma optimizewithasm on
#define ACT_REG register
#else
#define ACT_REG
#endif
struct Activity;
#if defined(__MWERKS__) && !defined(ACT_NOASM)
static inline int ri13(register int t, register int z) { asm { rlwimi t, z, 13, 18, 18 } return t; }
static inline int ri12(register int t, register int z) { asm { rlwimi t, z, 12, 19, 19 } return t; }
static inline int ri11(register int t, register int z) { asm { rlwimi t, z, 11, 20, 20 } return t; }
static inline int ri10(register int t, register int z) { asm { rlwimi t, z, 10, 21, 21 } return t; }
static inline int ri4(register int t, register int z) { asm { rlwimi t, z, 4, 27, 27 } return t; }
#else
/* [FP-ACT3] plain-C fallback (PC port, or MWCC with ACT_NOASM): the same single-bit insert as the rlwimi above,
   t with bit (1 << s) replaced by bit 0 of z. GameCube output is unchanged (this path is not compiled under MWCC). */
static inline int ri13(int t, int z) { return (int)(((unsigned)t & ~0x2000u) | (((unsigned)z << 13) & 0x2000u)); }
static inline int ri12(int t, int z) { return (int)(((unsigned)t & ~0x1000u) | (((unsigned)z << 12) & 0x1000u)); }
static inline int ri11(int t, int z) { return (int)(((unsigned)t & ~0x0800u) | (((unsigned)z << 11) & 0x0800u)); }
static inline int ri10(int t, int z) { return (int)(((unsigned)t & ~0x0400u) | (((unsigned)z << 10) & 0x0400u)); }
static inline int ri4(int t, int z) { return (int)(((unsigned)t & ~0x0010u) | (((unsigned)z << 4) & 0x0010u)); }
#endif
/* afs: Activity flag head. GameCube (MWCC): one inline-asm step + temp per flag step ([FP-BITF1]).
   Other compilers (PC port): the same five bit writes in plain C on the u16 at offset 0:
   bit 0x2000 = z, 0x1000 = z, 0x0800 = one, 0x0400 = z, 0x0010 = z. */
static inline void afs(ACT_REG Activity *p, ACT_REG int one, ACT_REG int z) {
#if !defined(__MWERKS__) || defined(ACT_NOASM)
    unsigned short *h = (unsigned short *)p, v = *h;
    v = (unsigned short)((v & ~0x2000) | ((z & 1) << 13));
    v = (unsigned short)((v & ~0x1000) | ((z & 1) << 12));
    v = (unsigned short)((v & ~0x0800) | ((one & 1) << 11));
    v = (unsigned short)((v & ~0x0400) | ((z & 1) << 10));
    v = (unsigned short)((v & ~0x0010) | ((z & 1) << 4));
    *h = v;
#elif defined(ASM_B)
    register int a, b, c, d, e;
    asm { lhz a, 0(p) } asm { rlwimi a, z, 13, 18, 18 } asm { sth a, 0(p) }
    asm { lhz b, 0(p) } asm { rlwimi b, z, 12, 19, 19 } asm { sth b, 0(p) }
    asm { lhz c, 0(p) } asm { rlwimi c, one, 11, 20, 20 } asm { sth c, 0(p) }
    asm { lhz d, 0(p) } asm { rlwimi d, z, 10, 21, 21 } asm { sth d, 0(p) }
    asm { lhz e, 0(p) } asm { rlwimi e, z, 4, 27, 27 } asm { sth e, 0(p) }
#else
    register int a, b, c, d, e;
    asm { lhz a, 0(p); rlwimi a, z, 13, 18, 18; sth a, 0(p) }
    asm { lhz b, 0(p); rlwimi b, z, 12, 19, 19; sth b, 0(p) }
    asm { lhz c, 0(p); rlwimi c, one, 11, 20, 20; sth c, 0(p) }
    asm { lhz d, 0(p); rlwimi d, z, 10, 21, 21; sth d, 0(p) }
    asm { lhz e, 0(p); rlwimi e, z, 4, 27, 27; sth e, 0(p) }
#endif
}
struct Activity {
#if defined(ACT_DM)
    unsigned short f0 : 2, f2 : 1, f3 : 1, f4 : 1, f5 : 1, f6 : 5, f11 : 1, f12 : 4;
#elif defined(ACT_BF)
    AF af;
#else
    unsigned short flags;
#endif
    Owner *owner; int id;
    virtual void d0();
#ifdef ACT_VD
    virtual ~Activity();
#endif
#if defined(ACT_DM)
    Activity(Owner *o, int i) {
        f2 = 0; f3 = 0; f4 = 1; f5 = 0; f11 = 0;
        owner = o; id = i;
    }
#elif defined(ACT_BF) && defined(ACT_CP)
    Activity(Owner *o, int i) {
        { AF t = af; t.f2 = 0; af = t; }
        { AF t = af; t.f3 = 0; af = t; }
        { AF t = af; t.f4 = 1; af = t; }
        { AF t = af; t.f5 = 0; af = t; }
        { AF t = af; t.f11 = 0; af = t; }
        owner = o; id = i;
    }
#elif defined(ACT_VOL)
    Activity(Owner *o, int i) {
        *(volatile unsigned short *)&flags = __rlwimi(flags, 0, 13, 18, 18);
        flags = __rlwimi(flags, 0, 12, 19, 19);
        flags = __rlwimi(flags, 1, 11, 20, 20);
        flags = __rlwimi(flags, 0, 10, 21, 21);
        flags = __rlwimi(flags, 0, 4, 27, 27);
        owner = o; id = i;
    }
#elif defined(ACT_VOL2)
    Activity(Owner *o, int i) {
        flags = __rlwimi(*(volatile unsigned short *)&flags, 0, 13, 18, 18);
        flags = __rlwimi(flags, 0, 12, 19, 19);
        flags = __rlwimi(flags, 1, 11, 20, 20);
        flags = __rlwimi(flags, 0, 10, 21, 21);
        flags = __rlwimi(flags, 0, 4, 27, 27);
        owner = o; id = i;
    }
#elif defined(ACT_BF)
    Activity(Owner *o, int i) {
        af.f2 = 0; af.f3 = 0; af.f4 = 1; af.f5 = 0; af.f11 = 0;
        owner = o; id = i;
    }
#elif defined(ACT_HM) && defined(__MWERKS__)
    /* [FP-THIS1] hybrid head: HM bit k set = step k+1 is `flags = riN(flags, v)` (asm rlwimi only, C lhz/sth), else C __rlwimi */
    Activity(Owner *o, int i) {
#if HM & 1
        flags = ri13(flags, 0);
#else
        flags = __rlwimi(flags, 0, 13, 18, 18);
#endif
#if HM & 2
        flags = ri12(flags, 0);
#else
        flags = __rlwimi(flags, 0, 12, 19, 19);
#endif
#if HM & 4
        flags = ri11(flags, 1);
#else
        flags = __rlwimi(flags, 1, 11, 20, 20);
#endif
#if HM & 8
        flags = ri10(flags, 0);
#else
        flags = __rlwimi(flags, 0, 10, 21, 21);
#endif
#if HM & 16
        flags = ri4(flags, 0);
#else
        flags = __rlwimi(flags, 0, 4, 27, 27);
#endif
        owner = o; id = i;
    }
#elif defined(ACT_ASM)
    Activity(Owner *o, int i) {
        afs(this, 1, 0);
        owner = o; id = i;
    }
#elif !defined(__MWERKS__)
    Activity(Owner *o, int i) {   /* plain-C fallback (PC port): same bits as the __rlwimi head below */
        afs(this, 1, 0);
        owner = o; id = i;
    }
#else
    Activity(Owner *o, int i) {
        flags = __rlwimi(flags, 0, 13, 18, 18);
        flags = __rlwimi(flags, 0, 12, 19, 19);
        flags = __rlwimi(flags, 1, 11, 20, 20);
        flags = __rlwimi(flags, 0, 10, 21, 21);
        flags = __rlwimi(flags, 0, 4, 27, 27);
        owner = o; id = i;
    }
#endif
    B8 &bf() { return *(B8 *)this; }
};
static inline void play(Owner *o, int st) {
    if (o->f1b0.b0) stop(&o->tm);
    o->state = st;
    o->t1 = 0.0f;
    o->t2 = 1.0f;
    o->n = (int)(o->t1 / 0.05f);
    o->f1b0.b0 = 0;
    start(&o->tm, &o->tm);
}
static inline void rewind(Owner *o) {
    o->t1 = 0.0f;
    o->n = 0;
    start(&o->tm, &o->tm);
}
static inline void loopS(Owner *o, int st, float sp) {
    if (o->f1b0.b0) stop(&o->tm);
    o->state = st;
    o->t1 = 0.0f;
    o->t2 = sp;
    o->n = (int)(o->t1 / 0.05f);
    o->f1b0.b0 = 1;
    o->t3 = o->t1;
    o->n2 = o->n + 2;
    { float e = 0.05f * (float)o->n2; o->t4 = e - o->t3; }
    start(&o->tm, &o->tm);
}
struct Rnd { int a, b; };
extern Rnd gRnd;
extern int chance(Rnd *, int);
extern int range(Rnd *, int, int);
extern int rnd(Rnd *, int);
extern float frand(Rnd *);
/* anim table entry present */
#define HASANIM(o, st) (*(void **)((o)->x188 + (st) * 4 + 0xc))
static inline void loop(Owner *o, int st) {
    if (o->f1b0.b0) stop(&o->tm);
    o->state = st;
    o->t1 = 0.0f;
    o->t2 = 1.0f;
    o->n = (int)(o->t1 / 0.05f);
    o->f1b0.b0 = 1;
    o->t3 = o->t1;
    o->n2 = o->n + 2;
    { float e = 0.05f * (float)o->n2; o->t4 = e - o->t3; }
    start(&o->tm, &o->tm);
}

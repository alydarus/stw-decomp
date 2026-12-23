/* __ct__11Act90_CowerFP9Character @ 80099e80  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__1OFP1P */
/* Name (gama20000, PR 180): stores the id 0x90 and installs the class table 8031b718 of Act90_Cower (destructor 8009a0e4). */
//CPP
#include "match/ctx.h"

/* activity ctor. The base flag bits are set in the constructor initialiser list: that is what gives the DOL's
   lhz/rlwimi/sth chain (a store in a ctor body gives lbz/stb). */
typedef unsigned char u8;
typedef unsigned short u16;
struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
typedef struct S { char p[0x54]; struct F8 x54; } S;
typedef struct R { char p[0x1c]; float x1c; } R;
typedef struct T { char p0[0x4]; int x4; char p8[0x61c]; u8 x624; char p625[0x5]; u8 x62a; } T;
struct Character { char p0[0x14]; char x14[4]; char p18[0xc]; float x24; char p28[0x4]; float x2c; float x30; char p34[0x90]; int xc4; char pc8[0xc0]; T *x188; char *x18c; char p190[0x94]; float x224; char p228[0xb]; struct F8 x233; struct F8 x234; char p235[0x1]; struct F8 x236; char p237[0x3]; struct F8 x23a; char p23b[0xd1]; struct F8 x30c; char p30d[0x3]; char x310[4]; char p314[0x230]; S *x544; };
struct Root {
    u16 f0 : 1, f1 : 1, f2 : 1, f3 : 1, f4 : 1, f5 : 1, f6 : 4, f10 : 1, f11 : 1, f12 : 4;
    Character *x4; int x8;
    virtual void d0();
    Root(Character *p, int id) : f2(0), f3(0), f4(1), f5(0), f11(0), x4(p), x8(id) {}
};
struct Act90_Cower : Root {
    float x10; float x14; float x18; int x1c; u8 x20; u8 x21;
    Act90_Cower(Character *p);
    virtual void d0();
};
extern char D_80311958[];
extern char D_8031b718[];
extern char D_80358f58[];
extern R D_8038b59c;
extern int sda_m6630;
extern "C" void fn_8015a14c(int, void *, int);
extern "C" void fn_800470c0(Character *);
extern "C" void fn_800a1324(void *);
extern "C" void fn_8004965c(Character *, int);
extern "C" void fn_8005c4a4(void *, Character *);
extern "C" float fn_80012ad0(float *);
extern "C" void fn_80048be4(Character *, int);
extern "C" float fn_80206100(int *);
/* the original reads the byte again for the later clear (second lbz 0x234 at 0x80099fac): const-pointer accessor */
static inline u8 flag234(const Character *p) { return p->x234.a0; }
static inline R *cur(Character *p) {
    if (p->x188 == 0) return &D_8038b59c;
    {
        T *t = p->x188;
        u8 i = t->x62a;
        if (i >= t->x4) i = t->x624;
        return (R *)(p->x18c + i * 64);
    }
}
Act90_Cower::Act90_Cower(Character *p) : Root(p, 0x90) {
    float u;
    R *r;
    f2 = 0;
    f1 = 0;
    fn_8015a14c(0x43, p->x14, 0);
    p->x236.a2 = 1;
    p->x236.a5 = 1;
    p->x30c.a6 = 1;
    p->x544->x54.a3 = 1;
    x10 = 0.0f;
    x14 = 0.0f;
    if (flag234(p)) {
        p->x233.a7 = 1;
    } else if (p->x233.a7) {
        p->x24 = 0.0f;
        p->x2c = 0.0f;
        p->x30 = u;
    } else {
        p->x234.a0 = 0;
    }
    x1c = p->xc4;
    if (p->xc4 == 0) {
        fn_800470c0(p);
        fn_800a1324(p->x310);
    } else if (p->x233.a1) {
        fn_8004965c(p, 0x15);
    }
    p->x23a.a6 = 1;
    fn_8005c4a4(D_80358f58, p);
    x21 = 0;
    r = cur(p);
    {
        float d = r->x1c - p->x224;
        if (fn_80012ad0(&d) < 0.6f) {
            x20 = 1;
            p->x234.a1 = 1;
            fn_80048be4(p, 1);
        } else {
            x20 = 0;
            p->x234.a1 = 0;
        }
    }
    x18 = fn_80206100(&sda_m6630);
}

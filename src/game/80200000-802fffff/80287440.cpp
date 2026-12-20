/* 80287440 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__1DFP5OwnerfP5Owner */
//CPP
#include "match/ctx.h"

/* activity ctor. The base flag bits are set in the constructor initialiser list: that is what gives the DOL's
   lhz/rlwimi/sth chain (a store in a ctor body gives lbz/stb). */
struct B8 { unsigned char b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };
struct Tm { char d[0x10]; };
struct V4 { float x, y, z, w; };
struct OwnerV { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual u8 v44(); };
struct Owner : OwnerV {
    unsigned short h4, h6; char p0[0xc]; V4 v; V4 v24; char pad[0x44 - 0x34]; unsigned char x44; char pad45[0x50 - 0x45]; float x50; char pad54[0x58 - 0x54]; float x58, x5c, x60; char pad64[0xbc - 0x64];
    B8 *xbc; struct C0 { char p[0x1d]; unsigned char b1d; } *xc0; char padc4[0xe0 - 0xc4];
    Tm tm; char pad2[0x188 - 0xf0]; char *x188; char *x18c; char pad2b[0x194 - 0x190];
    int n; float animTime; float animSpeed; float v1a0; float v1a4; int n2; int state; B8 f1b0;
    char pad3[0x1c4 - 0x1b1]; unsigned char x1c4; char pad3b[0x233 - 0x1c5];
    B8 f233; B8 f234; B8 f235; B8 f236; char x237, x238; B8 f239; B8 f23a; char pad4[0x240 - 0x23b];
    unsigned char x240; char pad5[0x2e4 - 0x241]; V4 v2e4; char pad6[0x2fc - 0x2f4]; float x2fc, x300, x304; B8 f308; char x309[3]; B8 f30c; char x30d[3];
    struct Sp { char p[0x10]; float x10; char p14[0x28 - 0x14]; float speed; } *x310; char pad7[0x4fa - 0x314]; unsigned char x4fa, x4fb, x4fc; char pad7b[0x544 - 0x4fd];
    void *x544; void *x548; char pad7c[0x5d0 - 0x54c]; B8 f5d0; B8 f5d1;
};
extern void stop(Tm *);
extern void start(Tm *, Tm *);
struct Activity {
    unsigned short f0 : 1, f1 : 1, f2 : 1, f3 : 1, f4 : 1, f5 : 1, f6 : 5, f11 : 1, f12 : 4;
    Owner *owner; int id;
    virtual void d0();
    Activity(Owner *o, int i) : f2(0), f3(0), f4(1), f5(0), f11(0), owner(o), id(i) {}
};
extern char D_803a871c[];
extern void *sda13_m7708;
extern "C" {
void fn_801edaac(void *, int);
void fn_801472a8(void *, int);
void fn_800404ac(void *);
double fn_802d1ea0(double, double);
u8 fn_801ee234(void *);
void fn_801ee260(void *);
}
struct D_8033fa34;
extern "C" void fn_80287a78(D_8033fa34 *);
extern "C" void fn_80287b88(D_8033fa34 *);
static inline void Play(Owner *o, int anim, float start_t) {
    if (o->f1b0.b0) stop(&o->tm);
    o->state = anim;
    o->animTime = start_t;
    o->animSpeed = 0.0f;
    o->n = (int)(o->animTime / 0.05f);
    o->f1b0.b0 = 0;
    start(&o->tm, &o->tm);
}
static inline void Face(Owner *o, const Owner *at) {
    float yaw = (float)fn_802d1ea0(at->v.x - o->v.x, at->v.z - o->v.z);
    if (o->x50 != yaw) o->x1c4 = 1;
    o->x50 = yaw;
}
struct D_8033fa34 : Activity {
    Owner *tp; u32 tid; float x18; float x1c; char pad[0x10]; signed char b30;
    virtual void d0();
    D_8033fa34(Owner *o, float f, Owner *t);
};
D_8033fa34::D_8033fa34(Owner *o, float f, Owner *t) : Activity(o, 0x2a) {
    tp = 0;
    o->f236.b5 = 1;
    o->f5d0.b3 = 1;
    o->f30c.b6 = 1;
    if (o->state != 0x20) Play(o, 0x20, 0.0f);
    else Play(o, 0x20, o->animTime);
    f2 = 0;
    f1 = 0;
    f4 = 0;
    b30 = -1;
    fn_801edaac(o->xc0, 100);
    tp = t;
    if (t) tid = t->h6;
    x18 = 0.0f;
    x1c = f;
    fn_801472a8(D_803a871c, 7);
    if (t->v44() || o->v44()) fn_800404ac(sda13_m7708);
    Face(o, tp);
    if (fn_801ee234(o->xc0)) fn_801ee260(o->xc0);
    fn_80287a78(this);
    fn_80287b88(this);
}

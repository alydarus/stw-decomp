/* 800372ec EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func OnLeave__17Order_UseBallistaFi */
/* Field names: flags23a, progress (character_generated.h); activity_flags, activity_flags2 (8003fa74 +0x24c..0x2cc);
   active (8005bf10 / 8005c168). */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
#define V8 virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
struct VB { V8 };
struct BF { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };
struct Q { u32 x0; char p4[0x78 - 4]; void *link; char p7c[0x82 - 0x7c]; u16 active; u32 id; };
struct H { u32 x0; u32 x4; BF x8; char p9[3]; Q **xc; };
struct Pl { char p0[0xbc]; BF *progress; char pc0[0x23a - 0xc0]; BF flags23a; char p23b[0x24c - 0x23b]; BF activity_flags; BF activity_flags2; };
struct Ct { virtual void w0(); virtual void w1(); virtual void w2(); virtual void w3(); virtual void w4(); virtual void w5(); virtual void w6(); virtual void w7();
    virtual void w8(); virtual void w9(); virtual void w10(); virtual void w11(); virtual void w12(); virtual void w13(); virtual void w14(); virtual void w15();
    virtual void w16(); virtual void w17(); virtual void w18(); virtual void w19(); virtual void w20(); virtual void w21(); virtual void w22(); virtual void w23();
    virtual void w24(); virtual void w25(); virtual void w26(); virtual void w27(); virtual void w28(); virtual void w29(); virtual void w30(); virtual void w31();
    virtual void w32(); virtual void w33(); virtual void w34(); virtual void w35(); virtual int w36();
    char p4[0x44 - 4]; int x44; };
struct Order_UseBallista { virtual void w0(); virtual void w1(); virtual void w2(); virtual void w3(); virtual void w4(); virtual void w5(); virtual void w6(); virtual void w7();
    virtual void w8(); virtual void w9(); virtual void w10(); virtual void w11(); virtual void w12(); virtual void w13(); virtual void w14(); virtual void w15();
    virtual void w16(); virtual void w17(); virtual void w18(); virtual void w19(); virtual void w20(); virtual void w21(); virtual void w22(); virtual void w23();
    virtual void w24(); virtual void w25(); virtual void w26(); virtual void w27(); virtual void w28(); virtual void w29(); virtual void w30(); virtual void w31();
    virtual void w32(); virtual void w33(); virtual void w34(); virtual void w35();
    char p4[0x20 - 4]; Pl *x20; char p24[0x5c - 0x24]; Ct *x5c; u8 x60; char p61[3]; u32 x64; char p68[0x70 - 0x68]; void *x70;
    char p74[0xd0 - 0x74]; H xd0; char pe0[0xf0 - 0xe0]; H xf0;
    void OnLeave(int);
};
extern "C" {
extern char D_8038d9e0[];
extern char D_803d5988[];
extern char D_803a871c[];
extern float sda2_m7c70;
extern char *sda_m7504;
void *SceneLighting_RestoreColour(void *);
void BallistaCamera_SetPullBack(float);
void EffectSet_stop_beam(void *);
void Ent_KILLZONE_remove_owner(void *, Pl *);
void fn_80020ddc(BF *, int);
void Activities_StartBallistaGetOff(BF *, Ct *);
void fn_80147070(void *);
int Ent_BALLISTA3_GetDismountText(Ct *);
void Remove__8MessagesFiUii(void *, int, int, int);
u8 fn_80264810(Q *);
void FxHandle_stop(H *);
void Ent_BALLISTA3_Dismount(Ct *, int);
}
static inline u8 valid(H *h) {
    if (!h->x8.b0) return 0;
    if (h->xc) {
        Q *q = *h->xc;
        void *me = h;
        u32 id = h->x0;
        u8 ok = 0;
        if (me == q->link && id == q->id) {
            if (q->active || (q->x0 && fn_80264810(q))) ok = 1;
        }
        return ok;
    }
    return 0;
}
void Order_UseBallista::OnLeave(int a) {
    Pl *p;
    if (x60) {
        SceneLighting_RestoreColour(D_8038d9e0);
        BallistaCamera_SetPullBack(sda2_m7c70);
    }
    if (x5c->x44 == 2) EffectSet_stop_beam(D_803d5988);
    if (x70) {
        Ent_KILLZONE_remove_owner(x70, x20);
        x70 = 0;
        x64 = 0;
    }
    p = x20;
    if (p->flags23a.b1) {
        p->activity_flags.b1 = 1;
        p->activity_flags.b4 = 1;
        p->activity_flags2.b3 = 1;
        fn_80020ddc(&x20->activity_flags, x5c->w36());
    } else {
        BF *b = &p->activity_flags;
        if (b->b1) Activities_StartBallistaGetOff(b, x5c);
    }
    if (x60) {
        fn_80147070(D_803a871c);
        x20->progress->b2 = 0;
        Remove__8MessagesFiUii(sda_m7504 + 0x1ac8, Ent_BALLISTA3_GetDismountText(x5c), 0, 2);
    }
    if (xd0.x4 && valid(&xd0)) FxHandle_stop(&xd0);
    if (xf0.x4 && valid(&xf0)) FxHandle_stop(&xf0);
    Ent_BALLISTA3_Dismount(x5c, a);
    w35();
}

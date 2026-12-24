/* __ct__1DFP5OwnerP2Bxf @ 800b4990  EXACT GC/2.7 - alydarus (AI-generated, worker FP); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
//CPP
#include "match/ctx.h"

#include "match/FP/bitf1t/act1a.h"
struct HF { unsigned short h0 : 6, h6 : 4, h10 : 6; };
struct Bx { char p[6]; unsigned short x6; };
extern "C" void *fn_8015e8dc(Owner *, int);
extern "C" void fn_801806ac(void *, void *);
extern "C" void FxHandle_play(void *, void *);
extern "C" unsigned char Rage_is_active(void *);
extern "C" void PowerState_end_rage(void *);
struct L { int a; unsigned int b; B8 f; char p[3]; int c; L() : a(0), b(0) { f.b0 = 0; c = 0; } };
struct D_8031c0b4 : Activity {
    Bx *x10; int x14; float x18; float x1c; int x20; L l;
    D_8031c0b4(Owner *o, Bx *b, float f); virtual void d0();
};
D_8031c0b4::D_8031c0b4(Owner *o, Bx *b, float f) : Activity(o, 0x47), x10(0) {
    x10 = b;
    if (b) x14 = b->x6;
    f3 = 0;
    f1 = 0;
    f2 = 0;
    f4 = 0;
    o->f236.b5 = 1;
    o->f30c.b0 = 1;
    loop(o, 0xc4);
    x18 = 0.0f;
    x1c = f;
    ((HF *)this)->h6 = 0;
    {
        void *r = fn_8015e8dc(o, 0x12);
        if (r) {
            fn_801806ac(&l, r);
            if (l.b) FxHandle_play(&l, &o->v);
        }
    }
    if (o->xc0 && Rage_is_active(o->xc0)) PowerState_end_rage(o->xc0);
}
void use_d(Owner *o, Bx *b, float f) { new D_8031c0b4(o, b, f); }

/* Act47_FrazzledByPower_ctor @ 800b4990  EXACT GC/2.7 - alydarus (AI-generated, worker FP); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
//CPP
#include "match/ctx.h"

#include "match/FP/bitf1t/act1a.h"
struct HF { unsigned short h0 : 6, h6 : 4, h10 : 6; };
extern "C" void *SoundTables_PickCharacterSound(Character *, int);
extern "C" void FxHandle_attach(void *, void *);
extern "C" void FxHandle_play(void *, void *);
extern "C" unsigned char PowerState_is_lightning_active(void *);
extern "C" void PowerState_end_lightning(void *);
struct L { int a; unsigned int b; Bits8 f; char p[3]; int c; L() : a(0), b(0) { f.b0 = 0; c = 0; } };
struct Act47_FrazzledByPower : Activity {
    Character *x10; int x14; float x18; float x1c; int x20; L l;
    Act47_FrazzledByPower(Character *o, Character *b, float f); virtual void d0();
};
Act47_FrazzledByPower::Act47_FrazzledByPower(Character *o, Character *b, float f) : Activity(o, 0x47), x10(0) {
    x10 = b;
    if (b) x14 = b->uid;
    f3 = 0;
    f1 = 0;
    f2 = 0;
    f4 = 0;
    o->flags236.b5 = 1;
    o->state30c.b0 = 1;
    loop(o, 0xc4);
    x18 = 0.0f;
    x1c = f;
    ((HF *)this)->h6 = 0;
    {
        void *r = SoundTables_PickCharacterSound(o, 0x12);
        if (r) {
            FxHandle_attach(&l, r);
            if (l.b) FxHandle_play(&l, &o->pos);
        }
    }
    if (((struct C0 *)o->power) && PowerState_is_lightning_active(((struct C0 *)o->power))) PowerState_end_lightning(((struct C0 *)o->power));
}

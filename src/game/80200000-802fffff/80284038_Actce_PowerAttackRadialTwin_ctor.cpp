/* Actce_PowerAttackRadialTwin_ctor @ 80284038  EXACT GC/2.7 - alydarus (AI-generated, worker FP); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
//CPP
#include "match/ctx.h"

#include "match/FP/bitf1t/act1a.h"
struct HF { unsigned short h0 : 6, h6 : 4, h10 : 6; };
extern "C" char D_803af484[], D_803d6c24[];
extern "C" int SoundSystem_PlayStreamAt(int, V4 *);
extern "C" void SoundEvents_PlayAt(void *, int, V4 *);
extern "C" void Plasma_StartRadiusPower(void *, Character *);
struct Actce_PowerAttackRadialTwin : Activity { unsigned char x10, x11; char p12[2]; float x14; Actce_PowerAttackRadialTwin(Character *o); virtual void d0(); };
Actce_PowerAttackRadialTwin::Actce_PowerAttackRadialTwin(Character *o) : Activity(o, 206) {
    o->state30c.b1 = 1;
    o->flags5d0.b3 = 1;
    f1 = 0;
    f2 = 0;
    SoundSystem_PlayStreamAt(0x7d, &o->pos);
    SoundEvents_PlayAt(D_803af484, 0x1d, &o->pos);
    loop(o, 0x67);
    ((HF *)this)->h6 = 0;
    x11 = 0;
    x14 = 2.0f;
    Plasma_StartRadiusPower(D_803d6c24, o);
}
void use_d(Character *o) { new Actce_PowerAttackRadialTwin(o); }

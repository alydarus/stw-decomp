/* Act5b_ArcherAim_ctor @ 800a5694  EXACT GC/2.7 - alydarus (AI-generated, worker FP); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
//CPP
#include "match/ctx.h"

#include "match/FP/bitf1t/act1a.h"
extern "C" int Character_SetHeldMissile(Character *, int);
struct Act5b_ArcherAim : Activity { float x10; Act5b_ArcherAim(Character *o); virtual void d0(); };
Act5b_ArcherAim::Act5b_ArcherAim(Character *o) : Activity(o, 91) {
    x10 = 0.0f;
    o->state30c.b5 = 1;
    f2 = 0;
    f1 = 0;
    Character_SetHeldMissile(o, 8);
    loop(o, 0xdc);
}
void use_d(Character *o) { new Act5b_ArcherAim(o); }

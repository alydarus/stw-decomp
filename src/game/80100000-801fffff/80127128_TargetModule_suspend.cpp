/* 80127128 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func TargetModule_suspend; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8012a358 reads TargetModule.owner at +0x24 and clears order flags at +0x3c (ClearOrders in 801265e4). Character.state30c bit 0x40 is attacking (character_generated.h). */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

typedef unsigned char u8;
struct TargetModule {
    char p0[0x24];
    Character *owner;
    char p28[0x3c - 0x28];
    Bits8 orderFlags;
};
extern "C" int TargetModule_cancel_attack(TargetModule *);
extern "C" void TargetModule_suspend(TargetModule *m) {
    if (m->owner->state30c.b1) {
        TargetModule_cancel_attack(m);
    }
    m->orderFlags.b2 = 1;
}

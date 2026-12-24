/* 8014e690 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func HydraSeveredHead_start_regrow; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* 8014e598 stores the HydraSeveredHead in HydraHeads +0x32c and writes its slot at +0x68.
   8014cdb8 case 16 passes that entry to 8014e690, which sets +0x69.
   8014e618 consumes the pending flag and forwards the slot to 8014accc.
   8014e520 uses the same EndActivity bits on the embedded activity. */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

typedef unsigned char u8;
/* the activity of a character */
/* functions of this file on the shared Character */
struct CharacterFns : Character {
    void EndActivity() {
        activity.data.flags.half.f1 = 1;
        activity.data.flags.half.f4 = 1;
        activity.data.flags.half.f11 = 1;
    }
};
/* leads one head of the hydra (as in 8014cdb8) */
struct HydraSeveredHead {
    char p0[0x20];
    Character *actor;
    char p24[0x68 - 0x24];
    u8 slot;
    u8 pending;
};
extern "C" void Activities_StartHydraSeveredHeadRegrow(ActivitySlot *, int);
extern "C" void HydraSeveredHead_start_regrow(HydraSeveredHead *guide) {
    if (guide->actor) {
        ((CharacterFns *)guide->actor)->EndActivity();
        Activities_StartHydraSeveredHeadRegrow(&guide->actor->activity, guide->slot);
        guide->pending = 1;
    }
}

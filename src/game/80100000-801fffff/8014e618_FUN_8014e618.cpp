/* 8014e618 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8014e618; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* 8014e598 stores the Guide in HydraHeads +0x32c and writes its slot at +0x68.
   8014cdb8 case 16 passes that entry to 8014e690, which sets +0x69.
   8014e618 consumes the pending flag and forwards the slot to 8014accc.
   See Ending and Ended in 8014cdb8, which tests the same activity id before 8014ed78. */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"


struct Guide {
    char p0[0x20];
    Character *actor;
    char p24[0x68 - 0x24];
    u8 slot;
    u8 pending;
};

struct HydraHeads;
extern "C" void fn_8014accc(HydraHeads *, u8);
extern "C" void fn_8014ed78(ActivityData *, u8);
extern "C" HydraHeads *fn_80155e18();

extern "C" void fn_8014e618(Guide *guide)
{
    ActivityData *activity = &guide->actor->activity.data;
    if (activity->flags.half.f1 || activity->flags.half.f2) {
        if (guide->pending) {
            fn_8014accc(fn_80155e18(), guide->slot);
            guide->pending = 0;
        } else if (activity->id != 0xa5) {
            fn_8014ed78(activity, guide->slot);
        }
    }
}

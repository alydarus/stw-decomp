/* 8014e618 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func HydraSeveredHead_Think; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* 8014e598 stores the HydraSeveredHead in HydraHeads +0x32c and writes its slot at +0x68.
   8014cdb8 case 16 passes that entry to 8014e690, which sets +0x69.
   8014e618 consumes the pending flag and forwards the slot to 8014accc.
   See Ending and Ended in 8014cdb8, which tests the same activity id before 8014ed78. */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"


struct HydraSeveredHead {
    char p0[0x20];
    Character *actor;
    char p24[0x68 - 0x24];
    u8 slot;
    u8 pending;
};

struct HydraHeads;
extern "C" void HydraHeads_OnHeadRegrown(HydraHeads *, u8);
extern "C" void Activities_StartHydra165(ActivityData *, int);
extern "C" HydraHeads *HydraHeads_Get();

extern "C" void Think__16HydraSeveredHeadFv(HydraSeveredHead *guide)
{
    ActivityData *activity = &guide->actor->activity.data;
    if (activity->flags.half.f1 || activity->flags.half.f2) {
        if (guide->pending) {
            HydraHeads_OnHeadRegrown(HydraHeads_Get(), guide->slot);
            guide->pending = 0;
        } else if (activity->id != 0xa5) {
            Activities_StartHydra165(activity, guide->slot);
        }
    }
}

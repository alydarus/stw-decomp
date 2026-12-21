/* push_pending_slot @ 8014e598  EXACT GC/2.7 -O4,s -str pool (hand) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* 8014e598 stores the Guide in HydraHeads +0x32c and writes its slot at +0x68.
   8014cdb8 case 16 passes that entry to 8014e690, which sets +0x69.
   8014e618 consumes the pending flag and forwards the slot to 8014accc.
   80155e18 clears the table. character_generated.h gives char_type at +0xc4. */
#include "match/ctx.h"

typedef struct Character {
    char p0[0xc4];
    int char_type;
} Character;

typedef struct Guide {
    char p0[0x20];
    Character *actor;
    char p24[0x68 - 0x24];
    s8 slot;
} Guide;

typedef struct HydraHeads {
    char p0[0x20f];
    u8 pendingCount;
    char p210[0x32c - 0x210];
    Guide *pending[8];
} HydraHeads;

HydraHeads *fn_80155e18(void);

void fn_8014e598(Guide *guide)
{
    Character *actor = guide->actor;
    HydraHeads *heads = fn_80155e18();
    s8 slot;

    if (actor->char_type == 0x26) {
        heads->pending[7] = guide;
        slot = 7;
    } else {
        u8 count = heads->pendingCount;
        if (count < 7) {
            heads->pending[count] = guide;
            heads->pendingCount++;
        }
        slot = heads->pendingCount - 1;
    }
    guide->slot = slot;
}

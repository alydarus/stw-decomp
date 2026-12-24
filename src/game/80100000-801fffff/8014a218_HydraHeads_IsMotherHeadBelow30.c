/* HydraHeads_IsMotherHeadBelow30 @ 8014a218  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/ai_character.h"
/* is the health of the owner (+0x350, see 8014a258) at most 0x1E? */
typedef struct BossOwner { u8 x0[0x350]; Character *owner; } BossOwner;
s32 HydraHeads_IsMotherHeadBelow30(BossOwner *b) {
    return b->owner->health.hp <= 0x1E;
}

/* FUN_80237ef8 @ 80237ef8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 80237fa4 sets the ladder side at +0x40. Character +0x1ac is anim_id
   (character_generated.h). 80239080 and 802390dc map between the regular and
   side ladder clips in the DOL animation table at 8031c408. */
#include "match/ctx.h"

typedef struct {
    char pad[0x1ac];
    int anim_id;
} Character;

typedef struct {
    char pad0[4];
    Character *owner;
    char pad8[0x40 - 8];
    int side;
} LadderState;

extern u8 fn_80239368(LadderState *, int);
extern int fn_80239080(LadderState *, int);
extern int fn_802390dc(LadderState *, int);
extern u8 fn_802393a0(LadderState *, int);

int fn_80237ef8(LadderState *state, int *nextAnimation)
{
    if (state->side == 0 && fn_80239368(state, state->owner->anim_id)) {
        *nextAnimation = fn_80239080(state, state->owner->anim_id);
        return 1;
    }
    if (state->side != 0 && fn_802393a0(state, state->owner->anim_id)) {
        *nextAnimation = fn_802390dc(state, state->owner->anim_id);
        return 1;
    }
    return 0;
}

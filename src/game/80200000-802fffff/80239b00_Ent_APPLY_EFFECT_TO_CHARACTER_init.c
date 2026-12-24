/* Ent_APPLY_EFFECT_TO_CHARACTER_init @ 80239b00  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct S80239b00 {
    char p0[0x14];
    s32 character_id;
    s32 effect;
} S80239b00;
void Ent_APPLY_EFFECT_TO_CHARACTER_init(S80239b00 *arg0, s32 arg1, s32 arg2) {
    arg0->character_id = arg1;
    arg0->effect = arg2;
}

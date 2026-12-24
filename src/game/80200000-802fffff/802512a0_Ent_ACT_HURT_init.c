/* Ent_ACT_HURT_init @ 802512a0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct S802512a0 {
    char p0[0x14];
    s32 character_id;
    s32 damage;
    s32 kind;
} S802512a0;
void Ent_ACT_HURT_init(S802512a0 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    arg0->character_id = arg1;
    arg0->damage = arg2;
    arg0->kind = arg3;
}

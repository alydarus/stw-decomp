/* Ent_ACT_CHANGE_ALLIANCE_init @ 802289cc  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct S802289cc {
    char p0[0x14];
    s32 character_id;
    s8 alliance;
    char p19[0x3];
    s32 crowd_key;
} S802289cc;
void Ent_ACT_CHANGE_ALLIANCE_init(S802289cc *arg0, s32 arg1, s8 arg2, s32 arg3) {
    arg0->character_id = arg1;
    arg0->alliance = arg2;
    arg0->crowd_key = arg3;
}

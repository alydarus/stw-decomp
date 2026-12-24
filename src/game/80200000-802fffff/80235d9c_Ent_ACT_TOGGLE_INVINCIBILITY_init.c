/* Ent_ACT_TOGGLE_INVINCIBILITY_init @ 80235d9c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct S80235d9c {
    char p0[0x14];
    s32 character_id;
    s32 crowd_key;
} S80235d9c;
void Ent_ACT_TOGGLE_INVINCIBILITY_init(S80235d9c *arg0, s32 arg1, s32 arg2) {
    arg0->character_id = arg1;
    arg0->crowd_key = arg2;
}

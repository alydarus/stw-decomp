/* Ent_ACTIVITY_SPAWN_ARES_CLONE_init @ 802587b8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* Name: EntLoad_ACTIVITY_SPAWN_ARES_CLONE 80271908 calls it on the new object with entity_id of the record. */
/* entity_id: 80271908 passes the word of that name from the level record. */
#include "match/ctx.h"
typedef struct S802587b8 {
    char p0[0x54];
    s32 entity_id;
} S802587b8;
void Ent_ACTIVITY_SPAWN_ARES_CLONE_init(S802587b8 *arg0, s32 arg1) {
    arg0->entity_id = arg1;
}

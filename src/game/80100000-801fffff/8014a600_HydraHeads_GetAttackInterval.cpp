/* 8014a600 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func HydraHeads_GetAttackInterval */
//CPP
/* battle stats fields named from include/include/battlestats_generated.h (record reached through health +0x310) */
/* health fields (character +0x310) named from include/include/health_generated.h */
/* character field names from include/include/character_generated.h (hp: health +0x310 plus 0xa, ai_character.h) */
#include "match/ctx.h"
#include "include/shared/character.h"
#include "include/shared/battle_stats.h"

/* Scales a share (0x31a of the maximum at 0x52) to 2..4; the share counts as full while PowerState_is_lightning_active is true.
   Both values come through accessors: the DOL keeps them in r4 and r5 in call order (0x8014a624, 0x8014a628). */
typedef unsigned char u8;
typedef short s16;
struct O { char p[0x350]; Character *mother; };
extern "C" Character *sda_m7708;
extern "C" u8 PowerState_is_lightning_active(void *);
static inline s16 cur(Character *t) { return t->health.hp; }
static inline s16 most(Character *t) { return t->health.stats->max_health; }
extern "C" float HydraHeads_GetAttackInterval(O *o) {
    float f = cur(o->mother) / most(o->mother);
    if (PowerState_is_lightning_active(((void *)sda_m7708->power))) f = 1.0f;
    return 2.0f * f + 2.0f;
}

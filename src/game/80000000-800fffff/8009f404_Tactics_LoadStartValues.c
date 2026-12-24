/* Tactics_LoadStartValues @ 8009f404 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Tactics_LoadStartValues; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Takes the starting values from the stats of the owner's character type. The stats fields are named after the keywords
   that fill them (include/include/battlestats_generated.h, texts such as MAX_HEALTH and DEFAULT_BATTLE_MODE in the
   DOL's keyword table); hp, shield_strength, attack_state and mode as in include/include/health_generated.h. */
#include "match/ctx.h"
#include "include/shared/character.h"
#include "include/shared/battle_stats.h"
/* notes on members, from the copy that stood here:
 * Health +0x42 bit 7 of +0x42, also set by 800a0ac4 and 800a0954
 */

extern struct BattleStats D_803c2e54[];
extern void SetType__7TacticsFUs(struct Health *, u16);
void Tactics_LoadStartValues(struct Health *t) {
    SetType__7TacticsFUs(t, (u32)t->owner->char_type);
    t->flags42.b0 = D_803c2e54[(u32)t->owner->char_type].flags82.b1 != 0;
    t->hp = t->stats->max_health;
    t->shield_strength = t->stats->max_shield_strength;
    t->attack_state = 0;
    t->mode = (s8)t->stats->default_battle_mode;
}

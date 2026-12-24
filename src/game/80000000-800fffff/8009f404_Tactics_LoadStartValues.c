/* Tactics_LoadStartValues @ 8009f404 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Tactics_LoadStartValues; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Takes the starting values from the stats of the owner's character type. The stats fields are named after the keywords
   that fill them (include/include/battlestats_generated.h, texts such as MAX_HEALTH and DEFAULT_BATTLE_MODE in the
   DOL's keyword table); hp, shield_strength, attack_state and mode as in include/include/health_generated.h. */
#include "match/ctx.h"

struct BattleStats {    /* one for each of the 85 character types */
    char p0[0x52];
    s16 max_health;
    s16 max_shield_strength;
    char p56[0x65 - 0x56];
    s8 default_battle_mode;
    char p66[0x82 - 0x66];
    u8 character_scale_given : 1;
    u8 shield_removed : 1;    /* SHIELD_REMOVED */
    char p83;
};
struct Character {
    char p0[0xc4];
    u32 type;
};
struct Tactics {
    struct BattleStats *stats;
    struct Character *owner;
    u16 type;
    s16 hp;
    s16 shield_strength;
    char pe[0x38 - 0xe];
    s32 attack_state;
    s32 mode;
    char p40[2];
    u8 shield_broken : 1;    /* bit 7 of +0x42, also set by 800a0ac4 and 800a0954 */
};
extern struct BattleStats D_803c2e54[];
extern void SetType__7TacticsFUs(struct Tactics *, u16);
void Tactics_LoadStartValues(struct Tactics *t) {
    SetType__7TacticsFUs(t, t->owner->type);
    t->shield_broken = D_803c2e54[t->owner->type].shield_removed != 0;
    t->hp = t->stats->max_health;
    t->shield_strength = t->stats->max_shield_strength;
    t->attack_state = 0;
    t->mode = t->stats->default_battle_mode;
}

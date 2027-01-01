/* 80052c30 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_GetKnockbackSpeed; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* How fast a blow of level 3 pushes: 0, 4 or 7 m/s by its physics bits, and 0.1 more for each unit of mass that the victim lacks against the
 * attacker plus 30. It also writes into *impact how long he stays dazed: the weaker he is, measured in blows of the attacker, the longer. */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"
#include "include/shared/battle_stats.h"
#include "include/anim_ids.h"
#include "include/game_enums.h"

/* Evidence:
   - s32 is the SDK type of dolphin/types.h (signed long), which the header character_hit_800468e0.h uses for
     PlayerProgress::hit_damage(s32 slot). Three exact functions need it: with int, 8004f7a8 gives 43 words for 51,
     8004fe54 130 for 142, 80053b04 84 for 92, because the limit test of a constant slot is then folded away.
     Here the same test stands as li r7, 0 at 0x80052d14 and cmpwi r7, 6 at 0x80052d1c.
   - The Xbox twin 0xce570 has the same flow; 0xce637..0xce651 reads row 0 of the same two tables.
   - scale_damage(progress, amount, slot) is the helper of the exact neighbour 80052efc, sc(b, v), used there twice on
     the same two tables: integer amount in, scaled integer amount out.
   - fn_8005ad5c returns u16 (Xbox 0xce632 movzx).
   - +0x310 is the BattleStats pointer, +4 its mass (same header), so the last step compares masses. */
typedef signed long SdkS32;    /* s32 of dolphin/types.h; the local ctx.h has s32 as int */

struct PlayerProgress {
    char p0[0x60];
    f32 weapon_scale[6][3];
    char pa8[8];
    int weapon_tier[6];
    f32 hit_damage(SdkS32 slot) const {
        u8 tier;
        if (slot >= 6) slot = 0;
        tier = weapon_tier[slot];
        if (tier >= 3) tier = 0;
        return weapon_scale[slot][tier];
    }
};
struct Skeleton { char p0[0x61c]; int battle_table; };
static inline int scale_damage(const PlayerProgress *progress, int amount, SdkS32 slot) {
    return (int)(amount * progress->hit_damage(slot));
}
extern "C" u16 battle_damage_table_damage(int table, int id);

enum { LEVEL_AND_PHYSICS = 0x3f };
/* two bits of the impact number count how often ANIM_IMPACT_3_LOOP follows the push (800ad180) */
enum { DAZED_ONE = 0x40, DAZED_TWO = 0x80, DAZED = 0xc0 };

extern "C" f32 Character_GetKnockbackSpeed(Character *victim, Character *attacker, u16 *impact) {
    u8 physics = 0;
    f32 speed;
    switch (*impact & LEVEL_AND_PHYSICS) {
    case IMPACT_LEVEL_3_PHYSICS:
        speed = 4.0f;
        physics = 1;
        break;
    case IMPACT_LEVEL_3_EXTRA_PHYSICS:
        speed = 7.0f;
        physics = 1;
        break;
    case IMPACT_LEVEL_3:
        speed = 0.0f;
        break;
    default:
        return 0.0f;
    }
    /* the hero and the big ones: never dazed, and mass does not count */
    if (victim->char_type == CT_THE_SPARTAN || victim->char_type == CT_ARES || victim->char_type == CT_BEOWULF || victim->char_type == CT_CRASSUS || victim->char_type == CT_SEJANUS ||
        victim->char_type == CT_UNDEAD_SEJANUS) {
        *impact &= ~DAZED;
        return speed;
    }
    if (attacker) {
        /* one normal blow of the attacker, for the hero with the factor of his sword */
        int blow = battle_damage_table_damage(attacker->anim.skeleton->battle_table, ANIM_ATTACK1);
        if (attacker->char_type == CT_THE_SPARTAN) blow = scale_damage(attacker->progress, blow, 0);
        if (blow * 3 > victim->health.hp && !victim->flags5d0.b1) {         /* b1: he guards */
            if (physics) *impact |= DAZED_TWO;
            else *impact |= DAZED_ONE;
        }
        if (blow * 7 > victim->health.hp && !victim->flags5d0.b1 && physics) *impact |= DAZED_ONE;
    }
    int heavier = (int)(victim->health.stats->mass - 30.0f - attacker->health.stats->mass);
    if (heavier < 0) speed -= 0.1f * heavier;
    if (victim->char_type == CT_THE_SPARTAN || victim->char_type == CT_NEMESIS) *impact &= ~DAZED;
    return speed;
}

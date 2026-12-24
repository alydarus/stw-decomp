/* 80052c30 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_GetKnockbackSpeed */
//CPP
#include "match/ctx.h"

/* Damage factor by attack kind (low six bits of *flags); bits 0x40 / 0x80 of *flags are set from the victim's scaled strength.
   Evidence:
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
    f32 damage[6][3];
    char pa8[8];
    int level[6];
    f32 hit_damage(SdkS32 slot) const {
        u8 lv;
        if (slot >= 6) slot = 0;
        lv = level[slot];
        if (lv >= 3) lv = 0;
        return damage[slot][lv];
    }
};
struct BattleStats { char p0[4]; f32 mass; };
struct Health { BattleStats *stats; char p4[6]; s16 hp; };
struct Flags8 { u8 f80 : 1, f40 : 1, f20 : 1, f10 : 1, f08 : 1, f04 : 1, f02 : 1, f01 : 1; };
struct Skeleton { char p0[0x61c]; int battle_table; };
struct Ch {
    char p0[0xbc];
    PlayerProgress *progress;
    char pc0[4];
    int char_type;
    char pc8[0x188 - 0xc8];
    Skeleton *skeleton;
    char p18c[0x310 - 0x18c];
    Health health;
    char p31c[0x5d0 - 0x31c];
    Flags8 f5d0;
};
static inline int scale_damage(const PlayerProgress *progress, int amount, SdkS32 slot) {
    return (int)(amount * progress->hit_damage(slot));
}
extern "C" u16 battle_damage_table_damage(int table, int id);

extern "C" f32 Character_GetKnockbackSpeed(Ch *victim, Ch *from, u16 *flags) {
    u8 heavy = 0;
    f32 factor;
    switch (*flags & 0x3f) {
    case 0x13:
        factor = 4.0f;
        heavy = 1;
        break;
    case 0x23:
        factor = 7.0f;
        heavy = 1;
        break;
    case 3:
        factor = 0.0f;
        break;
    default:
        return 0.0f;
    }
    if (victim->char_type == 0 || victim->char_type == 0x34 || victim->char_type == 0x35 || victim->char_type == 0x10 || victim->char_type == 0x11 ||
        victim->char_type == 0x33) {
        *flags &= ~0xc0;
        return factor;
    }
    if (from) {
        int amount = battle_damage_table_damage(from->skeleton->battle_table, 0x31);
        if (from->char_type == 0) amount = scale_damage(from->progress, amount, 0);
        if (amount * 3 > victim->health.hp && !victim->f5d0.f40) {
            if (heavy) *flags |= 0x80;
            else *flags |= 0x40;
        }
        if (amount * 7 > victim->health.hp && !victim->f5d0.f40 && heavy) *flags |= 0x40;
    }
    int excess = (int)(victim->health.stats->mass - 30.0f - from->health.stats->mass);
    if (excess < 0) factor -= 0.1f * excess;
    if (victim->char_type == 0 || victim->char_type == 0x38) *flags &= ~0xc0;
    return factor;
}

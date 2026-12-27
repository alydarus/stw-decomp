/* 800a2310 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Tactics_SetOneHitKills */
/* Gives the battle table of every Spartan weapon type (0, 0x50 to 0x54) the entry of the owner for moves 0x31 to 0x69. */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
/* bits of battle_stats_bits.h */
typedef struct { char p0[0x77]; u8 unblockable : 2; u8 explosive : 2; u8 uninterruptible : 2; u8 : 2; char p78[0x84 - 0x78]; } TypeStats;
extern TypeStats D_803c2e54[];
extern int battle_damage_table_deny(int, int);
extern int battle_damage_table_impact(int, int);
extern void battle_damage_table_set(int, int, int, int, int);
/* clip numbers, texts at 8031c408 */
enum { ANIM_ATTACK1 = 0x31 };
static inline void cp(Health *o, int id, int i) {
    int c = o->owner->char_type;
    battle_damage_table_set(id, ANIM_ATTACK1 + i, 3000, battle_damage_table_impact(c, ANIM_ATTACK1 + i), battle_damage_table_deny(c, ANIM_ATTACK1 + i));
}
void Tactics_SetOneHitKills(Health *o) {
    int i;
    for (i = 0; i < 0x39; i++) {
        cp(o, 0, i);
        cp(o, 0x50, i);
        cp(o, 0x51, i);
        cp(o, 0x52, i);
        cp(o, 0x53, i);
        cp(o, 0x54, i);
    }
    D_803c2e54[o->owner->char_type].uninterruptible = 1;
    D_803c2e54[o->owner->char_type].unblockable = 3;
}

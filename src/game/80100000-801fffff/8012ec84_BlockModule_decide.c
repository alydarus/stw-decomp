/* BlockModule_decide @ 8012ec84 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N2 hand); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8012de54 identifies the Block owner and mode. See battlestats_generated.h for block_skill,
   battle_stats_bits.h for BS_UNBLOCKABLE_ATTACKS (0x77c0), w6_types.h for battle_mode_b and GC 80130c50 for the RNG call. */
#include "match/ctx.h"

typedef struct BattleStats {
    char p0[0x60];
    u8 block_skill;
    char p61[0x77 - 0x61];
    u8 unblockable_attacks : 2, rest : 6;
} BattleStats;

typedef struct Character {
    char p0[0x310];
    BattleStats *stats;
    char p314[0x34c - 0x314];
    s32 mode;
} Character;

typedef struct CombatManager {
    char p0[0x138];
    s32 battle_mode_b;
} CombatManager;

typedef struct Block {
    char p0[0x28];
    CombatManager *manager;
    Character *owner;
    char p30[0x74 - 0x30];
    u8 : 6, b74_02 : 1, : 1;
} Block;

extern int sda13_m6630;
s32 fn_80206120(int *, s32);

s32 fn_8012ec84(Block *block, Character *attacker, s32 arg2) {
    Character *owner = block->owner;
    s8 base = owner->mode == 5 ? 5 : owner->stats->block_skill;
    s32 skill = base;
    s32 roll = fn_80206120(&sda13_m6630, 100);

    if (attacker->stats->unblockable_attacks || block->manager->battle_mode_b == 4) {
        roll *= 2;
    } else {
        if (block->b74_02) {
            skill = (base * 3) >> 1;
        }
        if (arg2 == 1) {
            roll >>= 1;
        }
    }
    return roll < skill;
}

/* CountAttack__7TacticsFP9Character @ 8009f650 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func CountAttack__7TacticsFP9Character; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* The muller counters (+0x30..+0x32) and combat_mgr (character +0x548) as in include/include/health_generated.h and
   character_generated.h; 801265e4 and 8009f9ac compare the counters with the stats MAX_MULLER_COUNT,
   MULLERED_BLOCK_COUNT and TOTALLY_MULLERED_BLOCK_COUNT. battle_table (skeleton +0x61c) is the battle-table handle of
   skeleton_generated.h. */
#include "match/ctx.h"

typedef unsigned char u8;
typedef float f32;
struct Skeleton {
    char p0[0x61c];
    int battle_table;
};
struct CombatManager;
struct Character {
    char p0[0xc4];
    int type;
    char pc8[0xc0];
    Skeleton *skeleton;
    char p18c[0x3bc];
    CombatManager *combat_mgr;
};
extern "C" void CombatManager_OnAttackedBy(CombatManager *, Character *);
struct Tactics {
    char p0[0x4];
    Character *owner;
    char p8[0x20];
    f32 x28, x2c;
    u8 muller_count_a, muller_count_b, muller_count_c, x33, x34;    /* counters */
    void CountAttack(Character *by);
};
extern "C" void Tactics_CheckTotallyMullered(Tactics *);
void Tactics::CountAttack(Character *by) {
    muller_count_c++;
    Tactics_CheckTotallyMullered(this);
    if (by && by->type == 0 && by->skeleton->battle_table == 83) {
        muller_count_a++;
        muller_count_b++;
    }
    muller_count_a++;
    muller_count_b++;
    x2c = x28;
    x34 = 0;
    if (owner->combat_mgr) CombatManager_OnAttackedBy(owner->combat_mgr, by);
}

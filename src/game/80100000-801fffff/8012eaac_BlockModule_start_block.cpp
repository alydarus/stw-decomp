/* 8012eaac EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func BlockModule_start_block; polished by alydarus (AI-generated: Claude Opus 5.6) */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"
#include "include/shared/battle_stats.h"
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
/* functions of this file on the shared BattleStats */
struct BattleStatsFns : BattleStats {
    bool Guarded() const { return flags7a.b0; }
};
/* functions of this file on the shared Character */
struct Man : Character {
    bool TotallyMullered() const { return health.muller_count_b >= health.stats->totally_mullered_block_count; }
    bool Free() const { return health.flags42.b0 || !health.stats->flags79.b7; }
    bool Special() const { return ((const BattleStatsFns *)health.stats)->Guarded() && Free(); }
};
struct BlockModule {
    char p[0x2c]; Character *man; char p30[0x44 - 0x30]; Character *attacker; int attacker_uid; char p4c[0x60 - 0x4c]; float until; char p64[0x74 - 0x64]; Bits8 f74; Bits8 f75;
};
struct Clock { float now, step; char p8[8]; };
extern "C" Clock D_80360434;
extern "C" void choose_state__11BlockModuleFv(BlockModule *);
extern "C" void break_off_attack__11BlockModuleFP9Character(BlockModule *, Character *);
extern "C" bool BlockModule_start_block(BlockModule *o, Character *hit, int mode, bool again) {
    o->f74.b3 = 1;
    if (again) o->until = D_80360434.now;
    o->f74.b5 = ((const Man *)o->man)->TotallyMullered();
    o->attacker = hit;
    if (hit) o->attacker_uid = hit->uid;
    o->f74.b2 = !again;
    o->f75.b2 = o->man->health.flags42.b0 && mode == 1;
    if (mode == 1) o->f75.b0 = ((const Man *)o->man)->Special();
    else o->f75.b0 = 0;
    o->f74.b7 = o->f75.b0;
    choose_state__11BlockModuleFv(o);
    if (o->man->health.stats->flags79.b5 && !o->man->flags235.b4) break_off_attack__11BlockModuleFP9Character(o, hit);
    bool r = again;
    if (again) r = ((const Man *)o->man)->TotallyMullered();
    o->f75.b3 = r;
    return r;
}


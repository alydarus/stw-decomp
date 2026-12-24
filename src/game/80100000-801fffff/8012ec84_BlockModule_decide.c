/* BlockModule_decide @ 8012ec84 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N2 hand) ; polished by alydarus (AI-generated: Claude Opus 5.6) */
#include "match/ctx.h"
#include "match/combat_module.h"
/* BlockModule: does the host block this time? random 0..99 against its BLOCK_SKILL (5 in BM_DAMAGE_MAGNET mode) */
typedef struct BlockModule {
    CombatModule base;
    u8 x44[0x74 - 0x44];
    Bits8 flags74;
} BlockModule;
extern char sda13_m6630;
s32 Rng_int(s32, s32);
s32 BlockModule_decide(BlockModule *m, Character *attacker, s32 arg2) {
    s32 skill;
    s8 sk;
    s32 r;
    Character *host = m->base.host;
    u8 b;
    if (host->health.mode == 5) {
        b = 5;
    } else {
        b = host->health.stats->block_skill;
    }
    sk = (s8)b;
    skill = sk;
    r = Rng_int((s32)&sda13_m6630, 0x64);
    if (((WHOLE_BYTE(attacker->health.stats->flags77) >> 6) & 3) || (m->base.manager->battle_mode_b == 4)) {
        r *= 2;
    } else {
        if (m->flags74.b6) {
            skill = (sk * 3) >> 1;
        }
        if (arg2 == 1) {
            r = r >> 1;
        }
    }
    return r < skill;
}

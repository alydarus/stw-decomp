/* 801e3868 @ 801e3868  EXACT GC/2.7 -O4,s -str pool -relax_pointers - alydarus (AI-generated); polished by alydarus (AI-generated: Claude Opus 5.6) */
/* constructor of the block module of POWER, CRASSUS and an ARES who is the player (800e55f4), over that of the block
   module (8012d234); it also fills the power task and puts it on the list of 80164588. */
//CPP
#include "match/ctx.h"
#include "match/boss_modules.h"

extern "C" {
typedef void (*FP)();
void fn_801e53d0(); void fn_801e53b0(); void fn_801e5390(); void fn_801e5370();
extern char D_803317AC[];
void fn_8012d234(PowerBlockModule *, CombatManager *, AIChar *, TargetModule *, SteeringHelper *, int, FP, FP, FP, FP, FP);
float fn_80206100(char *);
extern char sda13_m6630;
extern PowerTask D_803CC540;
extern PowerTask *sda13_m7078;
PowerBlockModule *fn_801e3868(PowerBlockModule *m, CombatManager *manager, AIChar *host, TargetModule *navigator, SteeringHelper *steering) {
    fn_8012d234(m, manager, host, navigator, steering, 17, fn_801e53d0, fn_801e53b0, fn_801e5390, 0, fn_801e5370);
    m->block.base.vtbl = D_803317AC;
    AIChar *o = m->block.base.host;
    D_803CC540.owner = o;
    D_803CC540.next = sda13_m7078;
    sda13_m7078 = &D_803CC540;
    o->combat_mgr->power_task = &D_803CC540;
    D_803CC540.guard_min = 0.1f;
    D_803CC540.flags.b0 = 0; D_803CC540.flags.b1 = 0; D_803CC540.flags.b2 = 0; D_803CC540.flags.b3 = 0; D_803CC540.flags.b5 = 0; D_803CC540.flags.b6 = 0;
    D_803CC540.guard_max = 0.3f;
    D_803CC540.lo = 0.2f;
    D_803CC540.hi = 0.35f;
    D_803CC540.x38 = 0.333f;
    D_803CC540.chance = 0.5f;
    D_803CC540.target = 0;
    float range = D_803CC540.hi - D_803CC540.lo;
    float fraction = fn_80206100(&sda13_m6630);
    D_803CC540.value = range * fraction + D_803CC540.lo;
    D_803CC540.timer = 0.0f;
    float guard_range = D_803CC540.guard_max - D_803CC540.guard_min;
    float guard_fraction = fn_80206100(&sda13_m6630);
    D_803CC540.guard_limit = guard_range * guard_fraction + D_803CC540.guard_min;
    D_803CC540.guard_time = 0.0f;
    m->block.base.alt_id = 3;
    return m;
}
}

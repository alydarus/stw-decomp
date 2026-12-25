/* 8012af04 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func TargetModule_set_shared_target_crowd; polished by alydarus (AI-generated: Claude Opus 5.6) */
//CPP
/* battle stats fields named from include/include/battlestats_generated.h (record pointed to by character +0x310, health_generated.h) */
#include "match/ctx.h"

/* Changes the target number v of o->time_since_clash, letting go of the current opponent (o->x2c) first: release() is 80126404. FarthestAttacker() and its use are those of the exact siblings 801271a0 and 80128000. */
typedef struct 
{
  u8 b0 : 1;
  u8 b1 : 1;
  u8 b2 : 1;
  u8 b3 : 1;
  u8 b4 : 1;
  u8 b5 : 1;
  u8 b6 : 1;
  u8 b7 : 1;
} F8;
typedef struct 
{
  char p[0x10];
  u8 lone_attackers;
  char p11;
  u16 crowd_attackers;
  char p14[4];
  u32 target_crowd;
} Cnt;
typedef struct 
{
  char p[0x73];
  u8 ideal_min_attackers;
  signed char effective_attacker_num;
} St;
typedef struct Ch
{
  char p[0x310];
  St *stats;
  char p314[0x430 - 0x314];
  F8 f430;
  char p431[3];
  u32 attacker_num_sum;
  struct Pa *farthest_attacker;
  char p43c[0x520 - 0x43c];
  Cnt *crowd;
  struct Pa *FarthestAttacker() const { return farthest_attacker; }
} Ch;
typedef struct Pa
{
  char p[0x310];
  St *stats;
  char p314[0x520 - 0x314];
  Cnt *crowd;
} Pa;
typedef struct 
{
  char p[0x24];
  Pa *owner;
  char p28[4];
  Ch *target;
  Ch *prev_target;
  char p34[4];
  float scan_timer;
  char p3c[4];
  int target_change;
  char p44[0x74 - 0x44];
  F8 f74;
  char p75[0xa0 - 0x75];
  u32 target_crowd;
} O;
extern "C" void Tactics_LeaveGroup(void *, Pa *);
static inline void release(O *o)
{
    if (o->target && o->target->crowd) {
        if (o->owner->crowd) o->target->crowd->crowd_attackers--;
        else o->target->crowd->lone_attackers--;
    }
    if (o->f74.b2) {
        o->f74.b1 = 1;
        o->f74.b2 = 0;
    }
    if (o->target) {
        Ch *h;
        Tactics_LeaveGroup(&o->target->stats, o->owner);
        h = o->target;
        if (h->attacker_num_sum > o->owner->stats->effective_attacker_num) h->attacker_num_sum -= o->owner->stats->effective_attacker_num;
        else h->attacker_num_sum = 0;
        h->f430.b0 = h->attacker_num_sum >= h->stats->ideal_min_attackers;
        h->f430.b1 = h->attacker_num_sum >= h->stats->ideal_min_attackers * 2;
        o->f74.b6 = 1;
        o->scan_timer = 0.0f;
        if (o->target->FarthestAttacker() == o->owner) o->target->farthest_attacker = 0;
    }
    o->f74.b0 = 1;
    o->prev_target = o->target;
    o->target_change = 1;
    o->target = 0;
}
extern "C" void TargetModule_set_shared_target_crowd(O *o, u32 v, s32 unused) {
    if (v == o->owner->crowd->target_crowd) return;
    if (v == o->target_crowd) return;
    release(o);
    o->owner->crowd->target_crowd = v;
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(St, AT(St, ideal_min_attackers, Shared_BattleStats, ideal_min_attackers) && AT(St, effective_attacker_num, Shared_BattleStats, effective_attacker_num));
SAME_LAYOUT(Ch, AT(Ch, stats, Shared_Character, health.stats) && AT(Ch, f430, Shared_Character, health.flags120) && AT(Ch, attacker_num_sum, Shared_Character, health.attacker_num_sum) &&
    AT(Ch, farthest_attacker, Shared_Character, health.farthest_attacker) && AT(Ch, crowd, Shared_Character, crowd));
SAME_LAYOUT(Pa, AT(Pa, stats, Shared_Character, health.stats) && AT(Pa, crowd, Shared_Character, crowd));

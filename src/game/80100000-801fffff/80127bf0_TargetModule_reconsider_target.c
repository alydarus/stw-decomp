/* 80127bf0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func TargetModule_reconsider_target; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* the navigator (include/match/target_module.h): +0x28 control (the combat manager), +0x2c the target */
/* battle stats fields named from include/include/battlestats_generated.h (record pointed to by character +0x310, health_generated.h) */
/* combat manager (character +0x548) fields named from the AI modules spec: +0x11c melee flag 0/1/2, +0x12c script override, +0x134/+0x138 battle modes A/B */
#include "match/ctx.h"
#include "include/shared/character.h"
#include "include/shared/battle_stats.h"
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned int u32;
typedef struct SteeringHelper
{
  char p0[0x66];
  Bits8 flags66;
} SteeringHelper;
typedef struct O
{
  char p0[0x24];
  Character *owner;
  CombatManager *manager;
  Character *target;
  char p30[0x74 - 0x30];
  Bits8 flags74;
  char p75[0xa4 - 0x75];
  int mode;
  char pa8[0xbc - 0xa8];
  float interest_timer;
  float acquire_time;
  char pc4[2];
  u8 ownerOctant;
} O;
extern float sda2_m6298;
extern const float sda2_m6240 = 1.0f;
extern const float sda2_m6288 = 144.0f;
extern float sda2_m623c;
extern const float sda2_m6238 = 1.5f;
extern const float sda2_m628c = 5.0f;
extern float D_80360434[];
extern int sda_m6630;
u8 TargetModule_is_candidate(O *, Character *);
u8 TargetModule_is_free_target(O *, Character *, float);
void TargetModule_set_target(O *, Character *, int, float);
u8 attacker_in_front_of(Character *, Character *, float);
float Rng_float(int *);
u8 Tactics_IsInFirstPlace(Health *, Character *);
Character *Tactics_FindFlaggedLeader(Health *, u8);
void TargetModule_reconsider_target(O *o, u8 flag)
{
    Character *a = o->owner;
    Character *t;
    int n;
    Character *m;
    Character *pick;
    Character *best;
    int i;
    int bi;
    int bestv;
    int j;
    if (a->health.stats->flags79.b1) {
        for (i = 0; i < a->enemy_count; i++) {
            t = a->enemies.items[i];
            if (t->activity.data.id == 0x20) {
                if (o->mode == 6 && !TargetModule_is_candidate(o, t)) return;
                TargetModule_set_target(o, t, 1, o->owner->enemy_dist2.items[i]);
                return;
            }
        }
    }
    if ((flag || !o->target || o->acquire_time < D_80360434[0] - sda2_m6240) && a->enemy_count != 0) {
        m = a->enemies.items[0];
        if (m != o->target && TargetModule_is_free_target(o, m, sda2_m6288)) {
            if (!o->target) {
                TargetModule_set_target(o, m, 1, o->owner->enemy_dist2.items[0]);
            } else if (o->owner->enemy_dist2.items[0] < 1.25f * (1.25f * o->owner->health.dist_sq) && attacker_in_front_of(o->owner, m, sda2_m6238)) {
                TargetModule_set_target(o, m, 1, o->owner->enemy_dist2.items[0]);
                return;
            }
        }
    }
    o->interest_timer = o->interest_timer - o->manager->frame_time;
    if (!flag && !o->flags74.b1) return;
    if (o->target && !(o->interest_timer < sda2_m6298) && !o->manager->steering->flags66.b0) return;
    {
        float r = Rng_float(&sda_m6630);
        o->interest_timer = sda2_m628c + sda2_m628c * r;
    }
    if (!flag && o->manager->melee_flag == 1) return;
    if (!flag) {
        Character *c = o->target;
        if (!c) return;
        if (!c->health.flags120.b0) return;
        if (Tactics_IsInFirstPlace(&o->owner->health, c)) return;
    }
    best = Tactics_FindFlaggedLeader(&o->owner->health, o->ownerOctant);
    if (best && best != o->target && TargetModule_is_free_target(o, best, sda2_m6288)) {
        TargetModule_set_target(o, best, 1, best->health.dist_sq);
        return;
    }
    pick = 0;
    bestv = 0;
    n = o->owner->enemy_count;
    for (j = 0; j < n; j++) {
        t = o->owner->enemies.items[j];
        if (t != o->target && TargetModule_is_free_target(o, t, sda2_m6288)) {
            int v = t->health.stats->ideal_min_attackers - t->health.attacker_num_sum;
            if (v > bestv) {
                bi = j;
                pick = t;
                bestv = v;
            }
        }
    }
    if (pick) TargetModule_set_target(o, pick, 1, o->owner->enemy_dist2.items[bi]);
}

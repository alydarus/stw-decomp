/* 80127bf0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80127bf0; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* the navigator (include/match/target_module.h): +0x28 control (the combat manager), +0x2c the target */
/* battle stats fields named from include/include/battlestats_generated.h (record pointed to by character +0x310, health_generated.h) */
/* combat manager (character +0x548) fields named from the AI modules spec: +0x11c melee flag 0/1/2, +0x12c script override, +0x134/+0x138 battle modes A/B */
#include "match/ctx.h"
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned int u32;
typedef struct F8
{
  u8 a0 : 1;
  u8 a1 : 1;
  u8 a2 : 1;
  u8 a3 : 1;
  u8 a4 : 1;
  u8 a5 : 1;
  u8 a6 : 1;
  u8 a7 : 1;
} F8;
typedef struct Q
{
  char p0[0x73];
  u8 ideal_min_attackers;
} Q;
typedef struct T
{
  char p0[0x254];
  int activity_id;
  char p258[0x310 - 0x258];
  Q *stats;
  char p314[0x320 - 0x314];
  float dist_sq;
  char p324[0x430 - 0x324];
  F8 flags430;
  char p431[3];
  int attacker_num_sum;
} T;
typedef struct P
{
  char p0[0x79];
  F8 flags_79;
} P;
typedef struct S3
{
  P *stats;
  char p4[0xc];
  float dist_sq;
} S3;
typedef struct A
{
  char p0[0x310];
  S3 stats;
  char p324[0x588 - 0x324];
  T **enemies;
  char p58c[4];
  float *enemy_dist2;
  char p594[4];
  int enemy_count;
} A;
typedef struct C
{
  char p0[0x66];
  F8 flags66;
} C;
typedef struct B
{
  char p0[0x108];
  C *steering;
  char p10c[0x118 - 0x10c];
  float frame_time;
  int melee_flag;
} B;
typedef struct O
{
  char p0[0x24];
  A *owner;
  B *manager;
  T *target;
  char p30[0x74 - 0x30];
  F8 flags74;
  char p75[0xa4 - 0x75];
  int mode;
  char pa8[0xbc - 0xa8];
  float interest_timer;
  float acquire_time;
  char pc4[2];
  u8 ownerOctant;
} O;
extern float sda2_m6298;
extern float sda2_m6240;
extern float sda2_m6288;
extern float sda2_m623c;
extern float sda2_m6238;
extern float sda2_m628c;
extern float D_80360434[];
extern int sda_m6630;
u8 fn_80129a84(O *, T *);
u8 fn_8012b0ac(O *, T *, float);
void fn_80125968(O *, T *, int, float);
u8 attacker_in_front_of(A *, T *, float);
float Rng_float(int *);
u8 Tactics_IsInFirstPlace(S3 *, T *);
T *fn_80127f40(S3 *, u8);
void fn_80127bf0(O *o, u8 flag)
{
    A *a = o->owner;
    T *t;
    int n;
    T *m;
    T *pick;
    T *best;
    int i;
    int bi;
    int bestv;
    int j;
    if (a->stats.stats->flags_79.a1) {
        for (i = 0; i < a->enemy_count; i++) {
            t = a->enemies[i];
            if (t->activity_id == 0x20) {
                if (o->mode == 6 && !fn_80129a84(o, t)) return;
                fn_80125968(o, t, 1, o->owner->enemy_dist2[i]);
                return;
            }
        }
    }
    if ((flag || !o->target || o->acquire_time < D_80360434[0] - sda2_m6240) && a->enemy_count != 0) {
        m = a->enemies[0];
        if (m != o->target && fn_8012b0ac(o, m, sda2_m6288)) {
            if (!o->target) {
                fn_80125968(o, m, 1, o->owner->enemy_dist2[0]);
            } else if (o->owner->enemy_dist2[0] < 1.25f * (1.25f * o->owner->stats.dist_sq) && attacker_in_front_of(o->owner, m, sda2_m6238)) {
                fn_80125968(o, m, 1, o->owner->enemy_dist2[0]);
                return;
            }
        }
    }
    o->interest_timer = o->interest_timer - o->manager->frame_time;
    if (!flag && !o->flags74.a1) return;
    if (o->target && !(o->interest_timer < sda2_m6298) && !o->manager->steering->flags66.a0) return;
    {
        float r = Rng_float(&sda_m6630);
        o->interest_timer = sda2_m628c + sda2_m628c * r;
    }
    if (!flag && o->manager->melee_flag == 1) return;
    if (!flag) {
        T *c = o->target;
        if (!c) return;
        if (!c->flags430.a0) return;
        if (Tactics_IsInFirstPlace(&o->owner->stats, c)) return;
    }
    best = fn_80127f40(&o->owner->stats, o->ownerOctant);
    if (best && best != o->target && fn_8012b0ac(o, best, sda2_m6288)) {
        fn_80125968(o, best, 1, best->dist_sq);
        return;
    }
    pick = 0;
    bestv = 0;
    n = o->owner->enemy_count;
    for (j = 0; j < n; j++) {
        t = o->owner->enemies[j];
        if (t != o->target && fn_8012b0ac(o, t, sda2_m6288)) {
            int v = t->stats->ideal_min_attackers - t->attacker_num_sum;
            if (v > bestv) {
                bi = j;
                pick = t;
                bestv = v;
            }
        }
    }
    if (pick) fn_80125968(o, pick, 1, o->owner->enemy_dist2[bi]);
}

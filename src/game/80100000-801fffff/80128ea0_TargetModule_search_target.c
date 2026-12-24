/* TargetModule_search_target @ 80128ea0  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra); polished by alydarus (AI-generated: Claude Opus 5.6) */
/* AI-generated. TargetModule_search_target: AI target scan, exact with .sdata2 literals (1.0f, 144.0f, 1e30f) instead of extern sda2 names.
   Evidence: the DOL tests t twice on the same cr0 (beq 801291bc and 801291e4) = the original if (t && t != target) inside if (t).
   Evidence: mark_scan() stores happen twice in the DOL (before and inside the mode 6 branch). */
/* GC 80128f58..84 tests eight slots of stride 0x14, each with a target and a flag at relative +0x13. The pointer at actor+0x310 leads to BattleStats.flags79. */
#include "match/ctx.h"
#include "include/shared/character.h"
#include "include/shared/battle_stats.h"
typedef struct TargetModule {
    char p0[0x24]; Character *owner; CombatManager *brain; Character *target; char p30[8]; float timer; char p3c[0x74 - 0x3c]; Bits8 flags74;
    char p75[0x90 - 0x75]; Character **candidates; u32 candidate_count; char p98[0xa4 - 0x98]; int mode;
} TargetModule;
extern char D_80358f58[];
void TargetModule_reconsider_target(TargetModule *, int);
u8 TargetModule_can_attack(TargetModule *, Character *, int, int, float);
u8 TargetModule_is_free_target(TargetModule *, Character *, float);
void TargetModule_set_target(TargetModule *, Character *, int, float);
Character *ActiveCharacters_FindNearestTarget(void *, Character *);

static inline Character *held_slot(Health *s) {
    s8 i;
    if (s->flagged_groups == 0) return 0;
    for (i = 0; i < 8; i++) {
        Character *t = s->groups[i].leader;
        if (t && s->groups[i].flags.b0) return t;
    }
    return 0;
}

static inline void mark_scan(CombatManager *b) {
    b->flags128.b4 = 1;
    b->flags128.b3 = 0;
}

void TargetModule_search_target(TargetModule *o) {
    if (o->target) {
        TargetModule_reconsider_target(o, 0);
        return;
    }
    if (o->flags74.b6 || o->brain->flags128.b3) {
        int n;
        Character *t;
        int i;
        if (o->owner->health.stats->flags79.b1) {
            o->timer = 0.0f;
        } else {
            o->timer = 1.0f;
            o->flags74.b6 = 0;
        }
        t = held_slot(&o->owner->health);
        if (t != o->target && TargetModule_can_attack(o, t, 1, 1, t->health.dist_sq)) {
            TargetModule_set_target(o, t, 1, t->health.dist_sq);
            return;
        }
        n = o->owner->enemy_count;
        for (i = 0; i < n; i++) {
            t = o->owner->enemies.items[i];
            if (t != o->target && TargetModule_is_free_target(o, t, 144.0f)) {
                TargetModule_set_target(o, t, 1, o->owner->enemy_dist2.items[i]);
                return;
            }
        }
    } else {
        o->timer -= o->brain->frame_time;
        if (o->timer <= 0.0f) {
            o->timer = 1.0f;
            o->flags74.b6 = 1;
        }
    }
    if (o->target != 0) return;
    if (!o->brain->flags128.b3) return;
    mark_scan(o->brain);
    if (o->mode == 6) {
        float d;
        Character *best = 0;
        float bd = 1e30f;
        u32 k;
        mark_scan(o->brain);
        for (k = 0; k < o->candidate_count; k++) {
            Character *t = o->candidates[k];
            if (t) {
                Character *a = o->owner;
                float dx, dy, dz;
                dy = a->pos.y - t->pos.y;
                dz = a->pos.z - t->pos.z;
                dx = a->pos.x - t->pos.x;
                d = dx * dx + dy * dy + dz * dz;
                if (d < bd && t != o->target && TargetModule_is_free_target(o, t, 144.0f)) {
                    bd = d;
                    best = t;
                }
            }
        }
        if (best) TargetModule_set_target(o, best, 1, bd);
    } else {
        Character *t = ActiveCharacters_FindNearestTarget(D_80358f58, o->owner);
        if (t) {
            Character *a = o->owner;
            float dz = a->pos.z - t->pos.z;
            float dx = a->pos.x - t->pos.x;
            float d = dx * dx + dz * dz;
            if (t && t != o->target) TargetModule_set_target(o, t, 1, d);
        }
    }
    o->brain->flags128.b4 = 0;
}

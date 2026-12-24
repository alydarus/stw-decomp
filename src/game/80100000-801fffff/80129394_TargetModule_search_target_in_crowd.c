/* TargetModule_search_target_in_crowd @ 80129394  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra) */
/* AI-generated. Clean, named rewrite of the machine-tuned catalogued source: literals instead of extern sda2
   constants, named structs.
   Target lock update: prefers the held item's target, then the nearby list (144 = 12^2 range), then the
   closest valid target in the list when the lock button was pressed.
   GC 801295f0/600/608 subtracts y, x, z after scheduling. The source declares dy, dz, dx;
   80129604..610 squares y, accumulates x, then z. Xbox 000c89a0 also walks the candidate list. */
#include "match/ctx.h"
#include "include/shared/character.h"

typedef struct Character Character;
typedef struct Crowd { Character *first; } Crowd;
typedef struct TargetModule {
    char p0[0x24];
    Character *player;
    CombatManager *pad;
    Character *locked;
    char p30[0x38 - 0x30];
    f32 timer;
    char p3c[0x74 - 0x3c];
    Bits8 f74;
    char p75[0xa0 - 0x75];
    Crowd *list;
} TargetModule;

void TargetModule_reconsider_target_in_crowd(TargetModule *l, int a);
u8 TargetModule_can_attack(TargetModule *l, Character *t, int a, int b, f32 d);
void TargetModule_set_target(TargetModule *l, Character *t, int a, f32 d);
u8 TargetModule_is_free_target(TargetModule *l, Character *t, f32 d);

static inline Character *held(Health *v)
{
    s8 i;
    if (v->flagged_groups == 0) return 0;
    for (i = 0; i < 8; i++) {
        if (v->groups[i].leader && v->groups[i].flags.b0) return v->groups[i].leader;
    }
    return 0;
}

void TargetModule_search_target_in_crowd(TargetModule *l)
{
    if (l->list == 0) return;
    if (l->locked) {
        TargetModule_reconsider_target_in_crowd(l, 0);
        return;
    }
    if (l->f74.b6 || l->pad->flags128.b3) {
        Character *t;
        l->timer = 1.0f;
        l->f74.b6 = 0;
        t = held(&l->player->health);
        if (t && t != l->locked && t->crowd == l->list && TargetModule_can_attack(l, t, 1, 1, t->health.dist_sq)) {
            TargetModule_set_target(l, t, 1, t->health.dist_sq);
            return;
        }
        {
            int n;
            Character *u;
            int i;
            n = l->player->enemy_count;
            for (i = 0; i < n; i++) {
                u = l->player->enemies.items[i];
                if (u && u != l->locked && u->crowd == l->list && TargetModule_is_free_target(l, u, 144.0f)) {
                    TargetModule_set_target(l, u, 1, l->player->enemy_dist2.items[i]);
                    return;
                }
            }
        }
    } else {
        l->timer = l->timer - l->pad->frame_time;
        if (l->timer <= 0.0f) {
            l->timer = 1.0f;
            l->f74.b6 = 1;
        }
    }
    if (l->locked == 0 && l->pad->flags128.b3) {
        CombatManager *p = l->pad;
        f32 d;
        f32 best;
        Character *bt;
        Character *u;
        p->flags128.b4 = 1;
        best = 1e30f;
        bt = 0;
        p->flags128.b3 = 0;
        for (u = l->list->first; u; u = u->next_in_crowd) {
            Character *pl = l->player;
            f32 dx, dy, dz;
            dy = pl->pos.y - u->pos.y;
            dz = pl->pos.z - u->pos.z;
            dx = pl->pos.x - u->pos.x;
            d = dx * dx + dy * dy + dz * dz;
            if (d < best && u != l->locked && TargetModule_is_free_target(l, u, d)) {
                best = d;
                bt = u;
            }
        }
        if (bt) TargetModule_set_target(l, bt, 1, best);
        l->pad->flags128.b4 = 0;
    }
}

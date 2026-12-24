/* 801288a8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func TargetModule_find_target_near_named; polished by alydarus (AI-generated: Claude Opus 5.6) */
//CPP
/* combat manager (character +0x548) fields named from the AI modules spec: +0x11c melee flag 0/1/2, +0x12c script override, +0x134/+0x138 battle modes A/B */
/* character field names from include/include/character_generated.h (hp: health +0x310 plus 0xa, ai_character.h) */
#include "match/ctx.h"
#include "include/shared/character.h"

typedef unsigned char u8;
typedef struct Character Character;
/* the navigator (combat manager +0x104, AI modules spec): +0x2c target, +0x3c flags */
typedef struct TargetModule { char p0[0x2c]; void *target; char p30[0xc]; Bits8 order_flags; char p3d[0x98 - 0x3d]; void *wantedId; } TargetModule;
typedef struct { char p0[0x2c]; Character *target; char p30[0x50]; Character *named_target; } T;
struct V { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32(); virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41(); virtual void *get(); };
extern "C" Character *sda_m7708;
extern "C" char D_8035b330[];
extern "C" V *EntityManager_get_entity_mapped(void *, void *);
extern "C" void TargetModule_set_target(T *, Character *, int, float);
extern "C" u8 TargetModule_is_free_target(T *, Character *, float);
extern "C" u8 attacker_in_front_of(Character *, Character *, float);
extern "C" void TargetModule_find_target_near_named(T *t) {
    Character *me = t->named_target;
    int n = me->enemy_count;
    Character *e;
    int i, j, k;
    if (me->health.hp < 0x32) {
        for (i = 0; i < n; i++) {
            Character *m = t->named_target;
            float dx, dz;
            e = m->enemies.items[i];
            dz = e->pos.z - m->pos.z;
            dx = e->pos.x - m->pos.x;
            if (e == sda_m7708 || e->combat_mgr == 0) {
                TargetModule_set_target(t, e, 1, m->enemy_dist2.items[i]);
                return;
            }
            if (e != t->target && dx * dx + dz * dz <= 25.0f) {
                TargetModule *s = e->combat_mgr->navigator;
                void *own;
                if (s->order_flags.b4) {
                    if (s->wantedId) {
                        V *v = EntityManager_get_entity_mapped(D_8035b330, s->wantedId);
                        own = v->get();
                    } else {
                        own = 0;
                    }
                } else {
                    own = s->target;
                }
                if (own == t->named_target && e->combat_mgr->melee_flag == 1 && TargetModule_is_free_target(t, e, 144.0f)) {
                    TargetModule_set_target(t, e, 1, t->named_target->enemy_dist2.items[i]);
                    return;
                }
            }
        }
    }
    for (j = n - 1; j >= 0; j--) {
        Character *m = t->named_target;
        float dx, dz;
        e = m->enemies.items[j];
        dz = e->pos.z - m->pos.z;
        dx = e->pos.x - m->pos.x;
        if (e != t->target && dx * dx + dz * dz <= 64.0f && !attacker_in_front_of(m, e, 0.0f) && TargetModule_is_free_target(t, e, 144.0f)) {
            TargetModule_set_target(t, e, 1, t->named_target->enemy_dist2.items[j]);
            return;
        }
        for (k = n - 1; k >= 0; k--) {
            Character *m2 = t->named_target;
            float dx2, dz2;
            e = m2->enemies.items[k];
            dz2 = e->pos.z - m2->pos.z;
            dx2 = e->pos.x - m2->pos.x;
            if (e != t->target && dx2 * dx2 + dz2 * dz2 <= 64.0f && TargetModule_is_free_target(t, e, 144.0f)) {
                TargetModule_set_target(t, e, 1, t->named_target->enemy_dist2.items[k]);
                return;
            }
        }
    }
}

/* 801288a8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801288a8; polished by alydarus (AI-generated: Claude Opus 5.6) */
//CPP
/* combat manager (character +0x548) fields named from the AI modules spec: +0x11c melee flag 0/1/2, +0x12c script override, +0x134/+0x138 battle modes A/B */
/* character field names from include/include/character_generated.h (hp: health +0x310 plus 0xa, ai_character.h) */
#include "match/ctx.h"

typedef unsigned char u8;
typedef struct { u8 b0 : 1; u8 b1 : 1; u8 b2 : 1; u8 b3 : 1; u8 b4 : 1; u8 b5 : 1; u8 b6 : 1; u8 b7 : 1; } BA;
typedef struct E E;
/* the navigator (combat manager +0x104, AI modules spec): +0x2c target, +0x3c flags */
typedef struct { char p0[0x2c]; void *target; char p30[0xc]; BA order_flags; char p3d[0x98 - 0x3d]; void *wantedId; } S;
typedef struct { char p0[0x104]; S *navigator; char p108[0x11c - 0x108]; int melee_flag; } C;
struct E {
    char p0[0x14]; float pos_x; char p18[4]; float pos_z; char p20[0x31a - 0x20]; short hp;
    char p31c[0x548 - 0x31c]; C *combat_mgr; char p54c[0x588 - 0x54c]; E **enemies; char p58c[4]; float *enemy_dist2; char p594[4]; int enemy_count;
};
typedef struct { char p0[0x2c]; E *target; char p30[0x50]; E *named_target; } T;
struct V { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32(); virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41(); virtual void *get(); };
extern "C" E *sda_m7708;
extern "C" char D_8035b330[];
extern "C" V *EntityManager_get_entity_mapped(void *, void *);
extern "C" void fn_80125968(T *, E *, int, float);
extern "C" u8 fn_8012b0ac(T *, E *, float);
extern "C" u8 attacker_in_front_of(E *, E *, float);
extern "C" void fn_801288a8(T *t) {
    E *me = t->named_target;
    int n = me->enemy_count;
    E *e;
    int i, j, k;
    if (me->hp < 0x32) {
        for (i = 0; i < n; i++) {
            E *m = t->named_target;
            float dx, dz;
            e = m->enemies[i];
            dz = e->pos_z - m->pos_z;
            dx = e->pos_x - m->pos_x;
            if (e == sda_m7708 || e->combat_mgr == 0) {
                fn_80125968(t, e, 1, m->enemy_dist2[i]);
                return;
            }
            if (e != t->target && dx * dx + dz * dz <= 25.0f) {
                S *s = e->combat_mgr->navigator;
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
                if (own == t->named_target && e->combat_mgr->melee_flag == 1 && fn_8012b0ac(t, e, 144.0f)) {
                    fn_80125968(t, e, 1, t->named_target->enemy_dist2[i]);
                    return;
                }
            }
        }
    }
    for (j = n - 1; j >= 0; j--) {
        E *m = t->named_target;
        float dx, dz;
        e = m->enemies[j];
        dz = e->pos_z - m->pos_z;
        dx = e->pos_x - m->pos_x;
        if (e != t->target && dx * dx + dz * dz <= 64.0f && !attacker_in_front_of(m, e, 0.0f) && fn_8012b0ac(t, e, 144.0f)) {
            fn_80125968(t, e, 1, t->named_target->enemy_dist2[j]);
            return;
        }
        for (k = n - 1; k >= 0; k--) {
            E *m2 = t->named_target;
            float dx2, dz2;
            e = m2->enemies[k];
            dz2 = e->pos_z - m2->pos_z;
            dx2 = e->pos_x - m2->pos_x;
            if (e != t->target && dx2 * dx2 + dz2 * dz2 <= 64.0f && fn_8012b0ac(t, e, 144.0f)) {
                fn_80125968(t, e, 1, t->named_target->enemy_dist2[k]);
                return;
            }
        }
    }
}

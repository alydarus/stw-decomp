/* 802600b4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func AresSpecialModule_late_update */
#include "match/ares.h"
#include "include/power_state.h"
extern Ares *sda_m62a8;
extern int sda_m6630;
extern char D_8035b330[];
extern void Ares_EnableEffect0(Ares *);
extern void Ares_DisableEffect0(Ares *);
extern void Ares_UpdateEffects(Ares *);
extern void EntityManager_throw_pickup(char *, Character *, V4 *, int, int, int, int);
extern int Rng_int(int *, int);
static inline short maxhp(Character *p) { return p->health.stats->max_health; }
static inline Character *pop(void) {
    Ares *g = sda_m62a8;
    int i;
    for (i = 0; i < 50; i++) {
        if (g->fighter[i] && g->fighter[i]->flags233.b3) {
            Character *e = g->fighter[i];
            g->fighter[i] = 0;
            return e;
        }
    }
    return 0;
}
void AresSpecialModule_late_update(AresSpecialModule *t) {
    Character *e;
    PowerState *m;
    m = t->host->power;
    if (m) {
        if (m->power_active || m->guard) {
            sda_m62a8->extra_shine = 0x1fd;
            Ares_EnableEffect0(sda_m62a8);
        } else {
            Ares_DisableEffect0(sda_m62a8);
        }
        Ares_UpdateEffects(sda_m62a8);
    }
    e = pop();
    if (e && t->target) {
        int p;
        if (e->char_type == 2) {
            V4 v;
            v.x = e->pos.x; v.y = e->pos.y; v.z = e->pos.z; v.w = e->pos.w;
            EntityManager_throw_pickup(D_8035b330, e, &v, 10, 10, 0, 0);
        }
        p = 0;
        switch (e->char_type) {
        case 3: p = 0; break;
        case 5: p = 0x14; break;
        case 2: p = 0; break;
        case 4: p = 0; break;
        case 0x1c: p = 0x14; break;
        case 0x4d: p = 0x32; break;
        case 0x2b: p = 0x32; break;
        case 0x2d: p = 0x50; break;
        case 7: p = 0x50; break;
        case 0x2a: p = 0x64; break;
        case 0x34: p = 0; break;
        }
        if (p != 0) {
            if (t->target->health.hp < maxhp(t->target) >> 1) p += 0x14;
            if (Rng_int(&sda_m6630, 100) < p) {
                V4 v;
                v.x = e->pos.x; v.y = e->pos.y; v.z = e->pos.z; v.w = e->pos.w;
                EntityManager_throw_pickup(D_8035b330, e, &v, 1, 10, 0, 0);
            }
        }
    }
}

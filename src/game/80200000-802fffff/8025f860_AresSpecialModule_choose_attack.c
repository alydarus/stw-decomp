/* 8025f860 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func AresSpecialModule_choose_attack */
#include "match/ares.h"
extern Ares *sda_m62a8;
extern void AresSpecialModule_pick_attack_phase1(AresSpecialModule *);
extern void AresSpecialModule_pick_attack_phase3(AresSpecialModule *);
extern void AresSpecialModule_pick_attack_phase4(AresSpecialModule *);

static inline int count_alive(void)
{
    Character *e;
    Character **l = sda_m62a8->fighter;
    int n = 0;
    int i;
    for (i = 0; i < 50; i++) {
        e = l[i];
        if (e && !e->flags23a.b1 && e->health.hp != 0)
            n++;
    }
    return n;
}

void AresSpecialModule_choose_attack(AresSpecialModule *o)
{
    int max;

    switch (o->phase) {
    case 0:
        if (count_alive() > 1) {
            max = o->host->health.stats->max_health;
            if (o->host->health.hp > max - 600)
                return;
        }
        if (!o->flags.b4) {
            o->step = 5;
            o->flags.b4 = 1;
        } else {
            o->step = 3;
            o->phase = 1;
        }
        break;
    case 1:
        max = o->host->health.stats->max_health;
        if (o->host->health.hp > 0.666f * max) {
            AresSpecialModule_pick_attack_phase1(o);
        } else {
            o->step = 4;
            o->phase = 2;
            o->flags.b5 = 0;
        }
        break;
    case 2:
        if (!o->flags.b5) {
            o->step = 4;
            break;
        }
        o->phase = 3;
    case 3:
        max = o->host->health.stats->max_health;
        if (o->host->health.hp < 0.2f * max)
            o->phase = 4;
        AresSpecialModule_pick_attack_phase3(o);
        break;
    case 4:
        AresSpecialModule_pick_attack_phase4(o);
        break;
    }
    o->time = 0.0f;
}

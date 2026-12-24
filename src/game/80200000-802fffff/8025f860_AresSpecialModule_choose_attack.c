/* 8025f860 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func AresSpecialModule_choose_attack */
#include "match/ctx.h"
#include "include/shared/character.h"
#include "include/shared/battle_stats.h"
typedef unsigned char u8;
typedef short s16;
typedef struct O {
    char p0[0x2c];
    Character *x2c;
    char p30[0x44 - 0x30];
    float x44;
    char p48[0x58 - 0x48];
    int x58;
    char p5c[0x64 - 0x5c];
    int x64;
    char p68[0x7c - 0x68];
    Bits8 x7c;
} O;
extern Character **sda_m62a8;
extern void AresSpecialModule_pick_attack_phase1(O *);
extern void AresSpecialModule_pick_attack_phase3(O *);
extern void AresSpecialModule_pick_attack_phase4(O *);

static inline int count_alive(void)
{
    Character *e;
    Character **l = sda_m62a8;
    int n = 0;
    int i;
    for (i = 0; i < 50; i++) {
        e = l[i];
        if (e && !e->flags23a.b1 && e->health.hp != 0)
            n++;
    }
    return n;
}

void AresSpecialModule_choose_attack(O *o)
{
    int max;

    switch (o->x64) {
    case 0:
        if (count_alive() > 1) {
            max = o->x2c->health.stats->max_health;
            if (o->x2c->health.hp > max - 600)
                return;
        }
        if (!o->x7c.b4) {
            o->x58 = 5;
            o->x7c.b4 = 1;
        } else {
            o->x58 = 3;
            o->x64 = 1;
        }
        break;
    case 1:
        max = o->x2c->health.stats->max_health;
        if (o->x2c->health.hp > 0.666f * max) {
            AresSpecialModule_pick_attack_phase1(o);
        } else {
            o->x58 = 4;
            o->x64 = 2;
            o->x7c.b5 = 0;
        }
        break;
    case 2:
        if (!o->x7c.b5) {
            o->x58 = 4;
            break;
        }
        o->x64 = 3;
    case 3:
        max = o->x2c->health.stats->max_health;
        if (o->x2c->health.hp < 0.2f * max)
            o->x64 = 4;
        AresSpecialModule_pick_attack_phase3(o);
        break;
    case 4:
        AresSpecialModule_pick_attack_phase4(o);
        break;
    }
    o->x44 = 0.0f;
}

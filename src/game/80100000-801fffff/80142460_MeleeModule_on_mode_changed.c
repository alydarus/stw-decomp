/* 80142460 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func MeleeModule_on_mode_changed */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef struct MeleeModule { char p0[0x28]; CombatManager *manager; Character *host; char p30[0xc]; Character *target; char p40[0xc]; float attack_timer; char p50[0x14]; Bits8 flags64; } MeleeModule;
extern int sda_m6630;
extern float Rng_float(int *);
extern void ResetAttackInterval__7TacticsFv(void *);
extern void ScaleAttackInterval__7TacticsFf(void *, float);
extern void SetAttackSelectionFrames__7TacticsFi(void *, int);
extern void ResetAttackSelectionFrames__7TacticsFv(void *);
extern void MeleeModule_choose_state(MeleeModule *);

static inline void rate(MeleeModule *t, float s) {
    float z0 = 0.0f;
    float a;
    ScaleAttackInterval__7TacticsFf(&t->host->health, s);
    a = 0.1f * (float)t->host->health.retaliate_level;
    if (t->target && t->target->health.time_since_clash > 0.1f * (float)t->target->health.retaliate_level) a = 1.0f;
    t->attack_timer = 0.5f * (a * Rng_float(&sda_m6630)) + z0;
    t->attack_timer = 0.5f * a + t->attack_timer;
}

void OnBattleModeChanged__11MeleeModuleFv(MeleeModule *t) {
    u8 k = 0;
    u8 j = 0;
    switch ((unsigned int)t->manager->battle_mode_b) {
    case 2:
        k = 1;
    case 1:
        t->attack_timer = 0.0f;
    case 0:
    case 6:
        ResetAttackInterval__7TacticsFv(&t->host->health);
        break;
    case 7:
    case 8:
        SetAttackSelectionFrames__7TacticsFi(&t->host->health, 10);
        ScaleAttackInterval__7TacticsFf(&t->host->health, 0.0f);
        t->attack_timer = 0.0f;
        j = 1;
        break;
    case 3:
        rate(t, 0.5f);
        break;
    case 4:
        rate(t, 2.0f);
        break;
    case 5:
        t->flags64.b7 = 1;
        k = 1;
        MeleeModule_choose_state(t);
        break;
    }
    if (!j) ResetAttackSelectionFrames__7TacticsFv(&t->host->health);
    if (!k && t->flags64.b7) {
        t->flags64.b7 = 0;
        MeleeModule_choose_state(t);
    }
}

/* 80142460 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func MeleeModule_on_mode_changed */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef struct M { char p0[0x138]; unsigned int x138; } M;
typedef struct T { char p0[0x28]; M *x28; Character *x2c; char p30[0xc]; Character *x3c; char p40[0xc]; float x4c; char p50[0x14]; Bits8 x64; } T;
extern int sda_m6630;
extern float Rng_float(int *);
extern void ResetAttackInterval__7TacticsFv(void *);
extern void ScaleAttackInterval__7TacticsFf(void *, float);
extern void SetAttackSelectionFrames__7TacticsFi(void *, int);
extern void ResetAttackSelectionFrames__7TacticsFv(void *);
extern void MeleeModule_choose_state(T *);

static inline void rate(T *t, float s) {
    float z0 = 0.0f;
    float a;
    ScaleAttackInterval__7TacticsFf(&t->x2c->health, s);
    a = 0.1f * (float)t->x2c->health.retaliate_level;
    if (t->x3c && t->x3c->health.x24 > 0.1f * (float)t->x3c->health.retaliate_level) a = 1.0f;
    t->x4c = 0.5f * (a * Rng_float(&sda_m6630)) + z0;
    t->x4c = 0.5f * a + t->x4c;
}

void MeleeModule_on_mode_changed(T *t) {
    u8 k = 0;
    u8 j = 0;
    switch (t->x28->x138) {
    case 2:
        k = 1;
    case 1:
        t->x4c = 0.0f;
    case 0:
    case 6:
        ResetAttackInterval__7TacticsFv(&t->x2c->health);
        break;
    case 7:
    case 8:
        SetAttackSelectionFrames__7TacticsFi(&t->x2c->health, 10);
        ScaleAttackInterval__7TacticsFf(&t->x2c->health, 0.0f);
        t->x4c = 0.0f;
        j = 1;
        break;
    case 3:
        rate(t, 0.5f);
        break;
    case 4:
        rate(t, 2.0f);
        break;
    case 5:
        t->x64.b7 = 1;
        k = 1;
        MeleeModule_choose_state(t);
        break;
    }
    if (!j) ResetAttackSelectionFrames__7TacticsFv(&t->x2c->health);
    if (!k && t->x64.b7) {
        t->x64.b7 = 0;
        MeleeModule_choose_state(t);
    }
}

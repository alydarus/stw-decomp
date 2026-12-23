/* 80142460 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80142460 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; } B8;
typedef struct P { char p0[0x310]; char x310[0x24]; float x334; char p338[0x350 - 0x338]; u8 x350; } P;
typedef struct M { char p0[0x138]; unsigned int x138; } M;
typedef struct T { char p0[0x28]; M *x28; P *x2c; char p30[0xc]; P *x3c; char p40[0xc]; float x4c; char p50[0x14]; B8 x64; } T;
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
    ScaleAttackInterval__7TacticsFf(t->x2c->x310, s);
    a = 0.1f * (float)t->x2c->x350;
    if (t->x3c && t->x3c->x334 > 0.1f * (float)t->x3c->x350) a = 1.0f;
    t->x4c = 0.5f * (a * Rng_float(&sda_m6630)) + z0;
    t->x4c = 0.5f * a + t->x4c;
}

void fn_80142460(T *t) {
    u8 k = 0;
    u8 j = 0;
    switch (t->x28->x138) {
    case 2:
        k = 1;
    case 1:
        t->x4c = 0.0f;
    case 0:
    case 6:
        ResetAttackInterval__7TacticsFv(t->x2c->x310);
        break;
    case 7:
    case 8:
        SetAttackSelectionFrames__7TacticsFi(t->x2c->x310, 10);
        ScaleAttackInterval__7TacticsFf(t->x2c->x310, 0.0f);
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
    if (!j) ResetAttackSelectionFrames__7TacticsFv(t->x2c->x310);
    if (!k && t->x64.b7) {
        t->x64.b7 = 0;
        MeleeModule_choose_state(t);
    }
}

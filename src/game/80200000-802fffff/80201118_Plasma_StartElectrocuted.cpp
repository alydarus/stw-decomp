/* 80201118 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G3 func Plasma_StartElectrocuted */
//CPP
#include "match/ctx.h"

#include "match/G3/hnd.h"
extern "C" void *SoundTables_PickCharacterSound(void *, int);
extern "C" void FxHandle_attach(H *, void *);
extern "C" void FxHandle_play(H *, void *);
extern "C" void ElectrocutedPattern_Start(void *, struct Target *, int, void *, u8);
struct Target { char p0[0x14]; float pos[4]; };
/* Plasma effect (fields named as in include/match/plasma.h; target: the object whose +0x14 position the sound follows, 80200dbc) */
struct T { char p0[0x10]; int kind; char bolt[0x2b4 - 0x14]; u8 count; char p2[0x32c - 0x2b5]; char pattern5[0x738 - 0x32c]; void *pattern; H sound; int target; };
extern "C" void Plasma_StartElectrocuted(T *t, Target *a, int b) {
    rel(&t->sound);
    t->target = 0;
    t->kind = 5;
    t->pattern = t->pattern5;
    t->count = 8;
    rel(&t->sound);
    t->target = 0;
    FxHandle_attach(&t->sound, SoundTables_PickCharacterSound(a, 0x31));
    FxHandle_play(&t->sound, a->pos);
    ElectrocutedPattern_Start(t->pattern5, a, b, t->bolt, t->count);
}

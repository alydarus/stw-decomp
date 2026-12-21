/* FUN_801477ac @ 801477ac  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* 80147a98 subtracts dt from remaining and divides elapsed time by duration. It interpolates
   amplitude across four phase boundaries and attenuates it by distance / radius.
   80147338 multiplies elapsed time by the phase rate to index the waveform. */
#include "match/ctx.h"

typedef struct V4 {
    f32 x, y, z, w;
} V4;

typedef struct T {
    V4 pos;
    f32 remaining, duration;
    f32 amplitude;
    f32 phase[4];
    f32 sustain;
    f32 phaseRate;
    f32 radius;
} T;

void fn_801477ac(T *t, f32 duration, f32 amplitude, f32 radius)
{
    if (!(amplitude <= 0.01f)) {
        t->duration = duration;
        t->remaining = duration;
        t->amplitude = amplitude;
        t->phase[0] = 0.1f;
        t->phase[1] = 1.0f;
        t->phase[2] = 1.0f;
        t->phase[3] = 1.0f;
        t->sustain = 0.0f;
        t->phaseRate = 150.0f;
        t->radius = radius;
    }
}

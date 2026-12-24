/* 801477f8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func CameraShake_StartPreset; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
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

void CameraShake_StartPreset(T *t, unsigned int k, const V4 *pos) {
    switch (k) {
    case 0:
        t->duration = 5.0f;
        t->amplitude = 0.3f;
        t->phase[0] = 0.1f;
        t->phase[1] = 0.2f;
        t->phase[2] = 0.9f;
        t->phase[3] = 1.0f;
        t->sustain = 0.2f;
        t->phaseRate = 200.0f;
        t->radius = 100.0f;
        break;
    case 1:
        t->duration = 0.5f;
        t->amplitude = 0.2f;
        t->phase[0] = 0.1f;
        t->phase[1] = 1.0f;
        t->phase[2] = 1.0f;
        t->phase[3] = 1.0f;
        t->sustain = 0.0f;
        t->phaseRate = 150.0f;
        t->radius = -1.0f;
        break;
    case 2:
        t->duration = 1.0f;
        t->amplitude = 0.8f;
        t->phase[0] = 0.1f;
        t->phase[1] = 0.3f;
        t->phase[2] = 1.0f;
        t->phase[3] = 1.0f;
        t->sustain = 0.5f;
        t->phaseRate = 150.0f;
        t->radius = 10.0f;
        break;
    case 3:
        t->duration = 1.0f;
        t->amplitude = 0.8f;
        t->phase[0] = 0.1f;
        t->phase[1] = 0.3f;
        t->phase[2] = 1.0f;
        t->phase[3] = 1.0f;
        t->sustain = 0.5f;
        t->phaseRate = 150.0f;
        t->radius = 50.0f;
        break;
    case 4:
        t->duration = 3.0f;
        t->amplitude = 0.5f;
        t->phase[0] = 0.1f;
        t->phase[1] = 0.2f;
        t->phase[2] = 0.7f;
        t->phase[3] = 1.0f;
        t->sustain = 0.4f;
        t->phaseRate = 120.0f;
        t->radius = -1.0f;
        break;
    case 5:
        t->duration = 2.0f;
        t->amplitude = 1.0f;
        t->phase[0] = 0.1f;
        t->phase[1] = 0.6f;
        t->phase[2] = 0.6f;
        t->phase[3] = 1.0f;
        t->sustain = 0.5f;
        t->phaseRate = 100.0f;
        t->radius = 100.0f;
        break;
    case 6:
        t->duration = 2.0f;
        t->amplitude = 0.5f;
        t->phase[0] = 0.05f;
        t->phase[1] = 0.1f;
        t->phase[2] = 0.1f;
        t->phase[3] = 1.0f;
        t->sustain = 0.1f;
        t->phaseRate = 350.0f;
        t->radius = -1.0f;
        break;
    case 7:
        t->duration = 3.0f;
        t->amplitude = 0.5f;
        t->phase[0] = 0.4f;
        t->phase[1] = 0.1f;
        t->phase[2] = 0.5f;
        t->phase[3] = 1.0f;
        t->sustain = 0.1f;
        t->phaseRate = 350.0f;
        t->radius = -1.0f;
        break;
    default:
        t->duration = 0.0f;
        t->amplitude = 0.0f;
        t->phase[0] = 0.0f;
        t->phase[1] = 0.0f;
        t->phase[2] = 0.0f;
        t->phase[3] = 1.0f;
        t->sustain = 0.0f;
        t->phaseRate = 0.0f;
        t->radius = 0.0f;
        break;
    }
    t->pos.x = pos->x;
    t->pos.y = pos->y;
    t->pos.z = pos->z;
    t->pos.w = pos->w;
    t->remaining = t->duration;
}

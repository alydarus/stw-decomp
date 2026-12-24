/* 801a75e8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func ParticleEmitter_IsEmissionDue */
#include "match/ctx.h"
typedef short s16;
typedef struct { char p[0xa]; s16 point; char pc[0x34 - 0xc]; float next_emission; float pause; float pause_left; s16 first_point; s16 burst; s16 emitted; char p46[2]; float interval_low; float interval_high; } O;
extern char sda_m6630;
extern float Rng_float(char *);
int ParticleEmitter_IsEmissionDue(O *o, float dt) {
    float lo;
    float zero = 0.0f;
    if (o->pause_left == zero) {
        o->next_emission -= dt;
        if (o->next_emission <= 0.0f) {
            lo = o->interval_low;
            o->next_emission += lo + (o->interval_high - lo) * Rng_float(&sda_m6630);
            if (++o->emitted >= o->burst) o->pause_left = o->pause;
            return 1;
        }
    } else {
        o->pause_left -= dt;
        if (o->pause_left <= 0.0f) {
            o->pause_left = 0.0f;
            o->emitted = 0;
            o->point = o->first_point;
            lo = o->interval_low;
            o->next_emission = lo + (o->interval_high - lo) * Rng_float(&sda_m6630);
            if (++o->emitted >= o->burst) o->pause_left = o->pause;
            return 1;
        }
    }
    return 0;
}

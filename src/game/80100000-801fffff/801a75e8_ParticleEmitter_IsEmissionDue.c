/* 801a75e8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func ParticleEmitter_IsEmissionDue */
#include "match/ctx.h"
typedef short s16;
typedef struct { char p[0xa]; s16 ha; char pc[0x34 - 0xc]; float x34; float x38; float x3c; s16 h40; s16 h42; s16 h44; char p46[2]; float x48; float x4c; } O;
extern char sda_m6630;
extern float Rng_float(char *);
int ParticleEmitter_IsEmissionDue(O *o, float dt) {
    float lo;
    float zero = 0.0f;
    if (o->x3c == zero) {
        o->x34 -= dt;
        if (o->x34 <= 0.0f) {
            lo = o->x48;
            o->x34 += lo + (o->x4c - lo) * Rng_float(&sda_m6630);
            if (++o->h44 >= o->h42) o->x3c = o->x38;
            return 1;
        }
    } else {
        o->x3c -= dt;
        if (o->x3c <= 0.0f) {
            o->x3c = 0.0f;
            o->h44 = 0;
            o->ha = o->h40;
            lo = o->x48;
            o->x34 = lo + (o->x4c - lo) * Rng_float(&sda_m6630);
            if (++o->h44 >= o->h42) o->x3c = o->x38;
            return 1;
        }
    }
    return 0;
}

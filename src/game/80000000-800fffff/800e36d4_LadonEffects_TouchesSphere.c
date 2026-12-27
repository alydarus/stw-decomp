/* LadonEffects_TouchesSphere @ 800e36d4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 800e3704 builds the Emitter array at +8 with stride 0x5fb0. 800e4be0 reads the point and radius in r4 and f1 and returns its test in r3. GC 800e36e0..800e36ec uses the index unchecked. 80194284 returns what this entry (+0x24) returns. */
#include "match/ctx.h"

typedef struct { char p0[0x5fb0]; } Emitter;
typedef struct { char p0[8]; Emitter *emitters; } TrackSet;
typedef struct { f32 x, y, z; } V;

int LadonEmitter_TouchesSphere(Emitter *, V *, f32);

int TouchesSphere__12LadonEffectsFiPC2V4f(TrackSet *set, s32 index, V *point, f32 radius)
{
    return LadonEmitter_TouchesSphere(&set->emitters[index], point, radius);
}

/* GassedParticle_Step @ 8024a070  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Steps one slot of the effect 80193aec calls "gassed" (type 10). life and particle: written by 802495e8. quad: set by
   80249b30. 802492a8 takes the start life as its total; 80249db4 passes the direction and time step (f1) and tests the low byte
   of the result. 8024a094 calls 802492a8 and leaves its result in r3. */
#include "match/ctx.h"
typedef struct {
    char p0[0x10];
    u16 life;
    void *quad;
    char particle[0x28];
} GassedParticle;
typedef struct { f32 x, y, z; } V3;
u8 GassedParticle_Update(char *particle, const V3 *drift, s16 total, void *quad, u8 update, f32 dt);
u8 GassedParticle_Step(GassedParticle *slot, u8 update, const V3 *drift, f32 dt) {
    return GassedParticle_Update(slot->particle, drift, (s16)slot->life, slot->quad, update, dt);
}

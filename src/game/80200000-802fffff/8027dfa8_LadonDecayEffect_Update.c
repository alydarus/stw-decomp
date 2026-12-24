/* LadonDecayEffect_Update @ 8027dfa8  EXACT with GC/2.7 -O4,s (variant ints) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * The particle at +0x38 has at +0x18 (item +0x50) the tagged Ref pointer that 8027dfec releases (bit 30 = in use).
 * 8027dcf0 passes the flag, host and frame time through to 8027e3a0 at 8027dfd0. See also 8027df64. */
#include "match/ctx.h"

typedef struct Particle {
    char p0[0x18];
    u32 ref;
} Particle;
typedef struct Item {
    char p0[0x38];
    Particle particle;
} Item;

typedef struct Host Host;
s32 LadonDecayParticle_Update(Particle *, u8, Host *, f32);

s32 LadonDecayEffect_Update(Item *item, u8 spin, Host *host, f32 dt) {
    s32 active;
    Particle *particle = &item->particle;
    active = 0;
    if (particle->ref & 0x40000000) {
        active = 1;
        LadonDecayParticle_Update(particle, spin, host, dt);
    }
    return active;
}

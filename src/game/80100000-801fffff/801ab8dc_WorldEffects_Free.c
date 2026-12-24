/* WorldEffects_Free @ 801ab8dc  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Member names are the ones the DOL prints after setting up each member (0x801ab554, "\nm_blood_pools %fK\n" ...).
   The object at manager +0x188 (801ab6e4), not the one at +4 (801ab1a0), which holds m_character_breaths. */
#include "match/ctx.h"

typedef struct Effects_188 {
    char m_fires[0x10];
    char m_blood_pools[0x10];
    char m_zombies_rising[0x10];
    char m_explosion_rings[0x10];
    char m_magic_dusts[0x10];
    char m_highlights[0x10];
    char m_shrines[0x10];
    char m_sparks[0x10];
    char m_steams[0x10];
    char m_priestess_steams[0x10];
} Effects_188;

void ExplosionRings_Free(void *);
void WorldFires_Free(void *);
void HighlightMarkers_Free(void *);
void MagicDusts_Free(void *);
void ShrineEffects_Free(void *);
void WorldSparks_Free(void *);
void ZombiesRising_Free(void *);
void BloodPools_Free(void *);
void Steams_Free(void *);
void PriestessSteams_Free(void *);

void WorldEffects_Free(Effects_188 *o) {
    WorldFires_Free(o->m_fires);
    BloodPools_Free(o->m_blood_pools);
    ZombiesRising_Free(o->m_zombies_rising);
    ExplosionRings_Free(o->m_explosion_rings);
    MagicDusts_Free(o->m_magic_dusts);
    HighlightMarkers_Free(o->m_highlights);
    ShrineEffects_Free(o->m_shrines);
    WorldSparks_Free(o->m_sparks);
    Steams_Free(o->m_steams);
    PriestessSteams_Free(o->m_priestess_steams);
}

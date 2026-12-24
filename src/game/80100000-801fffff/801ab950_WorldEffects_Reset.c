/* WorldEffects_Reset @ 801ab950  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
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

void ExplosionRings_Reset(void *);
void WorldFires_Reset(void *);
void HighlightMarkers_Reset(void *);
void MagicDusts_Reset(void *);
void ShrineEffects_Reset(void *);
void WorldSparks_Reset(void *);
void ZombiesRising_Reset(void *);
void BloodPools_Reset(void *);
void Steams_Reset(void *);
void PriestessSteams_Reset(void *);

void WorldEffects_Reset(Effects_188 *o) {
    WorldFires_Reset(o->m_fires);
    BloodPools_Reset(o->m_blood_pools);
    ZombiesRising_Reset(o->m_zombies_rising);
    ExplosionRings_Reset(o->m_explosion_rings);
    MagicDusts_Reset(o->m_magic_dusts);
    HighlightMarkers_Reset(o->m_highlights);
    ShrineEffects_Reset(o->m_shrines);
    WorldSparks_Reset(o->m_sparks);
    Steams_Reset(o->m_steams);
    PriestessSteams_Reset(o->m_priestess_steams);
}

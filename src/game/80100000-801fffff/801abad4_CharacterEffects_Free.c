/* CharacterEffects_Free @ 801abad4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Member names are the ones the DOL prints after setting up each member (0x801ab1ec, "\nm_characters_vaporised %fK\n" ...).
   The text after +0x30 repeats "m_characters_gassed"; its count (+0x28 of the table, read at 0x801ab36c) is the word
   "standardgibs" of effect_requirements.txt (0x8009ab7c), and +0xc0 takes "gassedents" (+0x1a), so +0x30 is standardgibs.
   The object at manager +4 (801ab1a0), not the one at +0x188 (801ab6e4), which holds m_fires. */
#include "match/ctx.h"

typedef struct Effects {
    char m_character_breaths[0x10];
    char m_minataur_snorts[0x10];
    char m_skeletal_gibs[0x10];
    char standardgibs[0x10];
    char m_hydra_gibs[0x10];
    char m_giganties_gibs[0x10];
    char m_infernus_gibs[0x10];
    char m_medusa_beams[0x10];
    char p80[0x10];
    char m_deathfogs[0x10];
    char m_sejanus_shields[0x10];
    char m_sejanus_teleports[0x10];
    char m_characters_gassed[0x10];
    char m_characters_vaporised[0x10];
    char m_sejanus_fireballs[0x10];
    char m_characters_fireballing[0x10];
    char m_priestesses_attacking[0x10];
    char m_priestesses_defending[0x10];
    char m_ares_fires[0x10];
    char m_character_fires[0x14];
    char m_flamethrowers[0x10];
    char m_hydrafires[0x10];
    char m_ladon_decays[0x10];
    char m_power_dusts[0x10];
} Effects;

void CharactersFireballing_Free(void *);
void Deathfogs_Free(void *);
void MedusaBeams_Free(void *);
void PriestessesAttacking_Free(void *);
void PriestessesDefending_Free(void *);
void StandardGibs_Free(void *);
void SkeletalGibs_Free(void *);
void SejanusShields_Free(void *);
void SejanusTeleports_Free(void *);
void SejanusFireballEffects_Free(void *);
void CharacterBreaths_Free(void *);
void MinataurSnorts_Free(void *);
void HydraGibs_Free(void *);
void CharactersGassed_Free(void *);
void AresFires_Free(void *);
void CharacterFires_Free(void *);
void Hydrafires_Free(void *);
void Flamethrowers_Free(void *);
void LadonDecays_Free(void *);
void CharactersVaporised_Free(void *);
void PowerDusts_Free(void *);
void GigantesGibs_Free(void *);
void InfernusGibs_Free(void *);

void CharacterEffects_Free(Effects *o) {
    CharactersGassed_Free(o->m_characters_gassed);
    CharactersVaporised_Free(o->m_characters_vaporised);
    CharactersFireballing_Free(o->m_characters_fireballing);
    SejanusFireballEffects_Free(o->m_sejanus_fireballs);
    PriestessesAttacking_Free(o->m_priestesses_attacking);
    PriestessesDefending_Free(o->m_priestesses_defending);
    MedusaBeams_Free(o->m_medusa_beams);
    Deathfogs_Free(o->m_deathfogs);
    SejanusShields_Free(o->m_sejanus_shields);
    SejanusTeleports_Free(o->m_sejanus_teleports);
    StandardGibs_Free(o->standardgibs);
    HydraGibs_Free(o->m_hydra_gibs);
    GigantesGibs_Free(o->m_giganties_gibs);
    InfernusGibs_Free(o->m_infernus_gibs);
    SkeletalGibs_Free(o->m_skeletal_gibs);
    CharacterBreaths_Free(o->m_character_breaths);
    MinataurSnorts_Free(o->m_minataur_snorts);
    AresFires_Free(o->m_ares_fires);
    CharacterFires_Free(o->m_character_fires);
    Flamethrowers_Free(o->m_flamethrowers);
    Hydrafires_Free(o->m_hydrafires);
    LadonDecays_Free(o->m_ladon_decays);
    PowerDusts_Free(o->m_power_dusts);
}

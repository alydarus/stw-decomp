/* CharacterEffects_Reset @ 801abbb4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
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

void CharactersFireballing_Reset(void *);
void Deathfogs_Reset(void *);
void MedusaBeams_Reset(void *);
void PriestessesAttacking_Reset(void *);
void PriestessesDefending_Reset(void *);
void StandardGibs_Reset(void *);
void SkeletalGibs_Reset(void *);
void SejanusShields_Reset(void *);
void SejanusTeleports_Reset(void *);
void SejanusFireballEffects_Reset(void *);
void CharacterBreaths_Reset(void *);
void MinataurSnorts_Reset(void *);
void HydraGibs_Reset(void *);
void CharactersGassed_Reset(void *);
void AresFires_Reset(void *);
void CharacterFires_Reset(void *);
void Hydrafires_Reset(void *);
void Flamethrowers_Reset(void *);
void LadonDecays_Reset(void *);
void CharactersVaporised_Reset(void *);
void PowerDusts_Reset(void *);
void GigantesGibs_Reset(void *);
void InfernusGibs_Reset(void *);

void CharacterEffects_Reset(Effects *o) {
    CharactersGassed_Reset(o->m_characters_gassed);
    CharactersVaporised_Reset(o->m_characters_vaporised);
    CharactersFireballing_Reset(o->m_characters_fireballing);
    SejanusFireballEffects_Reset(o->m_sejanus_fireballs);
    PriestessesAttacking_Reset(o->m_priestesses_attacking);
    PriestessesDefending_Reset(o->m_priestesses_defending);
    MedusaBeams_Reset(o->m_medusa_beams);
    Deathfogs_Reset(o->m_deathfogs);
    SejanusShields_Reset(o->m_sejanus_shields);
    SejanusTeleports_Reset(o->m_sejanus_teleports);
    StandardGibs_Reset(o->standardgibs);
    HydraGibs_Reset(o->m_hydra_gibs);
    GigantesGibs_Reset(o->m_giganties_gibs);
    InfernusGibs_Reset(o->m_infernus_gibs);
    SkeletalGibs_Reset(o->m_skeletal_gibs);
    CharacterBreaths_Reset(o->m_character_breaths);
    MinataurSnorts_Reset(o->m_minataur_snorts);
    AresFires_Reset(o->m_ares_fires);
    CharacterFires_Reset(o->m_character_fires);
    Flamethrowers_Reset(o->m_flamethrowers);
    Hydrafires_Reset(o->m_hydrafires);
    LadonDecays_Reset(o->m_ladon_decays);
    PowerDusts_Reset(o->m_power_dusts);
}

/* CharacterEffects_Update @ 801abc94  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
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
    char pc0[0x10];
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

void CharactersFireballing_Update(void *);
void Deathfogs_Update(void *, int, f32);
void MedusaBeams_Update(void *, int, f32);
void PriestessesAttacking_Update(void *, int, f32);
void PriestessesDefending_Update(void *, int, f32);
void StandardGibs_Update(void *, int, f32);
void SkeletalGibs_Update(void *, int, f32);
void SejanusShields_Update(void *, int, f32);
void SejanusTeleports_Update(void *, int, f32);
void SejanusFireballEffects_Update(void *, int, f32);
void CharacterBreaths_Update(void *, int, f32);
void MinataurSnorts_Update(void *, int, f32);
void HydraGibs_Update(void *, int, f32);
void AresFires_Update(void *, int, f32);
void CharacterFires_Update(void *, int, f32);
void Hydrafires_Update(void *, int, f32);
void Flamethrowers_Update(void *, int, f32);
void LadonDecays_Update(void *, int, f32);
void CharactersVaporised_Update(void *, int, f32);
void PowerDusts_Update(void *, int, f32);
void GigantesGibs_Update(void *, int, f32);
void InfernusGibs_Update(void *, int, f32);

void CharacterEffects_Update(Effects *o, int step, f32 dt) {
    CharactersFireballing_Update(o->m_characters_fireballing);
    SejanusFireballEffects_Update(o->m_sejanus_fireballs, step, dt);
    PriestessesAttacking_Update(o->m_priestesses_attacking, step, dt);
    PriestessesDefending_Update(o->m_priestesses_defending, step, dt);
    MedusaBeams_Update(o->m_medusa_beams, step, dt);
    Deathfogs_Update(o->m_deathfogs, step, dt);
    SejanusShields_Update(o->m_sejanus_shields, step, dt);
    SejanusTeleports_Update(o->m_sejanus_teleports, step, dt);
    StandardGibs_Update(o->standardgibs, step, dt);
    HydraGibs_Update(o->m_hydra_gibs, step, dt);
    GigantesGibs_Update(o->m_giganties_gibs, step, dt);
    InfernusGibs_Update(o->m_infernus_gibs, step, dt);
    SkeletalGibs_Update(o->m_skeletal_gibs, step, dt);
    CharacterBreaths_Update(o->m_character_breaths, step, dt);
    MinataurSnorts_Update(o->m_minataur_snorts, step, dt);
    AresFires_Update(o->m_ares_fires, step, dt);
    CharacterFires_Update(o->m_character_fires, step, dt);
    Flamethrowers_Update(o->m_flamethrowers, step, dt);
    Hydrafires_Update(o->m_hydrafires, step, dt);
    LadonDecays_Update(o->m_ladon_decays, step, dt);
    CharactersVaporised_Update(o->m_characters_vaporised, step, dt);
    PowerDusts_Update(o->m_power_dusts, step, dt);
}

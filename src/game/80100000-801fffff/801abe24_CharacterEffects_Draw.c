/* CharacterEffects_Draw @ 801abe24  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Member names are the ones the DOL prints after setting up each member (0x801ab1ec, "\nm_characters_vaporised %fK\n" ...).
   The text after +0x30 repeats "m_characters_gassed"; its count (+0x28 of the table, read at 0x801ab36c) is the word
   "standardgibs" of effect_requirements.txt (0x8009ab7c), and +0xc0 takes "gassedents" (+0x1a), so +0x30 is standardgibs.
   The object at manager +4 (801ab1a0), not the one at +0x188 (801ab6e4), which holds m_fires. */
#include "match/ctx.h"

typedef struct Effects {
    char p0[0x20];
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
    char pc0[0x40];
    char m_priestesses_attacking[0x10];
    char m_priestesses_defending[0x10];
    char p120[0x54];
    char m_power_dusts[0x10];
} Effects;

void Deathfogs_Draw(void *);
void MedusaBeams_Draw(void *);
void PriestessesAttacking_Draw(void *);
void PriestessesDefending_Draw(void *);
void StandardGibs_Draw(void *);
void SkeletalGibs_Draw(void *);
void SejanusShields_Draw(void *);
void SejanusTeleports_Draw(void *);
void HydraGibs_Draw(void *);
void PowerDusts_Draw(void *);
void GigantesGibs_Draw(void *);
void InfernusGibs_Draw(void *);

void CharacterEffects_Draw(Effects *o) {
    PriestessesDefending_Draw(o->m_priestesses_defending);
    PriestessesAttacking_Draw(o->m_priestesses_attacking);
    MedusaBeams_Draw(o->m_medusa_beams);
    Deathfogs_Draw(o->m_deathfogs);
    SejanusShields_Draw(o->m_sejanus_shields);
    SejanusTeleports_Draw(o->m_sejanus_teleports);
    StandardGibs_Draw(o->standardgibs);
    HydraGibs_Draw(o->m_hydra_gibs);
    GigantesGibs_Draw(o->m_giganties_gibs);
    InfernusGibs_Draw(o->m_infernus_gibs);
    SkeletalGibs_Draw(o->m_skeletal_gibs);
    PowerDusts_Draw(o->m_power_dusts);
}

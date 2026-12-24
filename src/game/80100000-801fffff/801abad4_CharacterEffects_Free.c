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

void fn_8020f004(void *);
void fn_8020f9ec(void *);
void fn_80216840(void *);
void fn_80218044(void *);
void fn_8021a4ec(void *);
void fn_8021d9f8(void *);
void fn_802245cc(void *);
void fn_80239fa8(void *);
void fn_8023be88(void *);
void fn_8023c82c(void *);
void fn_8024676c(void *);
void fn_80246e9c(void *);
void fn_80248744(void *);
void fn_8024a2d8(void *);
void fn_8026222c(void *);
void fn_80273778(void *);
void fn_8027977c(void *);
void fn_80279e2c(void *);
void fn_8027e664(void *);
void fn_8027f5a0(void *);
void fn_80281778(void *);
void fn_80290728(void *);
void fn_802929a4(void *);

void CharacterEffects_Free(Effects *o) {
    fn_8024a2d8(o->m_characters_gassed);
    fn_8027f5a0(o->m_characters_vaporised);
    fn_8020f004(o->m_characters_fireballing);
    fn_8023c82c(o->m_sejanus_fireballs);
    fn_80218044(o->m_priestesses_attacking);
    fn_8021a4ec(o->m_priestesses_defending);
    fn_80216840(o->m_medusa_beams);
    fn_8020f9ec(o->m_deathfogs);
    fn_80239fa8(o->m_sejanus_shields);
    fn_8023be88(o->m_sejanus_teleports);
    fn_8021d9f8(o->standardgibs);
    fn_80248744(o->m_hydra_gibs);
    fn_80290728(o->m_giganties_gibs);
    fn_802929a4(o->m_infernus_gibs);
    fn_802245cc(o->m_skeletal_gibs);
    fn_8024676c(o->m_character_breaths);
    fn_80246e9c(o->m_minataur_snorts);
    fn_8026222c(o->m_ares_fires);
    fn_80273778(o->m_character_fires);
    fn_80279e2c(o->m_flamethrowers);
    fn_8027977c(o->m_hydrafires);
    fn_8027e664(o->m_ladon_decays);
    fn_80281778(o->m_power_dusts);
}

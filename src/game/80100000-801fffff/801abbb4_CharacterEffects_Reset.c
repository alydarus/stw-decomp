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

void fn_8020f0a8(void *);
void fn_8020fa80(void *);
void fn_802168d4(void *);
void fn_802180c0(void *);
void fn_8021a568(void *);
void fn_8021daac(void *);
void fn_80224680(void *);
void fn_8023a024(void *);
void fn_8023bf04(void *);
void fn_8023c8d0(void *);
void fn_80246828(void *);
void fn_80246f40(void *);
void fn_802487f8(void *);
void fn_8024a37c(void *);
void fn_802622f8(void *);
void fn_8027384c(void *);
void fn_80279820(void *);
void fn_80279ec0(void *);
void fn_8027e730(void *);
void fn_8027f674(void *);
void fn_8028180c(void *);
void fn_802907dc(void *);
void fn_80292a58(void *);

void CharacterEffects_Reset(Effects *o) {
    fn_8024a37c(o->m_characters_gassed);
    fn_8027f674(o->m_characters_vaporised);
    fn_8020f0a8(o->m_characters_fireballing);
    fn_8023c8d0(o->m_sejanus_fireballs);
    fn_802180c0(o->m_priestesses_attacking);
    fn_8021a568(o->m_priestesses_defending);
    fn_802168d4(o->m_medusa_beams);
    fn_8020fa80(o->m_deathfogs);
    fn_8023a024(o->m_sejanus_shields);
    fn_8023bf04(o->m_sejanus_teleports);
    fn_8021daac(o->standardgibs);
    fn_802487f8(o->m_hydra_gibs);
    fn_802907dc(o->m_giganties_gibs);
    fn_80292a58(o->m_infernus_gibs);
    fn_80224680(o->m_skeletal_gibs);
    fn_80246828(o->m_character_breaths);
    fn_80246f40(o->m_minataur_snorts);
    fn_802622f8(o->m_ares_fires);
    fn_8027384c(o->m_character_fires);
    fn_80279ec0(o->m_flamethrowers);
    fn_80279820(o->m_hydrafires);
    fn_8027e730(o->m_ladon_decays);
    fn_8028180c(o->m_power_dusts);
}

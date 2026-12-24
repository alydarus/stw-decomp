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

void fn_8020f254(void *);
void fn_80210bfc(void *, int, f32);
void fn_80216c6c(void *, int, f32);
void fn_80219760(void *, int, f32);
void fn_8021bd70(void *, int, f32);
void fn_8021e7e8(void *, int, f32);
void fn_80224ec4(void *, int, f32);
void fn_8023b81c(void *, int, f32);
void fn_8023c3e4(void *, int, f32);
void fn_8023ca7c(void *, int, f32);
void fn_802469fc(void *, int, f32);
void fn_802470fc(void *, int, f32);
void fn_80248a18(void *, int, f32);
void fn_80262e14(void *, int, f32);
void fn_80274654(void *, int, f32);
void fn_802799fc(void *, int, f32);
void fn_8027a05c(void *, int, f32);
void fn_8027ebb8(void *, int, f32);
void fn_8027fe9c(void *, int, f32);
void fn_802819b0(void *, int, f32);
void fn_802909fc(void *, int, f32);
void fn_80292c78(void *, int, f32);

void CharacterEffects_Update(Effects *o, int step, f32 dt) {
    fn_8020f254(o->m_characters_fireballing);
    fn_8023ca7c(o->m_sejanus_fireballs, step, dt);
    fn_80219760(o->m_priestesses_attacking, step, dt);
    fn_8021bd70(o->m_priestesses_defending, step, dt);
    fn_80216c6c(o->m_medusa_beams, step, dt);
    fn_80210bfc(o->m_deathfogs, step, dt);
    fn_8023b81c(o->m_sejanus_shields, step, dt);
    fn_8023c3e4(o->m_sejanus_teleports, step, dt);
    fn_8021e7e8(o->standardgibs, step, dt);
    fn_80248a18(o->m_hydra_gibs, step, dt);
    fn_802909fc(o->m_giganties_gibs, step, dt);
    fn_80292c78(o->m_infernus_gibs, step, dt);
    fn_80224ec4(o->m_skeletal_gibs, step, dt);
    fn_802469fc(o->m_character_breaths, step, dt);
    fn_802470fc(o->m_minataur_snorts, step, dt);
    fn_80262e14(o->m_ares_fires, step, dt);
    fn_80274654(o->m_character_fires, step, dt);
    fn_8027a05c(o->m_flamethrowers, step, dt);
    fn_802799fc(o->m_hydrafires, step, dt);
    fn_8027ebb8(o->m_ladon_decays, step, dt);
    fn_8027fe9c(o->m_characters_vaporised, step, dt);
    fn_802819b0(o->m_power_dusts, step, dt);
}

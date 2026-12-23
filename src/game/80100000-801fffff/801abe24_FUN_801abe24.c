/* FUN_801abe24 @ 801abe24  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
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

void FUN_80210e9c(void *);
void FUN_80216930(void *);
void FUN_802198c0(void *);
void FUN_8021a588(void *);
void FUN_8021dacc(void *);
void FUN_802246a0(void *);
void FUN_8023a044(void *);
void FUN_8023bf24(void *);
void FUN_80248818(void *);
void FUN_80281b8c(void *);
void FUN_802907fc(void *);
void FUN_80292a78(void *);

void fn_801abe24(Effects *o) {
    FUN_8021a588(o->m_priestesses_defending);
    FUN_802198c0(o->m_priestesses_attacking);
    FUN_80216930(o->m_medusa_beams);
    FUN_80210e9c(o->m_deathfogs);
    FUN_8023a044(o->m_sejanus_shields);
    FUN_8023bf24(o->m_sejanus_teleports);
    FUN_8021dacc(o->standardgibs);
    FUN_80248818(o->m_hydra_gibs);
    FUN_802907fc(o->m_giganties_gibs);
    FUN_80292a78(o->m_infernus_gibs);
    FUN_802246a0(o->m_skeletal_gibs);
    FUN_80281b8c(o->m_power_dusts);
}

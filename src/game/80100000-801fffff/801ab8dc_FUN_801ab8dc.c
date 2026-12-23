/* FUN_801ab8dc @ 801ab8dc  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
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

void FUN_80211824(void *);
void fn_8021226c(void *);
void FUN_802136c0(void *);
void fn_80214450(void *);
void FUN_8021c3d0(void *);
void FUN_8021ce88(void *);
void FUN_8021ed44(void *);
void FUN_8021f570(void *);
void FUN_802809d8(void *);
void fn_802913f4(void *);

void fn_801ab8dc(Effects_188 *o) {
    fn_8021226c(o->m_fires);
    FUN_8021f570(o->m_blood_pools);
    FUN_8021ed44(o->m_zombies_rising);
    FUN_80211824(o->m_explosion_rings);
    fn_80214450(o->m_magic_dusts);
    FUN_802136c0(o->m_highlights);
    FUN_8021c3d0(o->m_shrines);
    FUN_8021ce88(o->m_sparks);
    FUN_802809d8(o->m_steams);
    fn_802913f4(o->m_priestess_steams);
}

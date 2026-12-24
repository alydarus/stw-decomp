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

void fn_802118a0(void *);
void fn_80212338(void *);
void fn_8021373c(void *);
void fn_80214534(void *);
void fn_8021c464(void *);
void fn_8021cf78(void *);
void fn_8021edc0(void *);
void fn_8021f5ec(void *);
void fn_80280a8c(void *);
void fn_802914a8(void *);

void WorldEffects_Reset(Effects_188 *o) {
    fn_80212338(o->m_fires);
    fn_8021f5ec(o->m_blood_pools);
    fn_8021edc0(o->m_zombies_rising);
    fn_802118a0(o->m_explosion_rings);
    fn_80214534(o->m_magic_dusts);
    fn_8021373c(o->m_highlights);
    fn_8021c464(o->m_shrines);
    fn_8021cf78(o->m_sparks);
    fn_80280a8c(o->m_steams);
    fn_802914a8(o->m_priestess_steams);
}

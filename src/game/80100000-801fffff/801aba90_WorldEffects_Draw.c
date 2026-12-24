/* WorldEffects_Draw @ 801aba90  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Member names are the ones the DOL prints after setting up each member (0x801ab554, "\nm_blood_pools %fK\n" ...).
   The object at manager +0x188 (801ab6e4), not the one at +4 (801ab1a0), which holds m_character_breaths. */
#include "match/ctx.h"

typedef struct Effects_188 {
    char m_fires[0x10];
    char m_blood_pools[0x10];
    char p20[0x10];
    char m_explosion_rings[0x10];
    char p40[0x10];
    char m_highlights[0x10];
} Effects_188;

void fn_802118c0(void *);
void fn_80212a38(void *);
void fn_8021375c(void *);
void fn_8021f60c(void *);

void WorldEffects_Draw(Effects_188 *o) {
    fn_80212a38(o->m_fires);
    fn_8021f60c(o->m_blood_pools);
    fn_802118c0(o->m_explosion_rings);
    fn_8021375c(o->m_highlights);
}

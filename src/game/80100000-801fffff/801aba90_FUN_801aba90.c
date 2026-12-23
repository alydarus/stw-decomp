/* FUN_801aba90 @ 801aba90  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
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

void FUN_802118c0(void *);
void FUN_80212a38(void *);
void FUN_8021375c(void *);
void FUN_8021f60c(void *);

void fn_801aba90(Effects_188 *o) {
    FUN_80212a38(o->m_fires);
    FUN_8021f60c(o->m_blood_pools);
    FUN_802118c0(o->m_explosion_rings);
    FUN_8021375c(o->m_highlights);
}

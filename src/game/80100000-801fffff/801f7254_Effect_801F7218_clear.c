/* Effect_801F7218_clear @ 801f7254  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* 801f72c0 stores the pool handle at +0x40. 801f7340 checks it against -1 before release. */
#include "match/ctx.h"

typedef struct SejanusBomb {
    char p0[0x40];
    s32 handle;
} SejanusBomb;

void Effect_801F7218_clear(SejanusBomb *effect) {
    effect->handle = -1;
}

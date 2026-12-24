/* Effect_801F7218_is_free @ 801f72ac  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* 801f72c0 stores the pool handle at +0x40. 801f7340 checks it against -1 before release. */
#include "match/ctx.h"

typedef struct SejanusBomb {
    char p0[0x40];
    s32 handle;
} SejanusBomb;

s32 Effect_801F7218_is_free(SejanusBomb *effect) {
    return effect->handle == -1;
}

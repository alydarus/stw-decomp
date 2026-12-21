/* FUN_801743f8 @ 801743f8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Gemini 4 Neon, GPT-6.3 Astra)
 * Non-owning span layout (IdSpan: data +0x0, count +0x4) from sibling destructors 80172588, 80172860, 80172fec (field at +0x3c of Entity_8032BFC0, initialized by caller 80172638). */
#include "match/ctx.h"

struct IdSpan {
    u32 *data;
    s32 count;
};

void fn_801743f8(struct IdSpan *span, u32 *data, s32 count) {
    span->data = data;
    span->count = count;
}

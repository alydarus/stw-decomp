/* FUN_80174404 @ 80174404  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Gemini 4 Neon, GPT-6.3 Astra)
 * Non-owning span layout (IdSpan: data +0x0, count +0x4) from callers 80172588, 80172860, 80172fec (IdSpan::Clear on +0x3c of Entity_8032BFC0). */
#include "match/ctx.h"

struct IdSpan {
    u32 *data;
    s32 count;
};

void fn_80174404(struct IdSpan *span) {
    span->data = 0;
    span->count = 0;
}

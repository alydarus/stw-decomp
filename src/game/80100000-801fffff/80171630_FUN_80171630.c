/* FUN_80171630 @ 80171630  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 80171204 passes an int pointer and count to 80171630. The destructor at 80171520 clears this span via 8017163c.
 * GC 8017120c clears r6 before the call at 80171218. Match the unused fourth parameter declared there. */
#include "match/ctx.h"

typedef struct {
    int *data;
    int count;
} Span_8017163C;

void fn_80171630(Span_8017163C *span, int *data, int count, const char *name) {
    span->data = data;
    span->count = count;
}

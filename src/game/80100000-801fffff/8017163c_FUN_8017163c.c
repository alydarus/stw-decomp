/* FUN_8017163c @ 8017163c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 80171204 passes an int pointer and count to 80171630. The destructor at 80171520 clears this span via 8017163c. */
#include "match/ctx.h"

typedef struct {
    int *data;
    int count;
} Span_8017163C;

void fn_8017163c(Span_8017163C *span) {
    span->data = 0;
    span->count = 0;
}

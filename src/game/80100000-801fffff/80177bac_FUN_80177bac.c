/* FUN_80177bac @ 80177bac  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 0x80174d3c passes the HandleSpan, data and count with the label "relay handles".
 * 0x80174dc4 indexes those IDs up to the stored count. */
#include "match/ctx.h"

typedef struct {
    int *data;
    int count;
} HandleSpan;

void fn_80177bac(HandleSpan *handles, int *data, int count, const char *name) {
    handles->data = data;
    handles->count = count;
}

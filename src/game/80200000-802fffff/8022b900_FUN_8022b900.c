/* FUN_8022b900 @ 8022b900  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8022b880 passes table 8033ac10, count 6 and an unused zero. GC 8022b8b8 clears the pair on destruction. See game/table_804792e0.h. */
#include "match/ctx.h"

typedef struct E_8033ac10 E_8033ac10;
typedef struct {
    E_8033ac10 *entries;
    int count;
} T_804792e0;

void fn_8022b900(T_804792e0 *table) {
    table->entries = NULL;
    table->count = 0;
}

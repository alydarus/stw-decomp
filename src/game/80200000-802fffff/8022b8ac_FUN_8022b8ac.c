/* FUN_8022b8ac @ 8022b8ac  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8022b880 passes table 8033ac10, count 6 and an unused zero. GC 8022b8b8 clears the pair on destruction. See game/table_804792e0.h. */
#include "match/ctx.h"

typedef struct E_8033ac10 E_8033ac10;
typedef struct {
    E_8033ac10 *entries;
    int count;
} T_804792e0;

void fn_8022b8ac(T_804792e0 *table, E_8033ac10 *entries, int count, int unused) {
    table->entries = entries;
    table->count = count;
}

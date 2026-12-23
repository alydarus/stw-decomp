/* FUN_801fe524 @ 801fe524  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* 801fe014 passes +0x10 to 801fe60c, which stores it as Pack.pool (801fe8c4).
 * 80199f00 operates on its list at +0xc. The next field starts at +0x2c in 801fe014. */
#include "match/ctx.h"

typedef struct Pool { char p0[0x1c]; } Pool;
typedef struct {
    char p0[0x10];
    Pool pool;
} O_801fe524;

void fn_80199f00(Pool *);

void fn_801fe524(O_801fe524 *o) {
    fn_80199f00(&o->pool);
}

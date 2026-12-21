/* FUN_801e72cc @ 801e72cc  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 801e6eec passes the module constructed by 801e6138 (initial value 100).
   The shared base 8031ccf0 has the same halfword timer at +0x38 as 801e2230 and 8012e6ac. */
#include "match/ctx.h"

struct Module {
    char p0[0x38];
    s16 timer;
};

void fn_801e72cc(struct Module *module) {
    module->timer = 2;
}

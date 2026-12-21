/* FUN_801305ac @ 801305ac  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8013081c copies the tracker target (+0x30 -> +0x2c) to +0x3c. GC 80131c10 identifies both target fields. */
#include "match/ctx.h"

typedef struct {
    char p0[0x3c];
    struct Character *target;
} Module;

void fn_801305ac(Module *module) {
    module->target = NULL;
}

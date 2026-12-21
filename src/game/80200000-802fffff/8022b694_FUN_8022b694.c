/* FUN_8022b694 @ 8022b694  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8022a6a8 switches on the type at +0x44. Case 4 registers DESTRUCTABLE_POWDER_KEG (80308f6a). */
#include "match/ctx.h"

enum { DESTRUCTABLE_POWDER_KEG = 4 };

typedef struct {
    u8 pad[0x44];
    s32 type;
} Destructable;

s32 fn_8022b694(Destructable *object) {
    return object->type == DESTRUCTABLE_POWDER_KEG;
}

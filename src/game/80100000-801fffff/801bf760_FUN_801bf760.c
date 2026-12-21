/* FUN_801bf760 @ 801bf760  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 801bf7bc fades +a8 and 801bf928 copies it to the colour alpha. 800669d8 checks
   the receiver's enabled bit before this code updates the active list via 80066840/800668a0. */
#include "match/ctx.h"

typedef struct {
    char p0[0xa8];
    u8 alpha;
} Entity_8032FA20;

void fn_80066840(Entity_8032FA20 *);
void fn_800668a0(Entity_8032FA20 *);
u8 fn_800669d8(Entity_8032FA20 *);

void fn_801bf760(Entity_8032FA20 *entity, void *unused, u8 active) {
    if (fn_800669d8(entity)) {
        if (active) {
            entity->alpha = 0;
            fn_80066840(entity);
            return;
        }
        fn_800668a0(entity);
    }
}

/* FUN_802293b0 @ 802293b0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 802295ec selects modes from the kind at +b0. 80228f28 tests
   kinds 4 and 8 via 80229acc/80229ae0 for two distinct setup paths.
   80229b48 writes the state at +fc used by 80229b70 and 80229214. */
#include "match/ctx.h"

struct Entity_8033A7A4 {
    char base[0xb0];
    int kind;
    char pad[0xfc - 0xb4];
    int state;
};

u8 fn_8022a3f4(struct Entity_8033A7A4 *);

s32 fn_802293b0(struct Entity_8033A7A4 *entity) {
    int result = 0;
    if (fn_8022a3f4(entity) && entity->state == 0) {
        result = 1;
    }
    return result;
}

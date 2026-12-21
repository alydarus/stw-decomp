/* FUN_8022aed8 @ 8022aed8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8022ab4c passes the same character to this setter and 8022ae44.
   8022b0bc stores the result of AsCharacter at +9c. 8022b198 compares
   elapsed time at +90 with the delay at +94 before applying the effect. */
#include "match/ctx.h"

struct Character;
struct Entity_8033ACB8 {
    char base[0x94];
    f32 delay;
    char pad[4];
    struct Character *taker;
};

void fn_8022aed8(struct Entity_8033ACB8 *entity, struct Character *taker, f32 delay) {
    entity->delay = delay;
    entity->taker = taker;
}

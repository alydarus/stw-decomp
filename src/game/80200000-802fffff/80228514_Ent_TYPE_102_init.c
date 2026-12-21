/* Ent_TYPE_102_init @ 80228514  EXACT with GC/2.7 -O4,s (variant cfield) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8026d4bc passes three words to 80228514. 80228548 resolves the first
   two as entity IDs via 8006a218 and passes the position and target to the
   missile launch at 801b8b2c. 80228620 passes +1c to the type switch in 8022430c. */
#include "match/ctx.h"

struct Entity_8033A428 {
    char base[0x14];
    int originId;
    int targetId;
    int blastType;
};

struct Args_80228514 {
    int originId;
    int targetId;
    int blastType;
};

void fn_80228514(struct Entity_8033A428 *entity, const struct Args_80228514 *args) {
    entity->originId = args->originId;
    entity->targetId = args->targetId;
    entity->blastType = args->blastType;
}

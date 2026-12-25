/* Ent_SET_USE_TARGET_vm12 @ 801bf068  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8006901c type 21 is ET_SET_USE_TARGET (factory 8026a3e8, table 8032fc7c).
   801bea48 stores the character at +9c and sets +a0 to 1. 801bebd4 switches on this state and clears both. */
#include "match/ctx.h"

typedef struct Character Character;
typedef struct Ent_SET_USE_TARGET {
    char p0[0x9c];
    Character *victim;
    int state;
} Ent_SET_USE_TARGET;

void Entity_remove_from_update_list(Ent_SET_USE_TARGET *);
void reset__11TriggerAreaFi(Ent_SET_USE_TARGET *);

void reset__18Ent_SET_USE_TARGETFi(Ent_SET_USE_TARGET *target) {
    reset__11TriggerAreaFi(target);
    target->state = 0;
    target->victim = 0;
    Entity_remove_from_update_list(target);
}

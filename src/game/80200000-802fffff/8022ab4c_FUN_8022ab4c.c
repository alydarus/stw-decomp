/* FUN_8022ab4c @ 8022ab4c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC vtable 8033acb8: 8022afa8 restores the +34 counter from the table.
   8022ab4c subtracts the amount or calls 8022ae44, which clears the counter.
   8022aa94 identifies the +fc getter and the +148 subtraction method.
   8022b0bc passes the Character to 8022ae44. 8022aed8 saves it and the delay. */
#include "match/ctx.h"

struct Entity_8033ACB8 {
    char base[0x34];
    u32 counter;
};

struct Character;
void fn_8022aed8__3ObjFP9Characterf(struct Entity_8033ACB8 *, struct Character *, f32);
void Take__15Entity_8033ACB8FP9Character(struct Entity_8033ACB8 *, struct Character *);

void fn_8022ab4c(struct Entity_8033ACB8 *entity, u32 amount, struct Character *by) {
    if (amount && entity->counter) {
        if (amount < entity->counter) {
            entity->counter -= amount;
            return;
        }
        fn_8022aed8__3ObjFP9Characterf(entity, by, 0.2f);
        Take__15Entity_8033ACB8FP9Character(entity, by);
    }
}

/* FUN_8022af50 @ 8022af50  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC vtable 8033acb8: 8022afa8 restores the +34 counter from the table.
   8022ab4c subtracts the amount or calls 8022ae44, which clears the counter.
   8022aa94 identifies the +fc getter and the +148 subtraction method.
   800668a0 clears active at +1c when removing an entity from the list. */
#include "match/ctx.h"

struct Entity_8033ACB8 {
    char base[0x1c];
    u8 active;
    char pad[0x34 - 0x1d];
    u32 counter;
};

u8 fn_80066434(struct Entity_8033ACB8 *);

s32 fn_8022af50(struct Entity_8033ACB8 *entity) {
    int result = 0;
    if (entity->counter && fn_80066434(entity) && !entity->active) {
        result = 1;
    }
    return result;
}

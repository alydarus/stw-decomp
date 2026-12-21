/* FUN_8022d1a4 @ 8022d1a4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8033b2c4 +108 points here. The destructor at 8022c578 shows
   the 8031b858 base. 80066840 and 800668a0 set and clear its active
   byte at +1c when adding and removing an entity from the list. */
#include "match/ctx.h"

struct Entity_8033B2C4 {
    char base[0x1c];
    u8 active;
};

u8 fn_80066434(struct Entity_8033B2C4 *);

s32 fn_8022d1a4(struct Entity_8033B2C4 *entity) {
    int result = 0;
    if (fn_80066434(entity) && !entity->active) {
        result = 1;
    }
    return result;
}

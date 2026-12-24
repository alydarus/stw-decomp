/* Ent_TORCH_vm4 @ 8023536c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
u8 fn_80066434(void *);
M2C_UNK fn_80066840(void *);
M2C_UNK Entity_remove_from_update_list(void *);

void fn_8023536c(void *arg0) {
    if (fn_80066434(arg0) != 0) {
        fn_80066840(arg0);
        return;
    }
    Entity_remove_from_update_list(arg0);
}

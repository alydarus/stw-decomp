/* Environment_dtor @ 80070fac  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* Name (gama20000, PR 186): 8007413c passes the environment stored at 800732ec; the 0x640 cells of 0x110 bytes are those built at 80070d04. */
#include "match/ctx.h"
extern char __dt__11GridElementFv[];
M2C_UNK Environment_free_cells(void *);
M2C_UNK Memory_Free(void *);
M2C_UNK __destroy_arr(void *, void *, M2C_UNK, M2C_UNK);

void *Environment_dtor(void *arg0, s16 arg1) {
    if (arg0 != 0) {
        Environment_free_cells(arg0);
        __destroy_arr(arg0, (__dt__11GridElementFv), 0x110, 0x640);
        if (arg1 > 0) {
            Memory_Free(arg0);
        }
    }
    return arg0;
}

/* Act39_ShieldAction_dtor @ 8008317c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "include/w6_types.h"
extern char D_80318234[];
M2C_UNK fn_80022bbc(Activity *, M2C_UNK);
M2C_UNK fn_8018109c(u8 *);

Activity *fn_8008317c(Activity *arg0) {
    if (arg0 != NULL) {
        arg0->vtbl = (char *)D_80318234;
        if ((u32) M2C_FIELD(arg0, u32 *, 0x1C) != 0U) {
            fn_8018109c(&arg0->data[8]);
        }
        fn_80022bbc(arg0, 0);
    }
    return arg0;
}

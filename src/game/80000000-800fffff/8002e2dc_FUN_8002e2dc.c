/* FUN_8002e2dc @ 8002e2dc  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern char D_804575A0[];
extern char D_803A871C[];
M2C_UNK fn_800589bc(s32);
M2C_UNK fn_80146df4(M2C_UNK);

void fn_8002e2dc(void *arg0) {
    fn_800589bc(M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), s32 *, 0xBC) + 0xD0);
    if ((u32) *(u32 *)D_804575A0 != 0U) {
        fn_80146df4(((s32)D_803A871C));
    }
}

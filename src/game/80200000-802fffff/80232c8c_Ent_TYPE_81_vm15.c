/* Ent_SHRINE_vm4 @ 80232c8c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
M2C_UNK Flipbook_Restart(void *);
M2C_UNK Flipbook_Pause(void *);
u8 fn_80066434(char *);
M2C_UNK fn_80066840(char *);
M2C_UNK FxHandle_stop(char *);
M2C_UNK fn_80232d0c(char *);
M2C_UNK fn_80233568(char *);

void fn_80232c8c(char *arg0) {
    Flipbook_Restart(M2C_FIELD(arg0, void **, 0x48));
    Flipbook_Pause(M2C_FIELD(arg0, void **, 0x48));
    if ((u32) M2C_FIELD(arg0, u32 *, 0x5C) != 0U) {
        FxHandle_stop(arg0 + 0x58);
    }
    fn_80233568(arg0);
    fn_80232d0c(arg0);
    if ((fn_80066434(arg0) != 0) && ((u16) M2C_FIELD(arg0, u16 *, 0x54) != 0)) {
        fn_80066840(arg0);
    }
}

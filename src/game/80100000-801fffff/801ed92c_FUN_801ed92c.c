/* FUN_801ed92c @ 801ed92c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern char D_804575A0[];
M2C_UNK fn_801edc04(char *);
M2C_UNK fn_801ede30();
M2C_UNK fn_801ee32c(char *);
M2C_UNK fn_801ee918(char *);

void fn_801ed92c(char *arg0) {
    fn_801ede30();
    if (((0.0f) != M2C_FIELD(arg0, f32 *, 0x38)) && ((u32) *(u32 *)D_804575A0 == 0U)) {
        fn_801ee32c(arg0);
    }
    if (((u8) M2C_FIELD(arg0, u8 *, 0x7C) >> 6U) & 1) {
        fn_801edc04(arg0);
    }
    if ((u8) M2C_FIELD(arg0, u8 *, 0x174) != 0) {
        fn_801ee918(arg0 + 0x80);
    }
}

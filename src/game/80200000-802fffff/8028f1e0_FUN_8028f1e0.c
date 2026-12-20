/* FUN_8028f1e0 @ 8028f1e0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern s32 sda13_m7504;
extern char D_80358F58[];
extern char D_8038D9E0[];
M2C_UNK fn_80043d1c(s32);
M2C_UNK fn_8005b39c(M2C_UNK, s32);
M2C_UNK fn_800bdd98(s32);
M2C_UNK fn_800dfb2c(M2C_UNK);
M2C_UNK fn_801efc14();
u8 fn_8028f268(s32 *, char *);
M2C_UNK fn_8028f3f0(s32 *);

void fn_8028f1e0(s32 *arg0, char *arg1) {
    fn_801efc14();
    *arg0 = 0;
    fn_8005b39c(((s32)D_80358F58), M2C_FIELD(arg1, s32 *, 0x20));
    fn_80043d1c((*(s32 *)(D_80358F58 + 8)));
    if (fn_8028f268(arg0, arg1) != 0) {
        fn_8028f3f0(arg0);
    }
    fn_800dfb2c(((s32)D_8038D9E0));
    fn_800bdd98(sda13_m7504);
}

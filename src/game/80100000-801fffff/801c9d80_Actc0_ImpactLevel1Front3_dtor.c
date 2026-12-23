/* Actc0_ImpactLevel1Front3_dtor @ 801c9d80  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern s32 sda13_m69c0;
extern char D_8032FEEC[];
M2C_UNK __dt__8ActivityFv(char *, M2C_UNK);
M2C_UNK fn_8021d764(s32, char *);
M2C_UNK fn_8027a14c(s32, char *);
M2C_UNK fn_80280ff4(s32, char *);

char *fn_801c9d80(char *arg0) {
    if (arg0 != NULL) {
        M2C_FIELD(arg0, s32 *, 0xC) = ((s32)D_8032FEEC);
        if ((s32) M2C_FIELD(arg0, s32 *, 0x18) != -1) {
            fn_8027a14c(sda13_m69c0 + 0x148, arg0 + 0x18);
        }
        if ((s32) M2C_FIELD(arg0, s32 *, 0x1C) != -1) {
            fn_80280ff4(sda13_m69c0 + 0x208, arg0 + 0x1C);
        }
        if ((s32) M2C_FIELD(arg0, s32 *, 0x20) != -1) {
            fn_8021d764(sda13_m69c0 + 0x1F8, arg0 + 0x20);
        }
        __dt__8ActivityFv(arg0, 0);
    }
    return arg0;
}

/* Ent_TYPE_25_vm5 @ 8022b070  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern s32 sda13_m69c0;
M2C_UNK fn_800668a0(char *);
M2C_UNK fn_8021d654(s32, char *);

void fn_8022b070(char *arg0) {
    if ((s32) M2C_FIELD(arg0, s32 *, 0x3C) != -1) {
        fn_8021d654(sda13_m69c0 + 0x1F8, arg0 + 0x3C);
    }
    fn_800668a0(arg0);
}

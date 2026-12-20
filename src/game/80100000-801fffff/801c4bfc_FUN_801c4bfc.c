/* FUN_801c4bfc @ 801c4bfc  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern s32 sda13_m69c0;
extern char D_8032FF64[];
M2C_UNK fn_80022bbc(char *, M2C_UNK);
M2C_UNK fn_80291a18(s32, char *);

char *fn_801c4bfc(char *arg0) {
    if (arg0 != NULL) {
        M2C_FIELD(arg0, s32 *, 0xC) = ((s32)D_8032FF64);
        if ((s32) M2C_FIELD(arg0, s32 *, 0x24) != -1) {
            fn_80291a18(sda13_m69c0 + 0x218, arg0 + 0x24);
        }
        fn_80022bbc(arg0, 0);
    }
    return arg0;
}

/* FUN_8022947c @ 8022947c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern char sda13_m7c58;
extern char *sda13_m69c0;

s32 fn_80229b48(void *, void *);
M2C_UNK fn_80221f80(void *, char *);

void fn_8022947c(char *arg0) {
    if ((u32) M2C_FIELD(arg0, u32 *, 0x34) != 0U) {
        M2C_FIELD(arg0, u32 *, 0x34) = 0U;
        fn_80229b48(arg0, (&sda13_m7c58));
        fn_80221f80(sda13_m69c0, arg0 + 0x98);
    }
}

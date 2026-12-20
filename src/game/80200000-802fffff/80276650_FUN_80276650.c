/* FUN_80276650 @ 80276650  EXACT with GC/2.7 -O4,s (variant noproto) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern char D_8005AEC0[];
M2C_UNK fn_802c3060();

char *fn_80276650(char *arg0) {
    fn_802c3060(arg0 + 4, ((s32)D_8005AEC0), 0, 0x10, 0x20);
    M2C_FIELD(arg0, s32 *, 0x204) = 0;
    return arg0;
}

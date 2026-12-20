/* FUN_80143050 @ 80143050  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
s32 fn_80143050(char *arg0) {
    return ((u8) M2C_FIELD(M2C_FIELD(arg0, char **, 0x30), u8 *, 0x74) >> 3U) & 1;
}

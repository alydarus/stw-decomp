/* FUN_80206860 @ 80206860  EXACT with GC/2.7 -O4,s (variant bf) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/C/ctx_C.h"
void fn_80206860(char *arg0) {
    if (!(((u8) M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, char **, 0x20), char **, 0x310), u8 *, 0x77) >> 4U) & 3)) {
        ((BF8 *)((char *)(arg0) + 0x54))->b5 = 1;
        ((BF8 *)((char *)(arg0) + 0x54))->b4 = 0;
    }
}

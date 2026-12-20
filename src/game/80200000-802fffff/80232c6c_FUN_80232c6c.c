/* FUN_80232c6c @ 80232c6c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern char D_80359CE0[];
void fn_80232c6c(char *arg0) {
    M2C_FIELD(arg0, s32 *, 0x48) = (s32) ((*(s32 *)(D_80359CE0 + 368)) + (M2C_FIELD(arg0, s32 *, 0x34) * 0x68));
}

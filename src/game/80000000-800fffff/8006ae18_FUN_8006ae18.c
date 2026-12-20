/* FUN_8006ae18 @ 8006ae18  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern char D_803C2E54[];
void fn_8006ae18(void *arg0, s32 arg1) {
    if ((arg1 >= 1) && (arg1 <= 3)) {
        M2C_FIELD(arg0, u16 *, 0x3EE8) = (u16) (M2C_FIELD(arg0, u16 *, 0x3EE8) - M2C_FIELD((arg1 + ((s32)D_803C2E54)), u8 *, 0x2CDC));
    }
}

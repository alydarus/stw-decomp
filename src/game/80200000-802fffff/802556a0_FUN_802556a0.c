/* FUN_802556a0 @ 802556a0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
void fn_802556a0(char *arg0, u8 arg1) {
    if ((arg1 != 0) && !(((u8) M2C_FIELD(arg0, u8 *, 0x753) >> 5U) & 1)) {
        M2C_FIELD(arg0, u16 *, 0x776) = (u16) (M2C_FIELD(arg0, u16 *, 0x776) + 1);
    }
    M2C_FIELD(arg0, u8 *, 0x753) = (u8) ((M2C_FIELD(arg0, u8 *, 0x753) & ~0x20) | ((arg1 << 5) & 0x20));
}

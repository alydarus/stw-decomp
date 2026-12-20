/* Ent_TYPE_182_init @ 801d1ed0  EXACT GC/2.7 -O4,s (passthru ['const2']) - worker B */
#include "match/ctx.h"
void fn_801d1ed0(char *arg0, const char *arg1) {
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(arg0, u32 *, 0x18) = (u32) M2C_FIELD(arg1, u32 *, 4);
    if ((u32) M2C_FIELD(arg0, u32 *, 0x18) == 0U) {
        M2C_FIELD(arg0, u32 *, 0x18) = -1U;
    }
}

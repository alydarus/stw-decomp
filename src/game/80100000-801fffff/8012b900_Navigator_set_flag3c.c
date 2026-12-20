/* Navigator_set_flag3c @ 8012b900  EXACT GC/2.7 -O4,s (passthru [(0, 0), 'bitf']) - worker B */
#include "match/ctx.h"
struct BF3c { char pad[60]; u8 b0:1, b1:1, b2:1, b3:1, b4:1, b5:1, b6:1, b7:1; };
M2C_UNK fn_800a1a74(s32, M2C_UNK, f32);

void fn_8012b900(char *arg0, s32 arg1) {
    s32 temp_r0;

    ((struct BF3c *)arg0)->b0 = 1;
    M2C_FIELD(arg0, u8 *, 0x3C) = (u8) ((M2C_FIELD(arg0, u8 *, 0x3C) & ~0x40) | ((arg1 << 6) & 0x40));
    temp_r0 = M2C_FIELD(arg0, s32 *, 0xA4);
    if ((temp_r0 == 9) || (temp_r0 == 0xA)) {
        fn_800a1a74(M2C_FIELD(arg0, s32 *, 0x24) + 0x310, 0, (0.100000001f));
        M2C_FIELD(arg0, s32 *, 0xA4) = (s32) M2C_FIELD(arg0, s32 *, 0xA8);
    }
}

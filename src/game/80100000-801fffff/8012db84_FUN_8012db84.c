/* FUN_8012db84 @ 8012db84  EXACT GC/2.7 -O4,s (passthru ['bitf']) - worker B */
#include "match/ctx.h"
struct BF74 { char pad[116]; u8 b0:1, b1:1, b2:1, b3:1, b4:1, b5:1, b6:1, b7:1; };
struct BF75 { char pad[117]; u8 b0:1, b1:1, b2:1, b3:1, b4:1, b5:1, b6:1, b7:1; };
void fn_8012db84(char *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x6C) = arg1;
    switch (arg1) {
    case 0:
        M2C_FIELD(arg0, s16 *, 0x38) = 0;
        return;
    case 1:
        M2C_FIELD(arg0, s16 *, 0x38) = 0;
        ((struct BF74 *)arg0)->b7 = 0;
        ((struct BF75 *)arg0)->b1 = 0;
        return;
    case 2:
        if (((u8) M2C_FIELD(arg0, u8 *, 0x75) >> 4U) & 1) {
            M2C_FIELD(arg0, s16 *, 0x38) = 0x50;
            return;
        }
        if (((u8) M2C_FIELD(arg0, u8 *, 0x74) >> 2U) & 1) {
            M2C_FIELD(arg0, s16 *, 0x38) = 0x41;
            return;
        }
        M2C_FIELD(arg0, s16 *, 0x38) = 0x1E;
        return;
    case 3:
        M2C_FIELD(arg0, s16 *, 0x38) = 0;
        return;
    }
}

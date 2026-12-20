/* FxHandle_attach @ 801806ac  EXACT GC/2.7 -O4,s (passthru ['bitf']) - worker B */
#include "match/ctx.h"
struct BF8 { char pad[8]; u8 b0:1, b1:1, b2:1, b3:1, b4:1, b5:1, b6:1, b7:1; };
extern u8 sda13_m6cbd;
void fn_801806ac(char *arg0, s32 arg1) {
    if ((u8) sda13_m6cbd != 0) {
        M2C_FIELD(arg0, s32 *, 4) = arg1;
        M2C_FIELD(arg0, s32 *, 0xC) = 0;
        ((struct BF8 *)arg0)->b0 = 0;
    }
}

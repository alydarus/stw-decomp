/* FUN_80176ce8 @ 80176ce8  EXACT GC/2.7 -O4,s (passthru [(0, 1), (0, 0)]) - worker B */
#include "match/ctx.h"
extern char D_8035B330[];
M2C_UNK fn_800668a0();
M2C_UNK fn_8006707c();

void fn_80176ce8(char *arg0) {
    if ((*(f32 *)(D_8035B330 + 64)) >= (M2C_FIELD(arg0, f32 *, 0x24) + (f32) M2C_FIELD(arg0, u32 *, 0x20))) {
        fn_800668a0(arg0);
        fn_8006707c(((s32)D_8035B330), M2C_FIELD(arg0, u16 *, 4), arg0);
    }
}

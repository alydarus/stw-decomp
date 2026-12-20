/* FUN_801bd6ac @ 801bd6ac  EXACT GC/2.7 -O4,s (passthru [(0, 0), (0, 0), 'bitf']) - worker B */
#include "match/ctx.h"
struct BF239 { char pad[569]; u8 b0:1, b1:1, b2:1, b3:1, b4:1, b5:1, b6:1, b7:1; };
extern s32 sda13_m69c0;
M2C_UNK fn_8018109c();
M2C_UNK fn_801abeac();

void fn_801bd6ac(char *arg0, char *arg1) {
    char *temp_r3;

    if ((s32) M2C_FIELD(arg1, s32 *, 0x14) == -1) {
        M2C_FIELD(arg0, s32 *, 0x1FE4) = (s32) (M2C_FIELD(arg0, s32 *, 0x1FE4) - 1);
    } else {
        fn_801abeac(sda13_m69c0 + 4, M2C_FIELD(arg1, char **, 0));
    }
    temp_r3 = M2C_FIELD(arg1, char **, 0);
    ((struct BF239 *)temp_r3)->b7 = 0;
    if ((u32) M2C_FIELD(arg1, u32 *, 0x24) != 0U) {
        fn_8018109c(arg1 + 0x20);
    }
}

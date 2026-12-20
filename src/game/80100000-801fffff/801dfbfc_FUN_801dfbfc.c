/* FUN_801dfbfc @ 801dfbfc  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern char D_8038D9E0[];
extern char D_80360434[];
extern char D_803A871C[];
M2C_UNK fn_800df710(M2C_UNK, u8);
M2C_UNK fn_801472a8(M2C_UNK, M2C_UNK, M2C_UNK);

void fn_801dfbfc(char *arg0) {
    if ((u8) (*(u8 *)(D_8038D9E0 + 4456)) == 0) {
        (*(s8 *)(D_80360434 + 8)) = 0;
        (*(f32 *)(D_80360434 + 12)) = (f32) (1.0f);
        M2C_FIELD(arg0, u8 *, 4) = 0x3CU;
        fn_801472a8(((s32)D_803A871C), 1, ((s32)D_80360434));
        fn_800df710(((s32)D_8038D9E0), M2C_FIELD(arg0, u8 *, 4));
    }
}

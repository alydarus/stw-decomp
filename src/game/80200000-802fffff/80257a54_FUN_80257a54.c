/* FUN_80257a54 @ 80257a54  EXACT with GC/2.7 -O4,s (variant bf) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/C/ctx_C.h"
void fn_80257a54(char *arg0, char *arg1, char *arg2, u8 arg3, char *arg4, u8 arg5) {
    if ((arg3 == 0) || (arg5 == 0)) {
        if (arg3 != 0) {
            ((BF8 *)((char *)(arg0) + 0x4C))->b4 = 1;
            ((BF8 *)((char *)(arg0) + 0x4C))->b5 = 0;
            M2C_FIELD(arg0, f32 *, 0x64) = (f32) (-0.150000006f);
            M2C_FIELD(arg0, f32 *, 0x68) = (f32) (0.5f);
            return;
        }
        if (arg5 != 0) {
            ((BF8 *)((char *)(arg0) + 0x4C))->b4 = 1;
            ((BF8 *)((char *)(arg0) + 0x4C))->b5 = 0;
            M2C_FIELD(arg0, f32 *, 0x64) = (f32) (0.150000006f);
            M2C_FIELD(arg0, f32 *, 0x68) = (f32) (0.5f);
        }
    }
}

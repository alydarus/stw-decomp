/* FUN_8022711c @ 8022711c  EXACT with GC/2.7 -O4,s (variant bf) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/C/ctx_C.h"
M2C_UNK fn_8008cd40(char *);
M2C_UNK fn_80134860(s32, s32);

void fn_8022711c(s32 arg0, char *arg1, u8 arg2) {
    char *temp_r3;

    if (arg1 != NULL) {
        if (arg2 == 0) {
            ((BF8 *)((char *)(arg1) + 0x23A))->b2 = 0;
            return;
        }
        ((BF8 *)((char *)(arg1) + 0x23A))->b2 = 1;
        fn_8008cd40(arg1 + 0x450);
        temp_r3 = M2C_FIELD(arg1, char **, 0x548);
        if (temp_r3 != NULL) {
            fn_80134860(M2C_FIELD(temp_r3, s32 *, 0x108), arg0 + 0x44);
        }
    }
}

/* Ent_TYPE_25_vm31 @ 8022a518  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern char D_8033ACB8[];
s32 fn_8018109c(s32);
M2C_UNK fn_8022a320(char *, M2C_UNK);
M2C_UNK fn_80268d78(char *);

char *fn_8022a518(char *arg0, s16 arg1) {
    char *temp_r3;

    if (arg0 != NULL) {
        M2C_FIELD(arg0, s32 *, 0) = ((s32)D_8033ACB8);
        temp_r3 = M2C_FIELD(arg0, char **, 0xA0);
        if (temp_r3 != NULL) {
            fn_8018109c((s32) temp_r3);
            fn_80268d78(M2C_FIELD(arg0, char **, 0xA0));
            M2C_FIELD(arg0, char **, 0xA0) = NULL;
        }
        fn_8022a320(arg0, 0);
        if (arg1 > 0) {
            fn_80268d78(arg0);
        }
    }
    return arg0;
}

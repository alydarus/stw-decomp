/* Ent_TYPE_148_vm31 @ 80177074  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern char D_8032C970[];
extern char D_80316CF0[];
M2C_UNK fn_8006b834(char *);
M2C_UNK fn_80268d78(char *);

char *fn_80177074(char *arg0, s16 arg1) {
    if (arg0 != NULL) {
        M2C_FIELD(arg0, s32 *, 0) = ((s32)D_8032C970);
        if ((arg0 + 0x18) != 0) {
            fn_8006b834(arg0 + 0x18);
        }
        if (arg0 != NULL) {
            M2C_FIELD(arg0, s32 *, 0) = ((s32)D_80316CF0);
            M2C_FIELD(arg0, s32 *, 8) = 0;
            M2C_FIELD(arg0, s32 *, 0xC) = 0;
        }
        if (arg1 > 0) {
            fn_80268d78(arg0);
        }
    }
    return arg0;
}

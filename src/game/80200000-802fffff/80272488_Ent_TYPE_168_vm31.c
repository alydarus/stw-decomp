/* Ent_FORMATION_AREA_vm31 @ 80272488  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern char D_8033E5E0[];
extern char D_80316CF0[];
M2C_UNK fn_80049c74(char *);
M2C_UNK fn_80268d78(char *);

char *fn_80272488(char *arg0, s16 arg1) {
    if (arg0 != NULL) {
        M2C_FIELD(arg0, s32 *, 0) = ((s32)D_8033E5E0);
        if (((arg0 + 0x20) != 0) && ((arg0 + 0x20) != NULL) && ((arg0 + 0x20) != NULL)) {
            fn_80049c74(arg0 + 0x20);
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

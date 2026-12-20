/* Ent_UNKNOWN_170_vm31 @ 80227094  EXACT with GC/2.7 -O4,s (variant inlinecr) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern char D_80339D10[];
extern char D_803301E8[];
extern char D_8031B858[];
extern char D_80316CF0[];
M2C_UNK fn_80268d78(char *);

char *fn_80227094(char *arg0, s16 arg1) {

    if (arg0 != NULL) {
        M2C_FIELD(arg0, s32 *, 0) = ((s32)D_80339D10);
        if (arg0 != NULL) {
            M2C_FIELD(arg0, s32 *, 0) = ((s32)D_803301E8);
            if (arg0 != NULL) {
                M2C_FIELD(arg0, s32 *, 0) = ((s32)D_8031B858);
                if (arg0 != NULL) {
                    M2C_FIELD(arg0, s32 *, 0) = ((s32)D_80316CF0);
                    M2C_FIELD(arg0, s32 *, 8) = 0;
                    M2C_FIELD(arg0, s32 *, 0xC) = 0;
                }
            }
        }
        if (arg1 > 0) {
            fn_80268d78(arg0);
        }
    }
    return arg0;
}

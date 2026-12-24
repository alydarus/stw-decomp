/* Spark_dtor @ 801ff6a0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern char SparkSlot_dtor[];
extern char SparkParticle_dtor[];
M2C_UNK fn_80268d78(s32);
M2C_UNK __destroy_arr(s32, M2C_UNK, M2C_UNK, M2C_UNK);

s32 Spark_dtor(s32 arg0, s16 arg1) {
    if (arg0 != 0) {
        if ((arg0 + 0x438) != 0) {
            __destroy_arr(arg0 + 0x438, ((s32)SparkSlot_dtor), 4, 0x40);
        }
        if ((arg0 + 0x38) != 0) {
            __destroy_arr(arg0 + 0x38, ((s32)SparkParticle_dtor), 0x10, 0x40);
        }
        if (arg1 > 0) {
            fn_80268d78(arg0);
        }
    }
    return arg0;
}

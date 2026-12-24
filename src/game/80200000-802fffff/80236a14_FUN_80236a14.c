/* FUN_80236a14 @ 80236a14  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
u8 fn_80236a90(void *);
u8 fn_80237218(void *);
int fn_80238db0(void *);
int fn_80238dec(void *);
int fn_80238e28(void *);
int fn_80238e64(void *);

int fn_80236a14(void *arg0, f32 unused) {
    u8 temp_r31;

    temp_r31 = fn_80237218(arg0);
    if (fn_80236a90(arg0) != 0) {
        if (temp_r31 != 0) {
            return fn_80238e64(arg0);
        }
        return fn_80238e28(arg0);
    }
    if (temp_r31 != 0) {
        return fn_80238dec(arg0);
    }
    return fn_80238db0(arg0);
}

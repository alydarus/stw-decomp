/* str_append @ 800ff300  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
void *str_copy_end_b(void *, const char *);

void str_append(u8 *arg0, const char *from) {
    u8 *var_r3;
    u8 temp_r0;

    var_r3 = arg0;
    do {
        temp_r0 = *var_r3;
        var_r3 += 1;
    } while ((s8) temp_r0 != 0);
    str_copy_end_b(var_r3 - 1, from);
}

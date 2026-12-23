/* Ent_TYPE_64_vm26 @ 8022a25c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct S8022a25c {
    char p0[0x15];
    s8 enabled;    /* passed to Entity_set_enabled (80066724) by 8022a138 */
} S8022a25c;
M2C_UNK fn_8022a284(void *);

void fn_8022a25c(S8022a25c *arg0) {
    arg0->enabled = 0;
    fn_8022a284(arg0);
}

/* OnEnable__13Ent_COLLISIONFi @ 8022a20c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct S8022a20c {
    char p0[0x15];
    s8 enabled;    /* passed to Entity_set_enabled (80066724) by 8022a138 */
} S8022a20c;
M2C_UNK Ent_COLLISION_ApplyEnabled(void *);

void OnEnable__13Ent_COLLISIONFi(S8022a20c *arg0) {
    arg0->enabled = 1;
    Ent_COLLISION_ApplyEnabled(arg0);
}

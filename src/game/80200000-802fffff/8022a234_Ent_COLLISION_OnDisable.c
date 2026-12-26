/* OnDisable__13Ent_COLLISIONFi @ 8022a234  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct S8022a234 {
    char p0[0x15];
    s8 enabled;    /* passed to Entity_set_enabled (80066724) by 8022a138 */
} S8022a234;
M2C_UNK Ent_COLLISION_ApplyEnabled(void *);

void OnDisable__13Ent_COLLISIONFi(S8022a234 *arg0) {
    arg0->enabled = 0;
    Ent_COLLISION_ApplyEnabled(arg0);
}

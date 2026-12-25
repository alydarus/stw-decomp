/* Ent_FLIPBOOK_reset @ 8022d480  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct S8022d480 {
    char p0[0x14];
    void *effect;    /* the sampled effect: 80061198 rewinds it, 800611b4 triggers it */
} S8022d480;
M2C_UNK Flipbook_Restart(void *);

void reset__12Ent_FLIPBOOKFi(S8022d480 *arg0) {
    Flipbook_Restart(arg0->effect);
}

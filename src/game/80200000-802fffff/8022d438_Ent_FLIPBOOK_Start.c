/* Ent_FLIPBOOK_Start @ 8022d438  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct S8022d438 {
    char p0[0x14];
    void *effect;    /* the sampled effect: 80061198 rewinds it, 800611b4 triggers it */
} S8022d438;
M2C_UNK Flipbook_Restart(void *);

void Start__12Ent_FLIPBOOKFv(S8022d438 *arg0) {
    Flipbook_Restart(arg0->effect);
}

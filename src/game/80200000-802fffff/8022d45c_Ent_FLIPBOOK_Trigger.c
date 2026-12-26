/* Ent_FLIPBOOK_Trigger @ 8022d45c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct S8022d45c {
    char p0[0x14];
    void *effect;    /* the sampled effect: 80061198 rewinds it, 800611b4 triggers it */
} S8022d45c;
M2C_UNK Flipbook_Resume(void *);

void Trigger__12Ent_FLIPBOOKFP15EntityInterface(S8022d45c *arg0) {
    Flipbook_Resume(arg0->effect);
}

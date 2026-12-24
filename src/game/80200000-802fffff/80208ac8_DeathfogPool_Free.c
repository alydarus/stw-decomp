/* DeathfogPool_Free @ 80208ac8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct S80208ac8 {
    char p0[0x8];
    void *x8;
    void *xc;
    char store[0x58];
    void *pages;
} S80208ac8;
extern char DeathfogField_dtor[];
s32 Memory_Free(void *);
s32 __destroy_new_array(void *, void *);
M2C_UNK SpriteStore_Free(char *);

void DeathfogPool_Free(S80208ac8 *arg0) {
    void *temp_r3;
    void *temp_r3_2;
    void *temp_r3_3;

    temp_r3 = arg0->x8;
    if (temp_r3 != 0U) {
        __destroy_new_array(temp_r3, (DeathfogField_dtor));
        arg0->x8 = 0U;
    }
    temp_r3_2 = arg0->xc;
    if (temp_r3_2 != 0U) {
        Memory_Free(temp_r3_2);
        arg0->xc = 0U;
    }
    temp_r3_3 = arg0->pages;
    if (temp_r3_3 != 0U) {
        Memory_Free(temp_r3_3);
        arg0->pages = 0U;
    }
    SpriteStore_Free(arg0->store);
}

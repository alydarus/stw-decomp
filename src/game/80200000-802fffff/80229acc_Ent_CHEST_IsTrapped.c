/* Ent_CHEST_IsTrapped @ 80229acc  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct S80229acc {
    char p0[0xb0];
    s32 xb0;
} S80229acc;
s32 Ent_CHEST_IsTrapped(S80229acc *arg0) {
    return arg0->xb0 == 4;
}

/* Ent_FLIPBOOK_init @ 8022d3ec  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct S8022d3ec {
    char p0[0x14];
    void *x14;
} S8022d3ec;
M2C_UNK Flipbook_Restart(char *);

void Ent_FLIPBOOK_init(S8022d3ec *arg0, char *arg1, s32 arg2, s8 arg3) {
    arg0->x14 = arg1;
    Flipbook_Restart(arg0->x14);
    M2C_FIELD(arg0->x14, s8 *, 0x66) = arg3;
    M2C_FIELD(arg0->x14, s32 *, 0x58) = arg2;
}

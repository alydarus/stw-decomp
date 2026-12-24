/* Checkpoint_ClearAll @ 8028ece4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* Clears the first word of the saved block D_80457414 and of the block +0x34c of D_803a7b14 (see 8028eaf8 and
   8028ed08), and sets the word +0x1c of D_803a7b14 to 999. */
#include "match/ctx.h"

typedef struct Block {
    u32 x0;
    u8 p4[0x65 - 4];
    u8 x65;
} Block;
typedef struct G_803a7b14 {
    u8 p0[0x1c];
    s32 x1c;
    u8 p20[0x34c - 0x20];
    Block x34c;
} G_803a7b14;
extern G_803a7b14 D_803A7B14;
extern Block D_80457414;

void Checkpoint_ClearAll(void) {
    D_80457414.x0 = 0;
    D_803A7B14.x34c.x0 = 0;
    D_803A7B14.x1c = 999;
}

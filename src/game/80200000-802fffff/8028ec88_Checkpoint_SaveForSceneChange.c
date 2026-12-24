/* Checkpoint_SaveForSceneChange @ 8028ec88  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* Hands the player character (sda13_m7708) the saved block D_80457414 (80045b0c, as 8028eaf8 does with the block
   +0x34c of D_803a7b14), clears its byte +0x65 (8028eaf8 clears the same byte there) and calls 8006a64c with 1
   (8028eaf8 uses 0). */
#include "match/ctx.h"

typedef struct Block {
    u32 x0;
    u8 p4[0x65 - 4];
    u8 x65;
} Block;
extern void *sda13_m7708;
extern Block D_80457414;
extern char D_8035B330[];
void Character_SaveSnapshot(void *, Block *);
void EntityManager_save_state(void *, int);

void Checkpoint_SaveForSceneChange(void) {
    Character_SaveSnapshot(sda13_m7708, &D_80457414);
    D_80457414.x65 = 0;
    EntityManager_save_state(D_8035B330, 1);
}

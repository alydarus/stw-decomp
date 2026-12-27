/* Memory_Init @ 80268ac0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "include/shared/limits.h"
u8 sda13_m61a4;
s32 sda13_m61a8;
s32 sda13_m7af0 = -1;
char *sda13_m61b0;
extern s32 sda_m61ac;
/* the free blocks of the memory: first address and end; at most 2,500 at a time (nothing tests the limit) */
u32 D_8044e550[MAX_FREE_BLOCKS];
u32 D_80450c60[MAX_FREE_BLOCKS];
void *OSAllocFromHeap(s32, s32);
s32 OSCheckHeap(M2C_UNK);

void Memory_Init(void) {
    char *temp_r3;
    s32 temp_r4;

    if ((u8) sda13_m61a4 == 0) {
        sda13_m61a4 = 1U;
        temp_r4 = OSCheckHeap(0) + 0xFFFDFC60;
        sda13_m61a8 = temp_r4;
        temp_r3 = OSAllocFromHeap(sda13_m7af0, temp_r4);
        sda13_m61b0 = temp_r3;
        sda_m61ac = 1;
        *(char **)D_8044e550 = temp_r3;
        *(char **)D_80450c60 = temp_r3 + sda13_m61a8;
    }
}

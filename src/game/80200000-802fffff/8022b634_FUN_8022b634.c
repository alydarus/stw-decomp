/* FUN_8022b634 @ 8022b634  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8022b634/8022b664 pass the same pair to 800dc870/800dc820.
   Both callees iterate count times from firstIndex, passing firstIndex + i
   to 800dc984/800dc8c0 respectively. */
#include "match/ctx.h"

struct Entity_8033ACB8 {
    char base[0x70];
    s32 firstIndex;
    u32 count;
};

extern char sda13_m70d8;
void fn_800dc870(void *, int, u32);

void fn_8022b634(struct Entity_8033ACB8 *entity) {
    fn_800dc870(&sda13_m70d8, entity->firstIndex, entity->count);
}

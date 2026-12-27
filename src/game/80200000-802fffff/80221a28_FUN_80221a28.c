/* FUN_80221a28 @ 80221a28  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Static initialiser of the unit (.ctors): runs once before main.
   After the two numbers of the shared header it marks the 0x140 bytes at 803e2500 as unused (-1). */
#include "match/ctx.h"
extern s16 sda13_m6558;
extern s16 sda13_m6554;
extern s32 sda13_m7c68;
extern char D_803E2500[];
void *memset(void *, M2C_UNK, M2C_UNK);

void fn_80221a28(void) {
    sda13_m6558 = 0x7FFF;
    sda13_m6554 = 0x4000;
    memset((D_803E2500), -1, 0x140);
    sda13_m7c68 = 0;
}

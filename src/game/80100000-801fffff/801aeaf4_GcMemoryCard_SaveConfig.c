/* GcMemoryCard_SaveConfig @ 801aeaf4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern s8 sda13_m698a;
extern char *sda13_m6988;
extern s32 sda13_m6970;
extern s32 sda13_m696c;
void *CopyBytes(void *, void *, M2C_UNK);
M2C_UNK MemoryCard_Poll();

void GcMemoryCard_SaveConfig(void *arg0) {
    sda13_m698a = 1;
    CopyBytes(sda13_m6988 + 0x1AAC, arg0, 0xC0);
    sda13_m6970 = 0xF;
    MemoryCard_Poll();
    sda13_m696c = 9;
}

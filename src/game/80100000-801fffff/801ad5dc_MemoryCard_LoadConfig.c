/* MemoryCard_LoadConfig @ 801ad5dc  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef void (*CardDone)(int);
extern CardDone sda13_m69a4;
extern s32 sda13_m6998;
M2C_UNK GcMemoryCard_LoadConfig(void *);

void MemoryCard_LoadConfig(char *arg0, CardDone arg1) {
    sda13_m69a4 = arg1;
    sda13_m6998 = 2;
    GcMemoryCard_LoadConfig(arg0);
}

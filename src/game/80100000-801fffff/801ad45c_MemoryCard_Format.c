/* MemoryCard_Format @ 801ad45c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef void (*CardDone)(int);
extern CardDone sda13_m69a8;
extern s32 sda13_m6998;
M2C_UNK GcMemoryCard_Format();

void MemoryCard_Format(CardDone arg0) {
    sda13_m69a8 = arg0;
    sda13_m6998 = 1;
    GcMemoryCard_Format();
}

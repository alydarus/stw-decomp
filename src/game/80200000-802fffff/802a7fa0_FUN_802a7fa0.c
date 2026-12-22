/* FUN_802a7fa0 @ 802a7fa0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* ARQSetChunkSize (Dolphin SDK arq.c, after ARQPostRequest as here): rounds the size up to 32 bytes into
   __ARQChunkSize (sda13_m5cf0). */
#include "match/ctx.h"

extern u32 sda13_m5cf0;

void ARQSetChunkSize(u32 size) {
    u32 i = size & 0x1F;
    if (i != 0) {
        sda13_m5cf0 = size + (0x20 - i);
        return;
    }
    sda13_m5cf0 = size;
}

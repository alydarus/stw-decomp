/* FUN_80295504 @ 80295504  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* OSSetCurrentHeap (Dolphin SDK OSAlloc.c, next after OSFreeToHeap as here): sda13_m7af0 is __OSCurrHeap. */
#include "match/ctx.h"

extern s32 sda13_m7af0;

s32 OSSetCurrentHeap(s32 heap) {
    s32 prev = sda13_m7af0;
    sda13_m7af0 = heap;
    return prev;
}

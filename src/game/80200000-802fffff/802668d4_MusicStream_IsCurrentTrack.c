/* MusicStream_IsCurrentTrack @ 802668d4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct S802668d4 {
    char p0[0x8];
    void *x8;
} S802668d4;
s32 MusicStream_IsCurrentTrack(S802668d4 *arg0, void *arg1) {
    return arg0->x8 == arg1;
}

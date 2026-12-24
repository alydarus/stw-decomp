/* MusicStream_SetVolume @ 80266898  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct S80266898 {
    char p0[0x4];
    f32 x4;
} S80266898;
extern f32 sda13_m61f4;
void MusicStream_SetVolume(S80266898 *arg0, f32 farg0) {
    sda13_m61f4 = (f32) (0.0f);
    arg0->x4 = farg0;
}

/* MusicStream_GetVolume @ 80266890  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct S80266890 {
    char p0[0x4];
    f32 x4;
} S80266890;
f32 MusicStream_GetVolume(S80266890 *arg0) {
    return arg0->x4;
}

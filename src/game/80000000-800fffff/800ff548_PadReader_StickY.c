/* PadReader_StickY @ 800ff548  EXACT GC/2.7 -O4,s -str pool (worker H2) */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
extern char D_80385970[];
extern const f32 sda2_m6354 = -56.0f;
f32 StickY__9PadReaderFv(char *p) {
    char *a = *(char **)p;
    char *b = *(char **)a;
    s32 idx = *(s32 *)b;
    s8 v = D_80385970[idx * 12 + 3];
    return (f32)v / sda2_m6354;
}

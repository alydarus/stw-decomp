/* PadReader_StickX @ 800ff59c  EXACT GC/2.7 -O4,s -str pool (worker H2) */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
extern char D_80385970[];
extern const f32 sda2_m6348 = 56.0f;
f32 StickX__9PadReaderFv(char *p) {
    char *a = *(char **)p;
    char *b = *(char **)a;
    s32 idx = *(s32 *)b;
    s8 v = D_80385970[idx * 12 + 2];
    return (f32)v / sda2_m6348;
}

/* fn800ff64c2 @ 800ff64c  EXACT GC/2.7 -O4,s -str pool (worker H2) */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
struct BFo { u8 b0:1, b1:1, b2:1, b3:1, b4:1, b5:1, b6:1, b7:1; };
extern char D_80385970[];
extern char D_80385940[];
s32 fn_800ff64c(char *p) {
    s32 r = 0;
    char *a = *(char **)p;
    char *b = *(char **)a;
    s32 idx = *(s32 *)b;
    if (((struct BFo *)(D_80385970 + idx * 12 + 1))->b6) {
        if (((struct BFo *)(D_80385940 + idx * 12 + 1))->b6) r = 1;
    }
    return r;
}

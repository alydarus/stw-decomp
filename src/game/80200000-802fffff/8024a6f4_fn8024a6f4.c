/* fn8024a6f4 @ 8024a6f4  EXACT GC/2.7 -O4,s -str pool (worker H2) */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
struct Lst { s32 x0; s32 n; s32 x8; char **arr; };
s32 fn_8024a6f4(struct Lst *l, u32 key) {
    s32 i;
    for (i = 0; i < l->n; i++) {
        char *e = l->arr[i];
        if (*(u32 *)(e + 8) == key) return *(s32 *)e;
    }
    return -1;
}

/* fn8027571c @ 8027571c  EXACT GC/2.7 -O4,s -str pool (worker H2) */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
struct Lq { char p0[4]; s32 n; char p8[8]; char **arr; };
s32 fn_8027571c(struct Lq *l, u32 key) {
    s32 i;
    for (i = 0; i < l->n; i++) {
        char *e = l->arr[i];
        if (*(u32 *)(e + 0x204) == key) return *(s32 *)(e + 0x210);
    }
    return -1;
}

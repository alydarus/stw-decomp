/* FUN_802168d4 @ 802168d4 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) foreach arr[i] */
#include "match/ctx.h"
typedef struct S802168d4 {
    char p0[0x14];
    int x14;
    char p18[0x4];
    void *x1c;
} S802168d4;
void fn_80216a70(void *);
void fn_802168d4(S802168d4 *p) {
    int i;
    for (i = 0; i < p->x14; i++) {
        fn_80216a70(((void **)p->x1c)[i]);
    }
    p->x14 = 0;
}

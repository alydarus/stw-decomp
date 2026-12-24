/* FUN_80248818 @ 80248818 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) foreach arr[i] */
#include "match/ctx.h"
typedef struct S80248818 {
    char p0[0x4];
    int x4;
    char p8[0x4];
    void *xc;
} S80248818;
void fn_8024886c(void *);
void fn_80248818(S80248818 *p) {
    int i;
    for (i = 0; i < p->x4; i++) {
        fn_8024886c(((void **)p->xc)[i]);
    }

}

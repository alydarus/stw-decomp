/* 8009cb94 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8009cb94 */
#include "match/ctx.h"
typedef unsigned short u16;
extern int fn_802d2188(void *, void *);
typedef struct { char p[0x1c]; void **x1c; int x20; } L;
int fn_8009cb94(L *l, void *s) {
    int i;
    for (i = 0; (u16)i < (u16)l->x20; i++) {
        if (fn_802d2188(s, l->x1c[(u16)i]) == 0) return i;
    }
    return 0;
}

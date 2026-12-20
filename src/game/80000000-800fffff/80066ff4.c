/* 80066ff4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80066ff4 */
#include "match/ctx.h"
typedef unsigned int u32;
typedef struct { char p[0x48]; int a[2000]; int b[2000]; u32 head; } Ring;
void fn_80066ff4(char *r, int x, int y) {
    Ring *q = (Ring *)r;
    u32 n;
    q->a[q->head] = x;
    q->b[q->head] = y;
    n = q->head + 1;
    q->head = n;
    q->head = n % 2000;
}

/* FUN_80293720 @ 80293720 EXACT GC/2.7 -O4,s -str pool (lift.py) */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
void fn_8019a768(int, int);
void fn_80293720(int r3, int r4) {
    int r5, r6, r7;
    int t1;
    u16 t2;
    int t3;
    int t4;
    int t5;
    t1 = (*(int *)((char *)r3 + 0x14));
    t2 = (*(u16 *)((char *)t1 + 0x6));
    t3 = (*(int *)(t1));
    t4 = (*(int *)((char *)t3 + ((t2 << 4) + 12)));
    r5 = ((t2 << 4) + 12);
    r6 = t3;
    r7 = r3;
    if ((u32)(t4 + 65536) == 65535U) goto L18;
    (*(int *)((char *)r6 + r5)) = -1;
    t5 = (*(int *)((char *)r7 + 0x14));
    fn_8019a768((r4 + 12), t5);
L18:
    return;
}

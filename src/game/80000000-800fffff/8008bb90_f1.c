/* f1 @ 8008bb90 EXACT GC/2.7 -O4,s -str pool (hand, smA.py) */
#include "match/ctx.h"
typedef struct E1 { char p[0x18]; s16 x18; char q[2]; int x1c; } E1;
typedef struct S1 { char p0[0xc]; s16 a[20]; char p1[0x62 - 0x34]; s16 x62; char p2[6]; s16 x6a; char p3[0x74 - 0x6c]; s16 x74; } S1;
extern E1 *sda13_m733c;
E1 *fn_8008bb90(S1 *s, s16 *o, int *o2) {
    s16 n = s->x6a;
    s16 c = s->x62;
    s16 idx;
    int j;
    E1 *e;
    if (c >= n - 1) {
        *o = s->x74;
        if (o2) *o2 = -1;
        return (E1 *)((char *)s + 0x50);
    }
    j = c + 1;
    idx = s->a[j];
    e = sda13_m733c + idx;
    if (o2) *o2 = e->x1c;
    *o = e->x18;
    return e;
}

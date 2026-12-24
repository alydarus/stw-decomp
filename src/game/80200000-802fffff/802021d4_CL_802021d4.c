/* CL_802021d4 @ 802021d4  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
#include "match/ctx.h"
/* second pattern of the plasma effect (Plasma +0x2c4, include/match/plasma.h); 8020100c passes it with the bolts and their count */
typedef struct Pattern_2c4 { void *vtbl; int x4; int x8; u8 xc; } Pattern_2c4;
struct Bolt { char pad[0x54]; };
void Highlight_StartFlash(int);
void fn_80202508(Pattern_2c4 *, struct Bolt *);
void fn_802021d4(Pattern_2c4 *t, int a, int b, struct Bolt *bolt, u8 n) {
    int i;
    t->x4 = a;
    t->x8 = b;
    t->xc = 16;
    for (i = 0; i < n; i++) {
        fn_80202508(t, &bolt[i]);
    }
    Highlight_StartFlash(t->x8 + 3664);
}

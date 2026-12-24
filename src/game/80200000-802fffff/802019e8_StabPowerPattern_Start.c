/* StabPowerPattern_Start @ 802019e8  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
#include "match/ctx.h"
/* first pattern of the plasma effect (Plasma +0x2b8, include/match/plasma.h); 80200ee4 passes it with the bolts and their count */
typedef struct Pattern_2b8 { void *vtbl; void *x4; u8 x8; } Pattern_2b8;
struct Bolt { char pad[0x54]; };
void StabPowerPattern_PlaceBolt(Pattern_2b8 *, struct Bolt *);
void StabPowerPattern_Start(Pattern_2b8 *t, void *a, struct Bolt *bolt, u8 n) {
    int i;
    t->x4 = a;
    for (i = 0; i < n; i++) {
        StabPowerPattern_PlaceBolt(t, &bolt[i]);
    }
    t->x8 = 0;
}

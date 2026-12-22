/* state_set @ 8013d894  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
/* sets state s (forced to 6 when s <= 1 and the object at +0xb0 is active) and the animation number at +0xbc */
typedef struct StateObj {
    u8 x0[0xa8];
    u32 state;
    u8 xac[4];
    void *xb0;
    u8 xb4[8];
    s16 xbc;
    u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1;
} StateObj;
u8 fn_80066434(void *);
void fn_8013d894(StateObj *p, int s) { if (s <= 1) { if (p->xb0) { if (fn_80066434(p->xb0)) s = 6; } } p->state = s; switch (p->state) { case 0: p->xbc = 3; break; case 1: p->xbc = 3; break; case 2: p->xbc = 3; break; case 3: p->xbc = 67; break; case 4: p->xbc = 3; break; case 5: p->xbc = 67; break; case 6: p->a0 = 0; p->xbc = 0x43; break; case 7: p->xbc = 67; break; case 8: p->xbc = 45; break; case 9: p->xbc = 45; break; } }

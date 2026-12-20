/* a @ 801d7598  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
typedef struct O { unsigned char a0:1,a1:1,a2:1,a3:1,a4:1,a5:1,a6:1,a7:1; unsigned char b0:1,b1:1,b2:1,b3:1,b4:1,b5:1,b6:1,b7:1; } O;
void Activities_StartShieldAction(void *);
void fn_801d7598(void *t, char *o) { O *p = (O *)(o + 0x24c); p->a1 = 1; p->a4 = 1; p->b3 = 1; Activities_StartShieldAction(p); }

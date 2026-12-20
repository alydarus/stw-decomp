/* sw_field @ 800dc374  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
struct G { char pad[0x1140]; int v; };
extern struct G D_8038D9E0;
int fn_800dc374(char *p) { int x = *(int *)(p + 0x7c); if (x == 1 || x == 5) return D_8038D9E0.v != 0; return (x != 0 && x != 6); }

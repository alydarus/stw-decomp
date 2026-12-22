/* order_by_f18 @ 801d6d0c  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
f32 sdata_zero(void);
//@ 801d6d0c order_by_f18
void swp_801d6d50(char *, char *, char *);
void fn_801d6d0c(char *t, char *a, char *b) { if (*(f32 *)(a + 0x18) > *(f32 *)(b + 0x18)) swp_801d6d50(t, a, b); else swp_801d6d50(t, b, a); }

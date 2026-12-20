/* check_state_free @ 80039388  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
void fn_80021adc(char *);
void fn_8018109c(char *);
void fn_80039388(char *p) { char *s = *(char **)(p + 0x20) + 0x24c; if (*(s32 *)(s + 8) == 0x6b) fn_80021adc(s); if (*(u32 *)(p + 0x60) != 0) fn_8018109c(p + 0x5c); }

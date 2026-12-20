/* near_toggle_state @ 801470b0  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
void fn_801471d8(char *, char *);
void fn_801470b0(char *p) { if (*(u8 *)(p + 0x48) != 0) { fn_801471d8(p, p + 0x48); return; } fn_801471d8(p, p + 0x40); *(u8 *)(p + 0x48) = 0; *(s32 *)(p + 0x4C) = 7; }

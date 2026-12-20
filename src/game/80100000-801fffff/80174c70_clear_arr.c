/* clear_arr @ 80174c70  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
//@ 80174c70 clear_arr
void fn_80174c70(char *p) { u32 i; *(s32 *)(p + 0x34) = 0; for (i = 0; i < *(u32 *)(p + 0x20); i++) (*(u8 **)(p + 0x40))[i] = 0; }

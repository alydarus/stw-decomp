/* lookup_by_handle @ 8017b100  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
//@ 8017b100 lookup_by_handle
s32 fn_8017b100(char *p, s32 h) { if (h & 0x10000) return (*(s32 **)(p + 0x20))[h & 0xFFFF]; if (h & 0x20000) return *(s32 *)(p + 0x28) + (h & 0xFFFF) * 0x13C; return 0; }

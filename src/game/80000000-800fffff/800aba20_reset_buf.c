/* reset_buf @ 800aba20  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
void fn_80268d78(void *);
void fn_800aba20(char *p) { if (*(u32 *)p != 0) { fn_80268d78(*(void **)p); *(u32 *)p = 0; *(u32 *)(p + 4) = 0; } *(u32 *)(p + 0x38) = 0; *(u32 *)(p + 0x10) = 0; *(u16 *)(p + 0x1c) = 0xffff; *(u16 *)(p + 0x1a) = 0xffff; *(u16 *)(p + 0x14) = 0xffff; }

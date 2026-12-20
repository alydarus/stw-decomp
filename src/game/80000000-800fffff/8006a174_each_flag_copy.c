/* each_flag_copy @ 8006a174  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
struct B12 { char pad[0x12]; u8 a0:1, a1:1, a2:1, a3:1, a4:1, a5:1, a6:1, a7:1; };
void fn_8006a174(char *p) { struct B12 *o; u32 i; for (i = 0; i < *(u32 *)(p + 0x30); i++) { o = ((struct B12 **)*(char **)(p + 0xc))[i]; if (o != 0) o->a0 = o->a1; } }

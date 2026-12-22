/* each_obj5 @ 80096900  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
void FUN_800473c8(char *);
void fn_80096900(char *p) { int i; if (*(u8 *)(p + 0xafc) != 0) { for (i = 0; i < 5; i++) { char *o = *(char **)(p + 0xae4 + i * 4); if (o != 0) FUN_800473c8(o); } } }

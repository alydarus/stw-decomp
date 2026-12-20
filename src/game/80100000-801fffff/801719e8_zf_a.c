/* zf_a @ 801719e8  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
void fn_80171cd0(char *);
void fn_800668a0(char *);
static inline void each(char *p, int z) { int i = z; int o = z; for (; i < *(u32 *)(p + 36); i++, o += 4) fn_80171cd0(*(char **)(*(char **)(p + 32) + o)); }
void fn_801719e8(char *p) { each(p, 0); fn_800668a0(p); }

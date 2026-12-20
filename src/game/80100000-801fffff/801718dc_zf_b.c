/* zf_b @ 801718dc  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
u8 fn_80066434(char *);
void fn_80171c70(char *);
void fn_80066840(char *);
static inline void each(char *p, int z) { int i = z; int o = z; for (; i < *(u32 *)(p + 0x24); i++, o += 4) fn_80171c70(*(char **)(*(char **)(p + 0x20) + o)); }
void fn_801718dc(char *p) { if (fn_80066434(p)) { if (*(u8 *)(p + 0x1c) == 0) { each(p, 0); fn_80066840(p); } } }

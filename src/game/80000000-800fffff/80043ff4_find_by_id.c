/* find_by_id @ 80043ff4  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
char *fn_80043ff4(char *p, u32 key) { int i; int n = *(s8 *)(p + 0x530); for (i = 0; i < n; i++) { char *o = *(char **)(*(char **)(p + 0x534) + i * 4); if (key == *(u32 *)(o + 0x18)) return o; } return 0; }

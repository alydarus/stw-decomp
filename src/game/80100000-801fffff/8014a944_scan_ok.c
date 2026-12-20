/* scan_ok @ 8014a944  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
int fn_8014a944(char *p) { u32 n = *(u8 *)(p + 0x20e); u32 i; for (i = 0; i < n; i++) { if (*(u8 *)(p + 0x2dc + i)) { char *q = *(char **)(p + 0x30c + i * 4); int s = *(int *)(q + 0x58); if (s == 0xe || s == 5) return 0; } } return 1; }

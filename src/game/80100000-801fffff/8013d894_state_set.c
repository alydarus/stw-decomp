/* state_set @ 8013d894  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
struct Q { char pad[0xbe]; u8 a0:1, a1:1, a2:1, a3:1, a4:1, a5:1, a6:1, a7:1; };
u8 fn_80066434(void *);
void fn_8013d894(char *p, int s) { struct Q *q = (struct Q *)p; if (s <= 1) { if (*(void **)(p + 0xb0)) { if (fn_80066434(*(void **)(p + 0xb0))) s = 6; } } *(int *)(p + 0xa8) = s; switch (*(u32 *)(p + 0xa8)) { case 0: *(s16 *)(p + 0xbc) = 3; break; case 1: *(s16 *)(p + 0xbc) = 3; break; case 2: *(s16 *)(p + 0xbc) = 3; break; case 3: *(s16 *)(p + 0xbc) = 67; break; case 4: *(s16 *)(p + 0xbc) = 3; break; case 5: *(s16 *)(p + 0xbc) = 67; break; case 6: q->a0 = 0; *(s16 *)(p + 0xbc) = 0x43; break; case 7: *(s16 *)(p + 0xbc) = 67; break; case 8: *(s16 *)(p + 0xbc) = 45; break; case 9: *(s16 *)(p + 0xbc) = 45; break; } }

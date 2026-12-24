/* GrabModule_SetState @ 8018d4f4  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
void GrabModule_SetState(char *p, u32 x) { *(u32 *)(p + 0x11c) = x; switch (x) { case 0: *(int *)(p + 0xf8) = 0; *(s16 *)(p + 0x38) = 0; *(int *)(p + 0x5c) = 0; break; case 1: *(s16 *)(p + 0x38) = 0x64; break; case 5: *(s16 *)(p + 0x38) = 0x64; break; case 2: *(s16 *)(p + 0x38) = 0x64; break; case 3: *(int *)(p + 0xf8) = 0; *(s16 *)(p + 0x38) = 0x64; break; case 4: *(s16 *)(p + 0x38) = 0; *(int *)(p + 0xf8) = 0; break; case 7: *(s16 *)(p + 0x38) = 0x2d; *(int *)(p + 0xf8) = 0; break; case 6: *(s16 *)(p + 0x38) = 0x2d; *(int *)(p + 0xf8) = 0; break; } }

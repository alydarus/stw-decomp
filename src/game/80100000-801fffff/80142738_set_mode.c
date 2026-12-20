/* set_mode @ 80142738  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
void fn_80142738(char *p, int x) {
  if (x == *(int *)(p + 0x44)) return;
  *(u32 *)(p + 0x44) = x;
  switch ((u32)x) {
    case 0: case 1: *(s16 *)(p + 0x38) = 0; break;
    case 2: *(s16 *)(p + 0x38) = 0; break;
    case 3: case 5: *(s16 *)(p + 0x38) = 0; break;
    case 7: *(s16 *)(p + 0x38) = 0; break;
    case 11: *(s16 *)(p + 0x38) = 0; break;
    case 16: *(s16 *)(p + 0x38) = 0x32; break;
    case 8: *(s16 *)(p + 0x38) = 0x32; break;
    case 17: *(s16 *)(p + 0x38) = 0x32; break;
    case 18: *(s16 *)(p + 0x38) = 0x32; break;
    case 9: *(s16 *)(p + 0x38) = 0; break;
    case 10: *(s16 *)(p + 0x38) = 0; break;
    case 12: case 13: case 14: case 15: *(s16 *)(p + 0x38) = 0; *(f32 *)(p + 0x50) = 1.0f; *(u32 *)(p + 0x68) = x; break;
    case 4: case 6: return;
  }
}

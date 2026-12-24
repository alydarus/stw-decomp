/* CountSetBits @ 801ad748  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
int CountSetBits(unsigned char *p, unsigned n) {
  int s = 0;
  if (p) { for (; n; n--, p++) { unsigned char b = *p; unsigned char j; for (j = 0; j < 8; j++) s += (b >> j) & 1; } }
  return s;
}

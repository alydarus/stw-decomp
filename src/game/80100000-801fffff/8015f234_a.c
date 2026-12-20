/* a @ 8015f234  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
extern unsigned char gA; extern signed char gB; extern unsigned gC; extern int *gArr;
int fn_8015f234(void) {
  if (gA) {
    unsigned n;
    if (!gB) { gC = 0; gB = 1; }
    n = gC + 1;
    return gArr[n < 1 ? n : 0];
  }
  return 0;
}

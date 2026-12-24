/* SoundVoices_ClaimMusic @ 8015f234  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
extern unsigned char gA_80478fc3; extern signed char gB_80478eac; extern unsigned gC; extern void **gArr_80478ee0;
void *SoundVoices_ClaimMusic(float unused) {
  if (gA_80478fc3) {
    unsigned n;
    if (!gB_80478eac) { gC = 0; gB_80478eac = 1; }
    n = gC + 1;
    return gArr_80478ee0[n < 1 ? n : 0];
  }
  return 0;
}

/* RailEye_SetEye @ 8016b878  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
//CPP
#include "match/ctx.h"
#include "match/A/ctx_A.h"

struct RailEye { virtual void v0(int, float *); char p[0xc]; float a[4]; char q[0x50]; unsigned char f70, f71; char r[2]; float b[4]; void SetEye(int, int); };
extern "C" void Spring_SetLevel(void *, int);
void RailEye::SetEye(int x, int y) {
  float v[4];
  v0(y, v);
  a[0] = v[0]; a[1] = v[1]; a[2] = v[2]; a[3] = v[3];
  f70 = 1; f71 = 0;
  b[0] = a[0]; b[1] = a[1]; b[2] = a[2]; b[3] = a[3];
  Spring_SetLevel(&f70, 3);
}

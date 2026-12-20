/* dist_gt @ 801b24c0  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
extern float gF;
typedef struct P { char p[0x14]; float x; char q[4]; float z; char r[0x38]; float x2; char s[4]; float z2; } P;
int fn_801b24c0(void *t, P *o) { float dz = o->z - o->z2; float dx = o->x - o->x2; return dx * dx + dz * dz > (0.5f * gF) * (0.5f * gF); }

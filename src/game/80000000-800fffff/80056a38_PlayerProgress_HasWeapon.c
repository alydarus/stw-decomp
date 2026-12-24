/* PlayerProgress_HasWeapon @ 80056a38  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
struct S { char pad[0xb0]; int v[6]; u8 f[6]; };
int PlayerProgress_HasWeapon(struct S *p, u8 i) { if (p->f[i] != 0 && p->v[i] != 3) return 1; return 0; }

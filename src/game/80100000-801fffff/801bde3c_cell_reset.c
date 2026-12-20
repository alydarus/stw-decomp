/* cell_reset @ 801bde3c  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
extern float gK[];
typedef struct E { void *o; int p4; float f8; float fc; char q[0xc]; int f1c; char r[0x10]; } E;
typedef struct O { char p[0x239]; unsigned char a0:1,a1:1,a2:1,a3:1,a4:1,a5:1,a6:1,a7:1; } O;
void fn_801bde3c(char *t, O *o) {
  int i, off; signed char n;
  if (!o->a6) return;
  n = *(signed char *)(t + 0x1fe0);
  for (i = 0, off = 0; i < n; i++, off += 0x30) {
    E *e = (E *)(t + off);
    if (e->f1c == 0 && e->o == (void *)o) { float d = e->fc - e->f8; e->f8 = gK[0]; e->fc = d + gK[0]; return; }
  }
}

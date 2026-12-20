/* inrange2 @ 8012e2d0  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
struct Q { char pad[0x14]; f32 x, y, z; };
struct L { char pad[0x30]; f32 lim; };
struct R { char pad[0x14]; f32 x, y, z; char pad2[0x310 - 0x20]; struct L *l; };
struct W { char pad[0x12c]; int mode; };
struct P { char pad[0x28]; struct W *w; struct R *u; char pad2[0x44 - 0x30]; struct Q *t; char pad3[0x74 - 0x48]; u8 a0:1, a1:1, a2:1, a3:1, a4:1, a5:1, a6:1, a7:1; };
int fn_8012e2d0(struct P *p) { if (!p->a2 || p->t == 0) return 1; else { struct Q *t = p->t; struct R *u = p->u; struct W *w = p->w; f32 dz = u->z - t->z; f32 dx = u->x - t->x; f32 lim; if (w->mode > 1) lim = 1.5f; else lim = u->l->lim; return dx * dx + dz * dz <= lim; } }

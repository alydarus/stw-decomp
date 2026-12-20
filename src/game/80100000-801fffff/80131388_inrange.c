/* inrange @ 80131388  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
struct Q { char pad[0x14]; f32 x, y, z; };
struct L { char pad[0x30]; f32 lim; };
struct R { char pad[0x14]; f32 x, y, z; char pad2[0x310 - 0x20]; struct L *l; };
struct P { char pad[0x2c]; struct R *u; char pad2[0x3c - 0x30]; struct Q *t; char pad3[0x4c - 0x40]; u8 a0:1, a1:1, a2:1, a3:1, a4:1, a5:1, a6:1, a7:1; };
int fn_80131388(struct P *p) { if (!p->a1 || p->t == 0) return 1; else { struct Q *t = p->t; f32 dz = p->u->z - t->z; f32 dx = p->u->x - t->x; f32 lim = p->u->l->lim; return dx * dx + dz * dz <= lim; } }

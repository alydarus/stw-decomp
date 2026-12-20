/* set_vec @ 80089a44  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
struct P { char pad[0x77]; u8 a0:1, a1:1, a2:1, a3:1, a4:1, a5:1, a6:1, a7:1; char pad2[4]; f32 x, y, z, w; };
void fn_80089a94(struct P *);
void fn_80089a44(struct P *p, const f32 *v) { p->a1 = 1; p->x = v[0]; p->y = v[1]; p->z = v[2]; p->w = v[3]; fn_80089a94(p); }

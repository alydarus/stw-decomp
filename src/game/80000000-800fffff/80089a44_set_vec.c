/* set_vec @ 80089a44  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
#include "include/shared/path_body.h"
void fn_80089a94(struct PathBody *);
void fn_80089a44(struct PathBody *p, const f32 *v) { p->flags77.b1 = 1; p->x7c = v[0]; p->x80 = v[1]; p->x84 = v[2]; p->x88 = v[3]; fn_80089a94(p); }

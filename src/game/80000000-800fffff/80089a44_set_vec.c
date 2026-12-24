/* set_vec @ 80089a44  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
#include "include/shared/path_body.h"
void fn_80089a94(struct PathBody *);
void fn_80089a44(struct PathBody *p, const f32 *v) { p->flags77.b1 = 1; p->search_dir_x = v[0]; p->search_dir_y = v[1]; p->search_dir_z = v[2]; p->search_dir_w = v[3]; fn_80089a94(p); }

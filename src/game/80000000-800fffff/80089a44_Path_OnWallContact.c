/* Path_OnWallContact @ 80089a44  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
/* 80042f34 (Character_OnWallContact) calls it with the normal of the wall, 80041ecc with the normal of ground too steep to stand
   on; the next search has to start on this side (8008a068). */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
#include "include/shared/path_body.h"
void Path_OnWalkBlocked(struct PathBody *);
void Path_OnWallContact(struct PathBody *p, const f32 *v) { p->flags77.b1 = 1; p->search_dir_x = v[0]; p->search_dir_y = v[1]; p->search_dir_z = v[2]; p->search_dir_w = v[3]; Path_OnWalkBlocked(p); }

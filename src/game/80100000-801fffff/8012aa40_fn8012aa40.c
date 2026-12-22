/* fn8012aa40 @ 8012aa40  EXACT GC/2.7 -O4,s -str pool (worker H2) */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
#include "match/target_module.h"
/* copies a point into the TargetModule's +0x64 vector unless flag 3c.b0 is set; see target_module.h */
void fn_8012aa40(TargetModule *m, const f32 *s) {
    if (m->x3c.b0) return;
    m->x75.b3 = 1;
    m->x64[0] = s[0];
    m->x64[1] = s[1];
    m->x64[2] = s[2];
    m->x64[3] = s[3];
}

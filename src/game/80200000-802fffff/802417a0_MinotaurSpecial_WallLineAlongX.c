/* MinotaurSpecial_WallLineAlongX @ 802417a0  EXACT with GC/2.7 -O4,s (variant cfield) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/minotaur_special.h"
extern V4 D_80448254;    /* corners of the arena */
extern V4 D_80448264;
/* the line along x through at: from the box's near to its far side, or the other way round without bit 4 */
void MinotaurSpecial_WallLineAlongX(MinotaurSpecial *module, V4 *from, V4 *to, const V4 *at, s32 side, const V4 *box) {
    to->y = from->y = at->y;
    from->x = box[0].x;
    to->x = box[1].x;
    from->z = at->z;
    to->z = from->z;
    if (from->z < D_80448254.z) {
        from->x = D_80448254.x;
        to->x = D_80448264.x;
    }
    if (from->z > D_80448264.z) {
        from->x = D_80448254.x;
        to->x = D_80448264.x;
    }
    if (!(side & 4)) {
        f32 x = from->x;
        f32 y = from->y;
        f32 z = from->z;
        f32 w = from->w;
        from->x = to->x;
        from->y = to->y;
        from->z = to->z;
        from->w = to->w;
        to->x = x;
        to->y = y;
        to->z = z;
        to->w = w;
    }
}

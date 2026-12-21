/* fn8012aa40 @ 8012aa40  EXACT GC/2.7 -O4,s -str pool (worker H2); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8012a564 passes Navigator.point (+0x64) to 8001f190. GC 8012b900 sets bit 7 at +0x3c and this setter tests it before writing the point.
   See ClearOrders in 801265e4 for the order flags. GC 8012aa5c sets mask 0x10 at +0x75. */
#include "match/ctx.h"

typedef struct Flags8 {
    u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1;
} Flags8;

typedef struct Navigator {
    char p0[0x3c];
    Flags8 orderFlags;
    char p3d[0x64 - 0x3d];
    f32 point[4];
    char p74;
    Flags8 flags75;
} Navigator;

void fn_8012aa40(Navigator *nav, const f32 *point) {
    if (nav->orderFlags.b7) {
        return;
    }
    nav->flags75.b4 = 1;
    nav->point[0] = point[0];
    nav->point[1] = point[1];
    nav->point[2] = point[2];
    nav->point[3] = point[3];
}

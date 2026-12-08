/* fn_801d7838 @ 801d7838  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
   AI-generated. Clean rewrite of the catalogued source (box-test macro, raw struct). Arrival check of a mounted
   rider: depending on the mount direction (bit 0x80 of +0x56c) the rider's x/z/y must lie within 1.5f of the
   stable's entry spot (+0xd0/+0xd4/+0x58) or exit spot (+0xd8/+0xdc/+0x68) (fcmpo + cror = >= / <=; each spot
   field is loaded only when its test runs, so the tests are written in place). Not there: the same mount reset
   as fn_801d7644 (chained bit clears, team 0 clears the stable's bit 0x80, fn_801d810c). There: fn_801d7bdc,
   unless a non-zero team passes fn_801d7a80, then fn_8001e79c(&r->move, -1). Constant 1.5f checked in .sdata2
   at r2-0x4c44.
   ORIGINAL RESIDUAL VALUE: at 801d7a58 the caller supplies the two object pointers. The callee stores residual f2 as rider+0x30 at 801d7c38. */
#include "include/dismount_801d7644.h"

u8 fn_801d7a80(Stable *s, Rider *r);
void fn_801d7bdc(Stable *s, Rider *r);
void fn_8001e79c(void *move, int k);

void fn_801d7838(Stable *s, Rider *r)
{
    u8 there;
    f32 e = 1.5f;
    if (r->mount.b80) {
        if (r->x >= s->x_in - e && r->x <= s->x_in + e && r->z >= s->z_in - e && r->z <= s->z_in + e &&
            r->y >= s->y_in - e && r->y <= s->y_in + e) {
            there = 1;
        } else {
            there = 0;
        }
    } else {
        if (r->x >= s->x_out - e && r->x <= s->x_out + e && r->z >= s->z_out - e && r->z <= s->z_out + e &&
            r->y >= s->y_out - e && r->y <= s->y_out + e) {
            there = 1;
        } else {
            there = 0;
        }
    }
    if (!there) {
        clear_mount(s, r);
    } else if (r->team == 0 || !fn_801d7a80(s, r)) {
        fn_801d7bdc(s, r);
    } else {
        fn_8001e79c(&r->move, -1);
    }
}

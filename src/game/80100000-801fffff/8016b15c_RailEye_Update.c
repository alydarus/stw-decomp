/* RailEye_Update @ 8016b15c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
/* computes the point (8016b270 when +0x44 is set, else 8016b1d0) and adds the offset at +0x50 */
typedef struct Obj50 { u8 x0[0x44]; u32 x44; u8 x48[8]; f32 x50; f32 x54; f32 x58; } Obj50;
void RailEye_CalcPoint(Obj50 *, void *, f32 *);
void RailEye_CalcPointOnPlane(Obj50 *, void *, f32 *);
void RailEye_Update(Obj50 *o, void *a, f32 *out) {
    if (o->x44 != 0U) {
        RailEye_CalcPointOnPlane(o, a, out);
    } else {
        RailEye_CalcPoint(o, a, out);
    }
    out[0] = out[0] + o->x50;
    out[1] = out[1] + o->x54;
    out[2] = out[2] + o->x58;
}

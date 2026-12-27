/* RailEye_Update @ 8016b15c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "include/shared/eye_control.h"
extern "C" {
/* computes the point (8016b270 when +0x44 is set, else 8016b1d0) and adds the offset at +0x50 */
typedef struct Obj50 { u8 x0[0x44]; void *plane_entity; u8 x48[8]; f32 offset_x; f32 offset_y; f32 offset_z; } Obj50;
void RailEye_CalcPoint(Obj50 *, void *, f32 *);
void RailEye_CalcPointOnPlane(Obj50 *, void *, f32 *);
}
class RailEye : public EyeControl {    /* its class table, 80325638, is written with this source */
public:
    virtual void Update(const FocusPoint &from, Vec4 *out);                                       /* 8016b15c */
    virtual void Smooth(Vec4 *eye);                                                               /* 8016b914 */
    virtual void SetEye(const Vec4 &eye, const FocusPoint &focus, float distance);                /* 8016b878 */
    virtual void SetShot(const CameraShot *shot);                                                 /* 8016b3f0 */
    virtual void StartSpring(const Vec4 &pos);                                                    /* 8016b978 */
};
void RailEye::Update(const FocusPoint &a_, Vec4 *out_) {
    Obj50 *o = (Obj50 *)this;
    void *a = (void *)&a_;
    f32 *out = (f32 *)out_;
    if (o->plane_entity != 0) {
        RailEye_CalcPointOnPlane(o, a, out);
    } else {
        RailEye_CalcPoint(o, a, out);
    }
    out[0] = out[0] + o->offset_x;
    out[1] = out[1] + o->offset_y;
    out[2] = out[2] + o->offset_z;
}

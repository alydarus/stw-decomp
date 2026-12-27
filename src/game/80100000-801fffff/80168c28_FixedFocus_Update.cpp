/* FixedFocus_Update @ 80168c28  EXACT GC/2.7 -O4,s (passthru [(1, 0)]) - worker B */
#include "match/ctx.h"
/* unless in state 3 (+0x34), hands the vector at +4 to 80163a2c */
#define CameraFocus CameraFocusData    /* the header describes the members; here the name belongs to the class */
#include "match/camera_state.h"
#undef CameraFocus
#include "include/shared/camera_focus.h"
extern "C" {
void CameraFollow_GetTargetPoint(CameraFocusData *, f32 *);
}
class FixedFocus : public CameraFocus {    /* its class table, 803252d8, is written with this source */
public:
    virtual void Update();                                                                        /* 80168c28 */
    virtual void Start(Entity *target, const Vec4 &offset, float fov);                            /* 80168c58 */
};
void FixedFocus::Update() {
    CameraFocusData *o = (CameraFocusData *)this;
    if (o->kind != 3) {
        CameraFollow_GetTargetPoint(o, &o->point.x);
    }
}

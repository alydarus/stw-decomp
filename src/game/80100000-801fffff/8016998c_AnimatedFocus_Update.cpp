/* AnimatedFocus_Update @ 8016998c  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
extern "C" f32 sda13_m7528;
extern "C" u32 sda13_m6888;
extern "C" s32 sda13_m7504;
/* copies the four values read from the handle at +0x3c (8017140c) to +4 */
#define AnimatedFocus AnimatedFocusData    /* the header describes the members; here the name belongs to the class */
#define CameraFocus CameraFocusData    /* the header describes the members; here the name belongs to the class */
#include "match/camera_state.h"
#undef CameraFocus
#undef AnimatedFocus
#include "include/shared/camera_focus.h"
extern "C" {
//@ 8016998c AnimatedFocus_Update
void Ent_ANIMATED_CAMERA_DATA_GetTarget(void *, f32 *);
}
class AnimatedFocus : public CameraFocus {    /* its class table, 80325420, is written with this source */
public:
    virtual void Update();                                                                        /* 8016998c */
    virtual void Start(Entity *target, const Vec4 &offset, float fov);                            /* 80169a18 */
    virtual float GetFov();                                                                       /* 801699e0 */
};
void AnimatedFocus::Update() {
    AnimatedFocusData *p = (AnimatedFocusData *)this;
    f32 v[4]; Ent_ANIMATED_CAMERA_DATA_GetTarget(p->camera_data, v); p->focus.point.x = v[0]; p->focus.point.y = v[1]; p->focus.point.z = v[2]; p->focus.point.w = v[3];
}

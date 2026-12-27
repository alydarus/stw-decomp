/* AnimatedEye_Update @ 80169b54  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#define AnimatedEye AnimatedEyeData    /* the header describes the members; here the name belongs to the class */
#define EyeControl EyeControlData    /* the header describes the members; here the name belongs to the class */
#include "match/camera_state.h"
#undef EyeControl
#undef AnimatedEye
#include "include/shared/eye_control.h"
extern "C" {
void Ent_ANIMATED_CAMERA_DATA_GetEye(void *, void *);
}
class AnimatedEye : public EyeControl {    /* its class table, 80325458, is written with this source */
public:
    virtual void Update(const FocusPoint &from, Vec4 *out);                                       /* 80169b54 */
};
void AnimatedEye::Update(const FocusPoint &unused_, Vec4 *v_) {
    AnimatedEyeData *o = (AnimatedEyeData *)this;
    void *unused = (void *)&unused_;
    void *v = (void *)v_;
    Ent_ANIMATED_CAMERA_DATA_GetEye(o->camera_data, v);
}

/* FixedFocus_Start @ 80168c58  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
//CPP
#include "match/ctx.h"
#include "match/A/ctx_A.h"

#include "include/shared/camera_focus.h"
class FixedFocus : public CameraFocus {    /* class table 803252d8 */
public:
    virtual void Update();                                                                        /* 80168c28 */
    virtual void Start(Entity *target, const Vec4 &offset, float fov);                            /* 80168c58 */
    char p[0x20]; float f[4];
};
extern "C" void CameraFocus_SetTarget(FixedFocus *, Entity *); extern "C" void CameraFollow_GetTargetPoint(FixedFocus *, void *);
void FixedFocus::Start(Entity *a, const Vec4 &offset, float fov) {
    const float *v = (const float *)&offset;
    SetFov(fov); f[0] = v[0]; f[1] = v[1]; f[2] = v[2]; f[3] = v[3]; CameraFocus_SetTarget(this, a); CameraFollow_GetTargetPoint(this, (char *)this + 4); }

/* 80191d88 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Update__13BallistaFocusFv */
//CPP
#include "match/ctx.h"

typedef float f32;
struct Color {
    f32 r, g, b, a;
};
struct Source { char p0[0x138]; Color color; f32 size; };
#include "include/shared/camera_focus.h"
class BallistaFocus : public CameraFocus {    /* class table 8032e600 */
public:
    virtual void Update();                                                                        /* 80191d88 */
    virtual void Start(Entity *target, const Vec4 &offset, float fov);                            /* 80191df4 */
    Color color;
    char p14[0x28];
    Source *source;
};
void BallistaFocus::Update() {
    color = source->color;
    SetFov(source->size);
}

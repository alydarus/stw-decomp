/* 8016b9e8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func RailFocus_Update */
#include "match/ctx.h"
#include "include/shared/camera_focus.h"
extern "C" {
typedef unsigned char u8;
struct V4 { float x, y, z, w; };
typedef struct { char p[0x10]; float yaw; char p14[0xc]; } BUF;
typedef struct { char p[4]; V4 point; float yaw; char p18[0x3c - 0x18]; char spring[0x24]; char dead_zone[4]; } O;
extern void CameraFollow_GetTargetPoint(O *, BUF *);
extern void CameraDeadZone_Apply(void *, BUF *);
extern void Step__6SpringFfPC12SpringParamsRC4Vec4P4Vec4(void *spring, float max_step, V4 *params, BUF *target, V4 *out);
static inline u8 within(V4 *a, V4 *b, float e) {
    if (b->x < a->x - e || b->x > a->x + e) return 0;
    if (b->y < a->y - e || b->y > a->y + e) return 0;
    if (b->z < a->z - e || b->z > a->z + e) return 0;
    return 1;
}
}
class RailFocus : public CameraFocus {    /* its class table, 803256f0, is written with this source */
public:
    virtual void Update();                                                                        /* 8016b9e8 */
    virtual void Start(Entity *target, const Vec4 &offset, float fov);                            /* 8016bae8 */
};
void RailFocus::Update() {
    O *o = (O *)this;
    V4 out;
    BUF buf;
    CameraFollow_GetTargetPoint(o, &buf);
    o->yaw = buf.yaw;
    CameraDeadZone_Apply(o->dead_zone, &buf);
    Step__6SpringFfPC12SpringParamsRC4Vec4P4Vec4(o->spring, -1.0f, &o->point, &buf, &out);
    if (!within(&o->point, &out, 0.001f)) {
        o->point.x = out.x;
        o->point.y = out.y;
        o->point.z = out.z;
        o->point.w = out.w;
    }
}

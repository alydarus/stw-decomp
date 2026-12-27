/* CameraFollow_UpdateFollowPoint @ 80148a10 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N2 hand)  */
#include "include/shared/camera_focus.h"
typedef float f32; typedef unsigned char u8;
struct V4 { f32 x, y, z, w; };
struct CF {
    char pad0[4]; V4 pos; f32 yaw; char pad18[0x3c - 0x18]; V4 cur; V4 prev; char dead[0x90 - 0x5c]; char spring[1];
};
extern u8 g_game[];
struct G2 { u8 a, b; };
extern G2 D_80478c18;
extern "C" {
void CameraFollow_GetTargetPoint(CF *, f32 *);
void CameraDeadZone_Apply(char *, f32 *);
void Step__6SpringFfPC12SpringParamsRC4Vec4P4Vec4(char *, f32, V4 *, f32 *, V4 *);
void CameraFollow_update_predicted_point(CF *, f32);
}
static inline bool Dbg() { return D_80478c18.b || D_80478c18.a; }
class CameraFollow : public CameraFocus {    /* its class table, 80323820, is written with this source */
public:
    virtual void Update();                                                                        /* 80148a10 */
    virtual void Start(Entity *target, const Vec4 &offset, float fov);                            /* 801488dc */
    virtual Vec4 *GetRawTargetPoint();                                                            /* 80148fa4 */
    virtual Vec4 *GetLastTargetPoint();                                                           /* 80148fac */
    virtual Vec4 *GetPredictedTargetPoint();                                                      /* 80148fb4 */
    virtual float GetPredictionTime();                                                            /* 80148fbc */
    virtual int IsTargetStill(float range);                                                       /* 80148fcc */
    virtual int IsSpringMoving();                                                                 /* 80148fc4 */
};
void CameraFollow::Update() {
    CF *t = (CF *)this;
    f32 p[5];
    V4 out;
    u8 same;
    f32 eps;
    t->prev = t->cur;
    CameraFollow_GetTargetPoint(t, p);
    t->cur.x = p[0];
    t->cur.y = p[1];
    t->cur.z = p[2];
    t->cur.w = p[3];
    t->yaw = p[4];
    if (g_game[0x69] != 0 && Dbg()) {
        out.x = p[0];
        out.y = p[1];
        out.z = p[2];
        out.w = p[3];
    } else {
        CameraDeadZone_Apply(t->dead, p);
        Step__6SpringFfPC12SpringParamsRC4Vec4P4Vec4(t->spring, -1.0f, &t->pos, p, &out);
    }
    eps = 0.001f;
    if (out.x < t->pos.x - eps || out.x > t->pos.x + eps) {
        same = 0;
    } else if (out.y < t->pos.y - eps || out.y > t->pos.y + eps) {
        same = 0;
    } else if (out.z < t->pos.z - eps || out.z > t->pos.z + eps) {
        same = 0;
    } else {
        same = 1;
    }
    if (!same) {
        t->pos = out;
    }
    CameraFollow_update_predicted_point(t, 0.175f);
}

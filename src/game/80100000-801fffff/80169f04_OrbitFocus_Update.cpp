/* 80169f04 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func OrbitFocus_Update */
//CPP
#include "match/ctx.h"
#include "include/shared/camera_focus.h"

extern "C" double cos(double);
extern "C" double sin(double);
inline f32 cosf(f32 x) { return cos(x); }
inline f32 sinf(f32 x) { return sin(x); }
struct V4 {
    f32 x, y, z, w;
    V4(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
    void Set(f32 a, f32 b, f32 c, f32 d) { x = a; y = b; z = c; w = d; }
    void RotX(f32 a) { f32 c = cosf(a); f32 s = sinf(a); f32 oy = y; y = oy * c - z * s; z = oy * s + z * c; }
    void RotY(f32 a) { f32 c = cosf(a); f32 s = sinf(a); f32 ox = x; x = ox * c + z * s; z = ox * -s + z * c; }
};
struct Pad { char p0[4]; f32 zoom; char p8[4]; f32 pitch, yaw; };
struct OrbitFocusData {
    char p0[4];
    V4 pos;
    char p14[4];
    f32 dist;
    char p1c[0x3c - 0x1c];
    V4 target;
    f32 minDist, maxDist, maxPitch, minPitch, pitch, yaw;
};
extern "C" char D_80358f58[];
extern "C" Pad *ActiveCharacters_GetPlayerStick(char *);
extern "C" f32 CameraStick_CubicCurve(f32, f32);
extern "C" f32 CameraStick_FifthPowerCurve(f32, f32);
inline int Round(f32 t) { return t >= 0.0f ? (int)(0.5f + t) : (int)(t - 0.5f); }
inline f32 WrapAngle(f32 a) { return a - 6.2831855f * (f32)Round(a / 6.2831855f); }
inline f32 Deadzone(f32 t, f32 k) { if (t > 0.0f) t += k; else t -= k; return t; }

// Orbit camera update from pad input: zoom, yaw and pitch, then place the camera around its target.
class OrbitFocus : public CameraFocus {    /* its class table, 80325510, is written with this source */
public:
    virtual void Update();                                                                        /* 80169f04 */
    virtual void Start(Entity *target, const Vec4 &offset, float fov);                            /* 8016a390 */
    virtual void StartOrbit(float fov, float min_distance, float max_distance, V4 *eye, V3 *direction);/* 80169cb4 */
};
void OrbitFocus::Update() {
    OrbitFocusData *c = (OrbitFocusData *)this;
    Pad *in = ActiveCharacters_GetPlayerStick(D_80358f58);
    if (in->zoom > 0.005f || in->zoom < -0.005f) {
        c->dist -= CameraStick_CubicCurve(in->zoom, 8.0f);
        if (c->dist > c->maxDist) c->dist = c->maxDist;
        else if (c->dist < c->minDist) c->dist = c->minDist;
    }
    u8 changed = 0;
    f32 pitch = in->pitch;
    if (in->yaw > 0.005f || in->yaw < -0.005f) {
        f32 d = Deadzone(CameraStick_FifthPowerCurve(in->yaw, 0.1531f * (c->dist / 45.0f)), -0.0005f);
        c->yaw = WrapAngle(c->yaw + d);
        changed = 1;
    }
    if (pitch > 0.005f || pitch < -0.005f) {
        f32 d = Deadzone(CameraStick_FifthPowerCurve(pitch, 0.1531f * (c->dist / 45.0f)), -0.0005f);
        c->pitch = WrapAngle(c->pitch - d);
        if (c->pitch > c->maxPitch) c->pitch = c->maxPitch;
        else if (c->pitch < c->minPitch) c->pitch = c->minPitch;
        changed = 1;
    }
    if (changed) {
        /* ORIGINAL READS UNSET VALUE: w is never set; DOL stores never-written f30 to pos.w (fix for PC port) */
        f32 w;
        V4 dir(0.0f, 0.0f, 1.0f);
        dir.RotX(c->pitch);
        dir.RotY(c->yaw);
        c->pos.Set(c->target.x + dir.x, c->target.y + dir.y, c->target.z + dir.z, w);
    }
}

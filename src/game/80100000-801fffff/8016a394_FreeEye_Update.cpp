/* 8016a394 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func FreeEye_Update; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* The debug camera (mode 3) flown with the pad: the stick moves it forward and sideways over the ground, the cross raises and lowers it,
 * R and L make it ten times faster or slower in the frame in which they are pressed. The point it looks at moves along. */
/* ORIGINAL READS UNSET VALUE: f24 at 8016a768: nothing in the function sets it before the read (a fourth component left out). */
#include "match/ctx.h"
typedef float f32;
typedef unsigned char u8;
extern "C" double __frsqrte(double);
extern "C" f32 D_804782E0[16];
static inline f32 My_sqrtf(f32 x) {
    const double _half = .5;
    const double _three = 3.0;
    if (x > 0.0f) {
        double guess = __frsqrte((double)x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        return (f32)(x * guess);
    } else if (x < 0.0) {
        return D_804782E0[0];
    } else {
        f32 tmp = x;
        int bits = *(int *)&tmp;
        int cls;
        switch (bits & 0x7f800000) {
        case 0x7f800000:
            if (bits & 0x7fffff) cls = 1; else cls = 2;
            break;
        case 0:
            if (bits & 0x7fffff) cls = 5; else cls = 3;
            break;
        default:
            cls = 4;
            break;
        }
        if (cls == 1) return D_804782E0[0];
        return x;
    }
}
#define EyeControl EyeControlData    /* the header describes the members; here the name belongs to the class */
#include "match/camera_state.h"
#undef EyeControl
#include "include/shared/eye_control.h"
extern "C" {
typedef struct ButtonBits { u8 start : 1, l : 1, r : 1, z : 1, up : 1, down : 1, right : 1, left : 1; } ButtonBits;     /* low byte of PADStatus.button, dolphin/pad.h */
typedef struct Pad { u8 x0; ButtonBits buttons; char p2[10]; } Pad;
extern Pad D_80385970[4];       /* now */
extern Pad D_80385940[4];       /* one frame ago */
typedef struct G { char p[0xa4]; int **first_pad; } G;
extern G D_80365d8c;
typedef struct PlayerStick { char p[0xc]; f32 forward, sideways; } PlayerStick;
extern char D_80358f58[];
extern PlayerStick *ActiveCharacters_GetPlayerStick(void *);
extern f32 CameraStick_CubicCurve(f32, f32);
static inline u8 UpIsHeld(int i) { u8 r = 0; if (D_80385970[i].buttons.up && D_80385940[i].buttons.up) r = 1; return r; }
static inline u8 DownIsHeld(int i) { u8 r = 0; if (D_80385970[i].buttons.down && D_80385940[i].buttons.down) r = 1; return r; }
static inline u8 FastIsPressed(int i) { u8 r = 0; if (D_80385970[i].buttons.r && !D_80385940[i].buttons.r) r = 1; return r; }
static inline u8 SlowIsPressed(int i) { u8 r = 0; if (D_80385970[i].buttons.l && !D_80385940[i].buttons.l) r = 1; return r; }
static inline void add3(V4 *o, f32 x, f32 y, f32 z) {
    o->x += x;
    o->y += y;
    o->z += z;
}
static inline void set4(V4 *q, f32 a, f32 b, f32 c, f32 d) {
    q->x = a;
    q->y = b;
    q->z = c;
    q->w = d;
}
}
class FreeEye : public EyeControl {    /* its class table, 80325548, is written with this source */
public:
    virtual void Update(const FocusPoint &from, Vec4 *out);                                       /* 8016a394 */
};
void FreeEye::Update(const FocusPoint &from, Vec4 *out) {
    EyeControlData *eye = (EyeControlData *)this;
    const V3 &look_at = (const V3 &)from;
    V4 *new_pos = (V4 *)out;
    f32 side_z, dx, dy, dz, ahead_x, ahead_y, ahead_z, w, forward, sideways, up, length, scale;
    PlayerStick *stick;
    int pad;
    new_pos->x = eye->pos.x;
    new_pos->y = eye->pos.y;
    new_pos->z = eye->pos.z;
    new_pos->w = eye->pos.w;

    /* the direction it looks in, flat on the ground */
    dz = look_at.z - eye->pos.z;
    dy = look_at.y - eye->pos.y;
    dx = look_at.x - eye->pos.x;
    ahead_y = 0.0f;
    length = My_sqrtf(dx * dx + ahead_y * ahead_y + dz * dz);
    scale = 1.0f / length;
    ahead_x = dx * scale;
    ahead_y = ahead_y * scale;
    ahead_z = dz * scale;
    side_z = -ahead_x;

    /* metres in this frame */
    stick = ActiveCharacters_GetPlayerStick(D_80358f58);
    forward = stick->forward;
    sideways = stick->sideways;
    up = 0.0f;
    if (stick->forward > 0.005f || stick->forward < -0.005f) forward = CameraStick_CubicCurve(stick->forward, 8.0f);
    if (sideways > 0.005f || sideways < -0.005f) sideways = CameraStick_CubicCurve(sideways, 8.0f);
    pad = **D_80365d8c.first_pad;
    if (UpIsHeld(pad)) up = 0.08f;
    else if (DownIsHeld(pad)) up = -0.08f;
    if (FastIsPressed(pad)) {
        up *= 10.0f;
        forward *= 10.0f;
        sideways *= 10.0f;
    } else if (SlowIsPressed(pad)) {
        up *= 0.1f;
        forward *= 0.1f;
        sideways *= 0.1f;
    }
    {
        f32 a, b, c, d, e, f, zero = 0.0f;
        a = ahead_x * forward; b = ahead_y * forward; c = ahead_z * forward;
        d = ahead_z * sideways; e = zero * sideways; f = side_z * sideways;
        add3(new_pos, a, b, c);
        add3(new_pos, d, e, f);
    }
    new_pos->y += up;
    set4(&eye->state->focus->point, new_pos->x + dx, new_pos->y + dy, new_pos->z + dz, w);
}

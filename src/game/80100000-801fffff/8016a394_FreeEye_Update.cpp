/* 8016a394 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func FreeEye_Update */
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
typedef struct BF { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; } BF;
typedef struct Pad { u8 x0; BF buttons; char p2[10]; } Pad;
extern Pad D_80385970[4];
extern Pad D_80385940[4];
typedef struct G { char p[0xa4]; int **first_pad; } G;
extern G D_80365d8c;
typedef struct P { char p[0xc]; f32 forward, sideways; } P;
extern char D_80358f58[];
extern P *ActiveCharacters_GetPlayerStick(void *);
extern f32 CameraStick_CubicCurve(f32, f32);
static inline u8 held4(int i) { u8 r = 0; if (D_80385970[i].buttons.b4 && D_80385940[i].buttons.b4) r = 1; return r; }
static inline u8 held5(int i) { u8 r = 0; if (D_80385970[i].buttons.b5 && D_80385940[i].buttons.b5) r = 1; return r; }
static inline u8 pr2(int i) { u8 r = 0; if (D_80385970[i].buttons.b2 && !D_80385940[i].buttons.b2) r = 1; return r; }
static inline u8 pr1(int i) { u8 r = 0; if (D_80385970[i].buttons.b1 && !D_80385940[i].buttons.b1) r = 1; return r; }
static inline void add3(V4 *o, f32 x, f32 y, f32 z) {
    o->x += x;
    o->y += y;
    o->z += z;
}
static inline V3 mk(f32 x, f32 y, f32 z) {
    V3 r;
    r.x = x;
    r.y = y;
    r.z = z;
    return r;
}
static inline void set4(V4 *q, f32 a, f32 b, f32 c, f32 d) {
    q->x = a;
    q->y = b;
    q->z = c;
    q->w = d;
}
static inline f32 dz_(f32 v) {
    if (v > 0.1f || v < -0.1f) v = CameraStick_CubicCurve(v, 2.0f);
    return v;
}
}
class FreeEye : public EyeControl {    /* its class table, 80325548, is written with this source */
public:
    virtual void Update(const FocusPoint &from, Vec4 *out);                                       /* 8016a394 */
};
void FreeEye::Update(const FocusPoint &t_, Vec4 *out_) {
    EyeControlData *o = (EyeControlData *)this;
    const V3 &t = (const V3 &)t_;
    V4 *out = (V4 *)out_;
    f32 mx, dx, dy, dz, nx, ny, nz, w, fw, sd, up, len, inv;
    P *p;
    int i;
    out->x = o->pos.x;
    out->y = o->pos.y;
    out->z = o->pos.z;
    out->w = o->pos.w;
    dz = t.z - o->pos.z;
    dy = t.y - o->pos.y;
    dx = t.x - o->pos.x;
    ny = 0.0f;
    len = My_sqrtf(dx * dx + ny * ny + dz * dz);
    inv = 1.0f / len;
    nx = dx * inv;
    ny = ny * inv;
    nz = dz * inv;
    mx = -nx;
    p = ActiveCharacters_GetPlayerStick(D_80358f58);
    fw = p->forward;
    sd = p->sideways;
    up = 0.0f;
    if (p->forward > 0.005f || p->forward < -0.005f) fw = CameraStick_CubicCurve(p->forward, 8.0f);
    if (sd > 0.005f || sd < -0.005f) sd = CameraStick_CubicCurve(sd, 8.0f);
    i = **D_80365d8c.first_pad;
    if (held4(i)) up = 0.08f;
    else if (held5(i)) up = -0.08f;
    if (pr2(i)) {
        up *= 10.0f;
        fw *= 10.0f;
        sd *= 10.0f;
    } else if (pr1(i)) {
        up *= 0.1f;
        fw *= 0.1f;
        sd *= 0.1f;
    }
    {
        f32 a, b, c, d, e, f, zy = 0.0f;
        a = nx * fw; b = ny * fw; c = nz * fw;
        d = nz * sd; e = zy * sd; f = mx * sd;
        add3(out, a, b, c);
        add3(out, d, e, f);
    }
    out->y += up;
    set4(&o->state->focus->point, out->x + dx, out->y + dy, out->z + dz, w);
}

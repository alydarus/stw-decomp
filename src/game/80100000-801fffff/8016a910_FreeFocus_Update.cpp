/* FreeFocus_Update @ 8016a910  EXACT GC/2.7 - gama20000 (AI-assisted: Gemini 4 Carbon; review: Claude Opus 5.5; review and fixes: GPT-6.1 Sol) */
/* Xbox partner 0x25500, tier A; Xbox V4 methods 0x1ada20/0x1ad9b0/0x1ad720/0x1ad6f0 give rotY, rotX, operator+ and operator=.
   ORIGINAL READS UNSET VALUES: V4's 3-float constructor leaves .w unset; operator+ builds a V4 temporary with unset .w and operator= copies all four floats to self->point (DOL stfs f30,0x10(r30); f30 is saved in the prologue and never written; Xbox 0x1ad720 also writes only x/y/z).
   Names: offsets/addresses; cos/sin/atan2 are the SDK symbols at 802d17a8/802d1d10/802d1ea0, cosf/sinf/atan2f the MSL_C cmath inlines. */
#include "refs/tp/libs/dolphin/include/dolphin/types.h"
#define MSL_INLINE inline
#include "refs/tp/libs/PowerPC_EABI_Support/MSL/MSL_C/MSL_Common/Include/cmath"
#undef MSL_INLINE

extern "C" {
f64 cos(f64);
f64 sin(f64);
f64 atan2(f64, f64);
f32 CameraStick_CubicCurve(f32, f32);
}

/* MSL_C cmath float forms: cosf/sinf/atan2f call the double function */

struct V4_8016a910 {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
    V4_8016a910() {}
    V4_8016a910(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
    V4_8016a910 operator+(const V4_8016a910 &o) const {
        return V4_8016a910(x + o.x, y + o.y, z + o.z);
    }
    void rotY(f32 a) {
        f32 tx = x;
        f32 c = cosf(a);
        f32 s = sinf(a);
        x = x * c + z * s;
        z = tx * -s + z * c;
    }
    void rotX(f32 a) {
        f32 ty = y;
        f32 c = cosf(a);
        f32 s = sinf(a);
        y = y * c - z * s;
        z = ty * s + z * c;
    }
};

struct S_bf1_80385940 {
    u8 b0 : 1;
    u8 b1 : 1;
    u8 b2 : 1;
    u8 b3_7 : 5;
};

struct S_80385940 {
    u8 x0;
    S_bf1_80385940 buttons;
    u8 pad2[0xa];
};

extern "C" {
extern S_80385940 D_80385940[4];
extern S_80385940 D_80385970[4];
}

static inline bool fn_b2_80385970(s32 idx) {
    return D_80385970[idx].buttons.b2 && !D_80385940[idx].buttons.b2;
}

static inline bool fn_b1_80385970(s32 idx) {
    return D_80385970[idx].buttons.b1 && !D_80385940[idx].buttons.b1;
}

struct S_ret_8005cf7c {
    u32 x0;
    f32 pitch;
    f32 yaw;
};

#include "include/s_80358f58.h"
#include "include/shared/camera_focus.h"

struct S_80365d8c {
    u8 pad0[0xa4];
    s32 **first_pad;
};

struct S_5c_8016a910 {
    u8 pad0[0x10];
    V4_8016a910 pos;
};

struct S_38_8016a910 {
    u8 pad0[0x5c];
    S_5c_8016a910 *eye;
};

struct T_8016a910 {
    u32 x0;
    V4_8016a910 point;
    u8 pad14[0x38 - 0x14];
    S_38_8016a910 *state;
    V4_8016a910 direction;
};

extern "C" {
extern S_80358f58 D_80358f58;
extern S_80365d8c D_80365d8c;
S_ret_8005cf7c *ActiveCharacters_GetPlayerStick(S_80358f58 *);
}

class FreeFocus : public CameraFocus {    /* its class table, 80325600, is written with this source */
public:
    virtual void Update();                                                                        /* 8016a910 */
    virtual void Start(Entity *target, const Vec4 &offset, float fov);                            /* 8016ac94 */
};
void FreeFocus::Update() {
    T_8016a910 *self = (T_8016a910 *)this;
    S_ret_8005cf7c *st = ActiveCharacters_GetPlayerStick(&D_80358f58);
    S_80365d8c *p65d8c = &D_80365d8c;
    f32 v8 = st->yaw;
    f32 v4 = st->pitch;

    if (v8 > 0.005f || v8 < -0.005f) {
        f32 a1 = CameraStick_CubicCurve(v8, 0.444f);
        s32 idx = **p65d8c->first_pad;
        if (fn_b2_80385970(idx)) {
            a1 *= 3.0f;
        } else if (fn_b1_80385970(idx)) {
            a1 *= 0.25f;
        }
        self->direction.rotY(a1);
    }

    if (v4 > 0.005f || v4 < -0.005f) {
        f32 ang;
        f32 a2 = CameraStick_CubicCurve(v4, 0.444f);
        s32 idx = **p65d8c->first_pad;
        if (fn_b2_80385970(idx)) {
            a2 *= 3.0f;
        } else if (fn_b1_80385970(idx)) {
            a2 *= 0.25f;
        }
        ang = atan2f(self->direction.x, self->direction.z);
        self->direction.rotY(-ang);
        self->direction.rotX(a2);
        self->direction.rotY(ang);
    }

    self->point = self->state->eye->pos + self->direction;
}

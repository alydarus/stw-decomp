/* Order_UseBallista_AimWithStick @ 80037ec8  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
 * The controller inputs change the two angles passed to 80190a3c (Xbox counterpart 0x927b0).
 * The two guarded floats are at 0x804784c4 and 0x804784cc (loads at 80038104 and 800383d0).
 * The sound test compares the pointer at +0x78 and the word at +0x84 before calling fn_80264810.
 * ORIGINAL READS UNSET VALUE. The store at 80190c48 writes f31 to the fourth component
 * without an earlier definition. The caller copies four floats between separate stack
 * slots at 80038560..80038588 before the call to 80190c80.
 */
/* Field names: active (8005bf10 / 8005c168). */
#include "match/ctx.h"
#include "include/game/inl_shared.h"

struct Point4 {
    f32 x, y, z, w;
};

struct T_8005cf7c {
    u8 gap0[4];
    f32 x4;
    f32 x8;
    f32 xc;
    f32 x10;
};

struct T_803a7ed0 {
    u8 gap0[0x2b];
    u8 x2b;
};

struct T_f0_c {
    u32 x0;
    u8 gap4[0x74];
    void *link;
    u8 gap7c[6];
    u16 active;
    u32 id;
};

struct S_f0 {
    u32 x0;
    u32 x4;
    u8 x8_80 : 1;
    u8 x8_7f : 7;
    u8 gap9[3];
    T_f0_c **xc;
};

struct T_20 {
    u8 gap0[0x14];
    Point4 x14;
};

struct T_5c {
    u8 gap0[0x44];
    int x44;
    u8 gap48[0x10];
    f32 x58;
    u8 gap5c[0xb0];
    f32 x10c;
    f32 x110;
    f32 x114;
    f32 x118;
    u8 gap11c[0x2c];
    f32 x148;
};

struct O_80037ec8 {
    u8 gap0[0x20];
    T_20 *x20;
    u8 gap24[0x38];
    T_5c *x5c;
    u8 gap60[0x30];
    f32 x90;
    f32 x94;
    u8 gap98[0x24];
    u8 xbc[0x34];
    S_f0 xf0;
};

extern "C" {
extern u8 D_80358f58[];
extern T_803a7ed0 D_803a7ed0;
extern f32 D_80360434[];
T_8005cf7c *ActiveCharacters_GetPlayerStick(void *pads);
f32 CameraStick_FifthPowerCurve(f32 v, f32 power);
f32 fabsf_ptr(f32 *v);
void Update__11PushCounterFf(void *rumble, f32 amount);
void *SoundTables_Pick(int id, int flags);
void fn_801806ac(S_f0 *h, void *sound);
u8 fn_80264810(T_f0_c *s);
void FxHandle_stop(S_f0 *h);
void FxHandle_play(S_f0 *h, Point4 *at);
void Ent_BALLISTA3_GetAimPoint(T_5c *cam, Point4 *out, f32 pitch, f32 yaw);
void Ent_BALLISTA3_GetAngles(T_5c *cam, Point4 *at, f32 *pitch, f32 *yaw);
}

#define TWO_PI 6.2831855f
#define YAW_SPAN 2.3561945f
#define PITCH_SPAN 0.3926991f

static inline void keep_near(f32 *out, f32 off, f32 base)
{
    if (off > YAW_SPAN) {
        f32 edge = YAW_SPAN + base;
        *out = wrap(edge, TWO_PI);
    }
    if (off < -YAW_SPAN) {
        f32 edge = base - YAW_SPAN;
        *out = wrap(edge, TWO_PI);
    }
}

static inline u8 test_xf0(S_f0 *h)
{
    if (h->x8_80 == 0)
        return 0;
    if (h->xc != 0) {
        T_f0_c *s = *h->xc;
        u32 serial = h->x0;
        u8 yes = 0;
        if (h == s->link && serial == s->id) {
            if (s->active != 0 || (s->x0 != 0 && fn_80264810(s)))
                yes = 1;
        }
        return yes;
    }
    return 0;
}

extern "C" void Order_UseBallista_AimWithStick(O_80037ec8 *act)
{
    f32 tx;
    f32 ty;
    f32 lookP;
    f32 lookY;
    Point4 orbit;
    Point4 at;
    T_8005cf7c *st;
    f32 dist;
    f32 pitch, yaw;
    u8 turned;

    st = ActiveCharacters_GetPlayerStick(D_80358f58);
    dist = act->x5c->x148;
    if (st->x4 > 0.005f || st->x4 < -0.005f) {
        dist = dist - CameraStick_FifthPowerCurve(st->x4, 6.0f);
        if (dist > 45.0f)
            dist = 45.0f;
        else if (dist < 15.0f)
            dist = 15.0f;
        act->x5c->x148 = dist;
    }
    tx = st->xc;
    ty = st->x10;
    pitch = act->x5c->x114;
    yaw = act->x5c->x118;
    if (D_803a7ed0.x2b != 0)
        tx = -tx;
    {
        f32 mag = fabsf_ptr(&tx);
        if (fabsf_ptr(&ty) > mag)
            Update__11PushCounterFf(act->xbc, ty);
        else
            Update__11PushCounterFf(act->xbc, tx);
    }
    if (act->x5c->x44 == 2 && act->xf0.x4 == 0)
        fn_801806ac(&act->xf0, SoundTables_Pick(0x22, 0));

    turned = 0;
    {
        f32 scale = dist / 45.0f;
        ty = ty * scale;
        tx = tx * scale;
    }
    if (fabsf_ptr(&ty) > 1.1920929e-07f) {
        if (act->xf0.x4 != 0 && !test_xf0(&act->xf0))
            FxHandle_play(&act->xf0, &act->x20->x14);
        static f32 D_804784c4 = 2.0f;
        {
            f32 g = ty * D_804784c4;
            ty = g * D_80360434[1];
        }
        yaw = wrap(yaw + ty, TWO_PI);
        if (act->x5c->x44 != 2) {
            f32 base = act->x5c->x58;
            keep_near(&yaw, wrap(yaw - base, TWO_PI), base);
        }
        turned = 1;
    }
    if (fabsf_ptr(&tx) > 1.1920929e-07f) {
        if (act->xf0.x4 != 0 && !test_xf0(&act->xf0))
            FxHandle_play(&act->xf0, &act->x20->x14);
        static f32 D_804784cc = 1.0f;
        {
            f32 g = tx * D_804784cc;
            tx = g * D_80360434[1];
        }
        pitch = wrap(pitch - tx, TWO_PI);
        if (pitch > PITCH_SPAN)
            pitch = PITCH_SPAN;
        else if (pitch < -PITCH_SPAN)
            pitch = -PITCH_SPAN;
        turned = 1;
    }

    act->x90 = ty;
    act->x94 = tx;
    act->x5c->x114 = pitch;
    act->x5c->x118 = yaw;
    if (act->x5c->x44 == 2 && turned == 0 && act->xf0.x4 != 0 && test_xf0(&act->xf0))
        FxHandle_stop(&act->xf0);

    Ent_BALLISTA3_GetAimPoint(act->x5c, &orbit, pitch, yaw);
    at = orbit;
    Ent_BALLISTA3_GetAngles(act->x5c, &at, &lookP, &lookY);
    act->x5c->x10c = lookP;
    act->x5c->x110 = lookY;
}

/* Order_UseBallista_AimWithStick @ 80037ec8  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
 * The controller inputs change the two angles passed to 80190a3c (Xbox counterpart 0x927b0).
 * The two guarded floats are at 0x804784c4 and 0x804784cc (loads at 80038104 and 800383d0).
 * The sound test compares the pointer at +0x78 and the word at +0x84 before calling SoundVoice_IsPlaying.
 * ORIGINAL READS UNSET VALUE. The store at 80190c48 writes f31 to the fourth component
 * without an earlier definition. The caller copies four floats between separate stack
 * slots at 80038560..80038588 before the call to 80190c80.
 */
/* Field names: the order: killzone_id, killzone, target_mode, target_uid, target, time_left and weight as in 801d3c24 (the killzone calls notify,
   80038f14); by_player = answer of owner->isPlayer (80037208); shooter registers with the killzone and owns the shots; pull_back goes to
   BallistaCamera_SetPullBack. The ballista: kind 2 has a beam; camera_pos (80146d5c, 80191df8); fov 45 to 15 with the stick (80191d88);
   muzzle, muzzle_index (80191a80); pitch, yaw (801900dc) */
/* Field names: active (8005bf10 / 8005c168). */
#include "match/ctx.h"
#include "include/game/inl_shared.h"

struct Point4 {
    f32 x, y, z, w;
};

struct T_8005cf7c {
    u8 gap0[4];
    f32 sub_y;    /* as Sticks in match/input_device.h */
    f32 sub_x;
    f32 main_y;
    f32 main_x;
};

struct T_803a7ed0 {
    u8 gap0[0x2b];
    u8 x2b;
};

#include "include/sound.h"

struct T_20 {
    u8 gap0[0x14];
    Point4 pos;
};

struct T_5c {
    u8 gap0[0x44];
    int kind;
    u8 gap48[0x10];
    f32 rest_yaw;
    u8 gap5c[0xb0];
    f32 pitch;
    f32 yaw;
    f32 aim_pitch;    /* the angles that 80190a3c takes for the aim point */
    f32 aim_yaw;
    u8 gap11c[0x2c];
    f32 fov;
};

struct O_80037ec8 {
    u8 gap0[0x20];
    T_20 *owner;
    u8 gap24[0x38];
    T_5c *ballista;
    u8 gap60[0x30];
    f32 pitch_step_unread;
    f32 yaw_step_unread;
    u8 gap98[0x24];
    u8 push_counter[0x34];
    FxHandle turn_sound;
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
void FxHandle_attach(FxHandle *h, void *sound);
u8 SoundVoice_IsPlaying(SoundVoice *s);
void FxHandle_stop(FxHandle *h);
void FxHandle_play(FxHandle *h, Point4 *at);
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

static inline u8 playing(FxHandle *h)
{
    if (h->active == 0)
        return 0;
    if (h->channel != 0) {
        SoundVoice *s = h->channel->voice;
        void *serial = h->sample;
        u8 yes = 0;
        if (h == s->owner && serial == s->sample) {
            if (s->delay != 0 || (s->ax != 0 && SoundVoice_IsPlaying(s)))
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
    dist = act->ballista->fov;
    if (st->sub_y > 0.005f || st->sub_y < -0.005f) {
        dist = dist - CameraStick_FifthPowerCurve(st->sub_y, 6.0f);
        if (dist > 45.0f)
            dist = 45.0f;
        else if (dist < 15.0f)
            dist = 15.0f;
        act->ballista->fov = dist;
    }
    tx = st->main_y;
    ty = st->main_x;
    pitch = act->ballista->aim_pitch;
    yaw = act->ballista->aim_yaw;
    if (D_803a7ed0.x2b != 0)
        tx = -tx;
    {
        f32 mag = fabsf_ptr(&tx);
        if (fabsf_ptr(&ty) > mag)
            Update__11PushCounterFf(act->push_counter, ty);
        else
            Update__11PushCounterFf(act->push_counter, tx);
    }
    if (act->ballista->kind == 2 && act->turn_sound.def == 0)
        FxHandle_attach(&act->turn_sound, SoundTables_Pick(0x22, 0));

    turned = 0;
    {
        f32 scale = dist / 45.0f;
        ty = ty * scale;
        tx = tx * scale;
    }
    if (fabsf_ptr(&ty) > 1.1920929e-07f) {
        if (act->turn_sound.def != 0 && !playing(&act->turn_sound))
            FxHandle_play(&act->turn_sound, &act->owner->pos);
        static f32 D_804784c4 = 2.0f;
        {
            f32 g = ty * D_804784c4;
            ty = g * D_80360434[1];
        }
        yaw = wrap(yaw + ty, TWO_PI);
        if (act->ballista->kind != 2) {
            f32 base = act->ballista->rest_yaw;
            keep_near(&yaw, wrap(yaw - base, TWO_PI), base);
        }
        turned = 1;
    }
    if (fabsf_ptr(&tx) > 1.1920929e-07f) {
        if (act->turn_sound.def != 0 && !playing(&act->turn_sound))
            FxHandle_play(&act->turn_sound, &act->owner->pos);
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

    act->pitch_step_unread = ty;
    act->yaw_step_unread = tx;
    act->ballista->aim_pitch = pitch;
    act->ballista->aim_yaw = yaw;
    if (act->ballista->kind == 2 && turned == 0 && act->turn_sound.def != 0 && playing(&act->turn_sound))
        FxHandle_stop(&act->turn_sound);

    Ent_BALLISTA3_GetAimPoint(act->ballista, &orbit, pitch, yaw);
    at = orbit;
    Ent_BALLISTA3_GetAngles(act->ballista, &at, &lookP, &lookY);
    act->ballista->pitch = lookP;
    act->ballista->yaw = lookY;
}

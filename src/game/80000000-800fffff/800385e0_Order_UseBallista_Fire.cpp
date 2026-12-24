/* 800385e0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Order_UseBallista_Fire */
/* Field names: the order: killzone_id, killzone, target_mode, target_uid, target, time_left and weight as in 801d3c24 (the killzone calls notify,
   80038f14); by_player = answer of owner->isPlayer (80037208); shooter registers with the killzone and owns the shots; pull_back goes to
   BallistaCamera_SetPullBack. The ballista: kind 2 has a beam; camera_pos (80146d5c, 80191df8); fov 45 to 15 with the stick (80191d88);
   muzzle, muzzle_index (80191a80); pitch, yaw (801900dc) */
//CPP
#include "match/ctx.h"


/* Shakes the direction a little in yaw and pitch (scaled by weight if set) and starts the effect with it. Names are guesses.
   Xbox twin 0x92c50: the angle is wrapped here, before the call (0x92cb7-0x92cef, then call 0x1ada20), and weight is read from the
   object each time (0x92c99, 0x92ca5); RotY (0x1ada20) and RotX (0x1ad9b0) are methods that take the wrapped angle.
   wrap, cosf_ and sinf_ return a named result, as FrameT in exact 800b6650 / 801c6e94 / 801dee5c and Per in exact 801a27cc.
   The DOL shows it in the float registers: with a direct return in wrap 6 words of the first turn differ, with a direct return
   in cosf_ 18 words of the other three (sinf_ is written like cosf_; it is exact either way). The same three helpers give 801fea90
   exactly with one local order for both turns. 8028f9c8 stays exact with all three, 80213838 with this wrap, 801be794 with this
   cosf_ / sinf_; 80214554, whose wrap takes the period too, needs direct returns. */
typedef unsigned char u8;
typedef struct { int a, b; } Rnd;
extern "C" {
extern Rnd sda_m6630;
extern char D_803c76ec[];
extern float Rng_float(Rnd *);
extern double cos(double);
extern double sin(double);
}
static inline int rnd(float x) {
    if (x >= 0.0f) return (int)(x + 0.5f);
    return (int)(x - 0.5f);
}
static inline float wrap(float a) {
    float r = a - 6.2831855f * (float)rnd(a / 6.2831855f);
    return r;
}
static inline float cosf_(float a) {
    float r = cos(a);
    return r;
}
static inline float sinf_(float a) {
    float r = sin(a);
    return r;
}
struct V4 {
    float x, y, z, w;
    V4() {}
    V4(const V4 &o) : x(o.x), y(o.y), z(o.z), w(o.w) {}
    void RotY(float a) {
        float ox = x;
        float c = cosf_(a);
        float s = sinf_(a);
        x = x * c + z * s;
        z = ox * -s + z * c;
    }
    void RotX(float a) {
        float oy = y;
        float c = cosf_(a);
        float s = sinf_(a);
        y = y * c - z * s;
        z = oy * s + z * c;
    }
};
typedef struct { char p[0x44]; int kind; char p48[0x174 - 0x48]; char muzzle[0x1b8 - 0x174]; int muzzle_index; } S5c;
typedef struct { char p[0x5c]; S5c *ballista; u8 by_player; char p61[0x78 - 0x61]; void *shooter; char p7c[0x88 - 0x7c]; float weight; } O;
extern "C" void ProjectileEmitter_LaunchWithVelocity(void *, void *, void *, V4 *, int, void *);
extern "C" void Order_UseBallista_Fire(O *o, const V4 *p) {
    V4 v = *p;
    if (o->weight > 0.01f) {
        v.RotY(wrap(0.08f * (o->weight * Rng_float(&sda_m6630)) - 0.04f * o->weight));
        v.RotX(wrap(0.08f * (o->weight * Rng_float(&sda_m6630)) - 0.04f * o->weight));
    } else if (!o->by_player) {
        v.RotY(wrap(0.08f * Rng_float(&sda_m6630) - 0.04f));
        v.RotX(wrap(0.08f * Rng_float(&sda_m6630) - 0.04f));
    }
    switch (o->ballista->kind) {
    case 0:
        ProjectileEmitter_LaunchWithVelocity(D_803c76ec + 0xa08, o->ballista->muzzle + o->ballista->muzzle_index * 16, o->shooter, &v, 1, 0);
        break;
    case 1:
        ProjectileEmitter_LaunchWithVelocity(D_803c76ec + 0xa08, o->ballista->muzzle + o->ballista->muzzle_index * 16, o->shooter, &v, 0, 0);
        break;
    }
}

/* 800436a0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_TurnStepSmooth */
/* Field names: state30c (character_generated.h); steer_z (800436a0: heading to steer and the wrapped turn). */
//CPP
#include "match/ctx.h"

/* Turns a unit by one step: with mode 0 the heading to x2e4 is taken first (kept in 0x2fc, the wrapped difference in 0x300).
   Yaw() works on a copy of the vector: the DOL writes the difference to 0x18(r1) and copies all four floats to 8(r1)
   (0x80043718 to 0x80043738) before the fn_802d1ea0 call. The copied w is never set (lfs f0, 0x24(r1) at 0x80043704).
   ORIGINAL READS UNSET VALUE: w of the difference, only copied, never used. */
#include "match/ctx.h"
typedef unsigned char u8;
extern "C" double atan2(double, double);
struct V4 {
    float x, y, z, w;
    V4(float a, float b, float c) : x(a), y(b), z(c) {}
    V4(const V4 &b) : x(b.x), y(b.y), z(b.z), w(b.w) {}
    V4 operator-(const V4 &b) const { return V4(x - b.x, y - b.y, z - b.z); }
    float LenSq() const { return x * x + y * y + z * z; }
    float Yaw() const { V4 d(*this); return atan2(d.x, d.z); }
    float YawTo(const V4 &b) const { return (b - *this).Yaw(); }
};
#define SHARED_OWN_V4
#include "include/shared/character.h"
struct G { char p[0x1c]; V4 pos; };
extern "C" {
extern float D_80360434[];
extern u8 D_8038d9e0[];
extern G D_803849c8;
void Character_SpawnTurnDust(Character *, float);
void Character_TurnStepSmooth(Character *o, u8 mode, float turn);
}
inline int rndi(float q) {
    if (q >= 0.0f) return (int)(0.5f + q);
    return (int)(q - 0.5f);
}
inline float wrap(float v, float p) { return v - p * (float)rndi(v / p); }
void Character_TurnStepSmooth(Character *o, u8 mode, float turn) {
    float k;
    o->flags308.b2 = 0;
    if (o->char_type == 0) k = 8.0f;
    else k = 4.0f;
    switch (mode) {
    case 0:
        o->steer_yaw = o->pos.YawTo(o->steer);
        turn = wrap(o->steer_yaw - o->yaw, 6.2831855f);
        o->steer_turn = turn;
        break;
    }
    float dt = D_80360434[1];
    if (D_8038d9e0[0x1168]) dt = D_80360434[4];
    float step = dt * turn / (0.016666666f * k);
    float yaw = wrap(o->yaw + step, 6.2831855f);
    if ((o->pos - D_803849c8.pos).LenSq() < 900.0f) Character_SpawnTurnDust(o, step);
    o->yaw = yaw;
}

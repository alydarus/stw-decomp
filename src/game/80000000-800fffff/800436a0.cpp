/* 800436a0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800436a0; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   pos, yaw, steer: include/include/character_generated.h. char_type too. steer_yaw is the atan2 heading from pos to
   steer; steer_turn is that heading minus yaw, wrapped to one turn (as in 800434c0). */
//CPP
#include "match/ctx.h"
#include "include/game_enums.h"

/* Turns a unit by one step: with mode 0 the heading to steer is taken first (kept in 0x2fc, the wrapped difference in 0x300).
   Yaw() works on a copy of the vector: the DOL writes the difference to 0x18(r1) and copies all four floats to 8(r1)
   (0x80043718 to 0x80043738) before the atan2 call. The copied w is never set (lfs f0, 0x24(r1) at 0x80043704).
   ORIGINAL READS UNSET VALUE: w of the difference, only copied, never used. */
#include "match/ctx.h"
typedef unsigned char u8;
extern "C" double atan2(double, double);
struct B8 { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };
struct V4 {
    float x, y, z, w;
    V4(float a, float b, float c) : x(a), y(b), z(c) {}
    V4(const V4 &b) : x(b.x), y(b.y), z(b.z), w(b.w) {}
    V4 operator-(const V4 &b) const { return V4(x - b.x, y - b.y, z - b.z); }
    float LenSq() const { return x * x + y * y + z * z; }
    float Yaw() const { V4 d(*this); return atan2(d.x, d.z); }
    float YawTo(const V4 &b) const { return (b - *this).Yaw(); }
};
struct Owner {
    char p0[0x14]; V4 pos; char p24[0x50 - 0x24]; float yaw; char p54[0xc4 - 0x54]; int char_type; char pc8[0x2e4 - 0xc8]; V4 steer;
    char p2f4[0x2fc - 0x2f4]; float steer_yaw, steer_turn, x304; B8 f308;
};
struct G { char p[0x1c]; V4 pos; };
extern "C" {
extern float D_80360434[];
extern u8 D_8038d9e0[];
extern G D_803849c8;
void fn_800438e4(Owner *, float);
void fn_800436a0(Owner *o, u8 mode, float turn);
}
inline int rndi(float q) {
    if (q >= 0.0f) return (int)(0.5f + q);
    return (int)(q - 0.5f);
}
inline float wrap(float v, float p) { return v - p * (float)rndi(v / p); }
void fn_800436a0(Owner *o, u8 mode, float turn) {
    float k;
    o->f308.b2 = 0;
    if (o->char_type == CT_THE_SPARTAN) k = 8.0f;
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
    if ((o->pos - D_803849c8.pos).LenSq() < 900.0f) fn_800438e4(o, step);
    o->yaw = yaw;
}

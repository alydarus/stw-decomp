/* 8013e23c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8013e23c */
//CPP
#include "match/ctx.h"


// AI attack step: takes the foot movement of the attack's animation frame, turns it to the given angle and, if the way to that
// place is free, starts the attack. Returns whether it was started. Caller: 8013da44.
// Xbox twin 0xbe5e0: copy of the movement (0x1ad1f0), y = 0, rotY (0x1ada20), position + movement (0x1ad720), way test
// 0xff6b0, start 0x8b900. Vector class with rotY as in 8017c4ac (exact, same Xbox rotY).
// Radius() is a getter: on Xbox every caller that passes this field to 0xff6b0 first leaves a copy of it in a stack slot that is
// never read (0xbe66a here; 0x7624f, 0x85e48, 0x9538b, 0xbd394), while 0xa6760 passes its own parameter straight on. 8008ab1c
// (exact) reads the same field through a getter too. With the field read directly 13 of 94 words have other registers.
// ORIGINAL READS UNSET VALUE: the w of the sum is never set (0x8013e314 stores f27, never written before); fix for PC port: w = 0.
extern "C" double fn_802d17a8(double);  /* cos */
extern "C" double fn_802d1d10(double);  /* sin */
static inline f32 cosf(f32 x) { return fn_802d17a8(x); }
static inline f32 sinf(f32 x) { return fn_802d1d10(x); }
struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
    V4(const V4 &v) : x(v.x), y(v.y), z(v.z), w(v.w) {}
    V4 operator+(const V4 &b) const { return V4(x + b.x, y + b.y, z + b.z); }
    void rotY(f32 a) { f32 ox = x; f32 c = cosf(a); f32 s = sinf(a); x = x * c + z * s; z = ox * -s + z * c; }
};
struct Frame { char p0[0x14]; V4 move; };
struct Animations { char p0[0xc]; Frame *frame[0x100]; };
struct Character {
    char p0[0x14];
    V4 pos;
    char p24[0xa8 - 0x24];
    f32 radius;
    char pac[0x188 - 0xac];
    Animations *animations;
    char p18c[0x24c - 0x18c];
    char player[0x450 - 0x24c];
    char navigator[4];
    f32 Radius() const { return radius; }
};
struct Attack {
    char p0[0x2c];
    Character *owner;
    char p30[0x94 - 0x30];
    u8 b80 : 1, b40 : 1, b20 : 1, second : 1, first : 1;
};
extern "C" u8 fn_8008a36c(void *navigator, int from, const V4 *to, int region, int d, f32 radius);
extern "C" void fn_8001f080(void *player, u8 kind, int b, int c, int d, f32 angle);

extern "C" u8 fn_8013e23c(Attack *o, f32 angle)
{
    int kind, frame;
    if (o->first) {
        kind = 4;
        frame = 0xc9;
    } else if (o->second) {
        kind = 3;
        frame = 0x28;
    } else {
        return 0;
    }
    V4 move = o->owner->animations->frame[frame]->move;
    move.y = 0.0f;
    move.rotY(angle);
    V4 place = o->owner->pos + move;
    if (fn_8008a36c(o->owner->navigator, 0, &place, -2, 1, o->owner->Radius())) return 0;
    fn_8001f080(o->owner->player, kind, 0, 1, 1, angle);
    return 1;
}

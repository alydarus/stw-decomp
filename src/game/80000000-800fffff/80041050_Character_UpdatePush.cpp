/* 80041050 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_UpdatePush */
/* Field names: can_jump, flags234 (character_generated.h); activity_id (8003fa74 +0x24c..0x2cc); slide_time, sliding
   (80041050: slides down steep ground); surface_type (80042258: ground under the feet, its normal and surface, roof
   above); prev_pos (80045e44 keeps the place before the move); flags56c, ladder (801d6424 stores the ladder). */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef float f32;
extern "C" double __frsqrte(double);
extern "C" f32 D_804782E0[];
extern "C" f32 D_80360434[];  /* [1] is the frame time */
static inline f32 FrameTime() { return D_80360434[1]; }
static inline void SqrtIn(f32 &x)
{
    const double _half = .5;
    const double _three = 3.0;
    if (x > 0.0f) {
        double guess = __frsqrte((double)x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        x = (f32)(x * guess);
    } else if (x < 0.0) {
        x = D_804782E0[0];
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
        if (cls == 1) x = D_804782E0[0];
    }
}
struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}  /* leaves w unset, as in exact 801cad60; the copies store it unset (DOL 0x80041098, 0x80041330, 0x80041374) */
    V4 &operator=(const V4 &o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
    void Set(f32 a, f32 b, f32 c) { x = a; y = b; z = c; }
    V4 operator*(const f32 &s) const { return V4(x * s, y * s, z * s); }
    V4 operator/(const f32 &s) const { f32 inv = 1.0f / s; return V4(x * inv, y * inv, z * inv); }
    f32 LengthSq() const { return x * x + y * y + z * z; }
};
static inline V4 operator-(const V4 &a) { return V4(-a.x, -a.y, -a.z); }
static inline V4 operator-(const V4 &a, const V4 &b) { return V4(a.x - b.x, a.y - b.y, a.z - b.z); }
static inline V4 operator+(const V4 &a, const V4 &b) { return V4(a.x + b.x, a.y + b.y, a.z + b.z); }
static inline f32 GroundSq(const V4 &v) { return v.x * v.x + v.z * v.z; }
struct Bits { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };
struct O {
    char p0[0x14];
    V4 pos;
    V4 vel;
    char p34[0x58 - 0x34];
    V4 prev_pos;
    char p68[0x1c8 - 0x68];
    V4 ground_normal;
    char p1d8[0x234 - 0x1d8];
    Bits flags234;
    char p235[0x244 - 0x235];
    int surface_type;
    char p248[0x254 - 0x248];
    int activity_id;
    char p258[0x564 - 0x258];
    void *ladder;
    char p568[0x56c - 0x568];
    Bits flags56c;
    char p56d[0xe6c - 0x56d];
    u8 sliding;
    char pe6d[3];
    V4 slide_vel;
    f32 slide_time;
    u8 can_jump;
    u8 xe85;
};
/* 0x80041094..0x800410c4 */
static inline u8 IsFree(const O *o) {
    u8 is = 1;
    u8 held = 0;
    if ((o->ladder && !o->flags56c.b2) || o->flags234.b7) held = 1;
    if (!held && o->activity_id != 0x3a) is = 0;
    return is;
}
/* 0x80041100..0x80041114 */
static inline u8 IsPushing(const O *o) {
    u8 is = 0;
    if (o->surface_type >= 6 && o->surface_type <= 11) is = 1;
    return is;
}
/* push of a character: the slope of the ground sets it (+0x1c8 is the normal that 80042258 stores), it then dies down */
extern "C" void Character_UpdatePush(O *o) {
    o->xe85 = 0;
    o->can_jump = 1;
    if (o->flags234.b0) {
        o->slide_vel = -o->vel;
        o->slide_vel.y = 0.0f;
        o->can_jump = IsFree(o);
        return;
    }
    V4 push(0.0f, 0.0f, 0.0f);
    u8 moving = 0;
    if (o->flags234.b2 || IsPushing(o)) {
        f32 len = GroundSq(o->ground_normal);
        if (len > 0.5f) {
            o->sliding = 1;
            SqrtIn(len);
            f32 speed = 150.0f * len;
            moving = 1;
            push.Set(speed * o->ground_normal.x, 0.0f, speed * o->ground_normal.z);
        }
    }
    if (o->sliding) {
        f32 k = 0.2459445f;
        if (moving) {
            V4 moved = (o->pos - o->prev_pos) / FrameTime();
            f32 sp = moved.LengthSq();
            k = 0.163963005f;
            if (sp > 100.0f) k = 0.0327926017f;
            if (sp < 1.0f) o->sliding = 0;
            o->xe85 = 1;
        }
        push = push * FrameTime();
        o->slide_vel = o->slide_vel * (1.0f - k) + push;
        o->pos = o->pos + o->slide_vel * FrameTime();
        static f32 slow = 20.0f;
        f32 sp = o->slide_vel.LengthSq();
        o->can_jump = sp < slow;
        if (sp < 1.0f && !moving) {
            o->slide_vel.Set(0.0f, 0.0f, 0.0f);
            o->sliding = 0;
        }
        o->slide_time += FrameTime();
    } else {
        o->slide_time = 0.0f;
    }
}

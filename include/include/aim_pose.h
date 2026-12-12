/* AI-generated. Xbox 72e40 and 739b0 share the three-component construction, Y rotation and translation of a four-float vector. */
#ifndef STW_AIM_POSE_H
#define STW_AIM_POSE_H
#include "match/ctx.h"
extern "C" double cos(double);
extern "C" double sin(double);

struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
    V4 &operator+=(const V4 &v) { x += v.x; y += v.y; z += v.z; return *this; }
    void rot_y(f32 a)
    {
        f32 x0 = x;
        f32 co = cos(a);
        f32 si = sin(a);
        x = x * co + z * si;
        z = x0 * -si + z * co;
    }
};
struct Bits { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };
struct Aim { Bits on; char p1[3]; f32 yaw; };
struct AimOwner {
    char p0[0x14];
    V4 pos;
    char p24[0x50 - 0x24];
    f32 heading;
    char p54[0xbc - 0x54];
    Aim *aim;

};
#endif

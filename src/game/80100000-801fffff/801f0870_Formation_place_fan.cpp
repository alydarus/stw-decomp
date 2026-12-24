/* Formation_place_fan @ 801f0870  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, GPT-6.2 Astra); polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Names: the character fields are named as in character_generated.h and health_generated.h; the character fields are
   named as in character_generated.h and health_generated.h; the formation as in 801efe60 (formation_area.h). */
/* ORIGINAL READS UNSET VALUE: f28 at 801f0a14: nothing in the function sets it before the read (a fourth component left out). */
/* GC 801e7e00 stores arr[idx] through r4 at 801e7e18; all four callers test the low byte and use the output as a record with position at +0x508. Xbox 0xdb8e0 passes the iterator and the output slot to 0xcc380 and tests AL. */
/* Xbox 0xdb8e0 rotates the offset, assigns the sum and applies the angle. GC stores the unset fourth component of that sum at +0x514; the FPR used there has no definition in the function. */
#include "refs/tp/libs/dolphin/include/dolphin/types.h"
#define MSL_INLINE inline
#include "refs/tp/libs/PowerPC_EABI_Support/MSL/MSL_C/MSL_Common/Include/cmath"
#undef MSL_INLINE
#include "include/game/inl_shared.h"

struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(f32 vx, f32 vy, f32 vz) : x(vx), y(vy), z(vz) {}
    /* Xbox 0x1ad720 and 0x1ad760: three-component sum and difference returned by value */
    V4 operator+(const V4 &v) const
    {
        return V4(x + v.x, y + v.y, z + v.z);
    }
    V4 operator-(const V4 &v) const
    {
        return V4(x - v.x, y - v.y, z - v.z);
    }
    void RotateY(f32 ang);
};

inline void V4::RotateY(f32 ang)
{
    f32 x0 = x;
    f32 c = cosf(ang);
    f32 s = sinf(ang);
    x = x0 * c + z * s;
    z = x0 * -s + z * c;
}

struct S2 {
    int x0;
    int x4;
    S2(int a, int b) : x0(a), x4(b) {}
};

struct P {
    char p0[0x2d8];
    S2 walker;
    char p2e0[0x504 - 0x2e0];
    u8 post_set;
    char p505[0x508 - 0x505];
    V4 post_pos;
    f32 post_yaw;
};

struct PIter2 { P **arr; unsigned int x4, x8, idx; int cnt; unsigned char done; };
struct O : PIter2 {
    V4 center;
    char p28[0x30 - 0x28];
    f32 heading;
    char p34[0x3c - 0x34];
    V4 offset;
    char p4c[0x6c - 0x4c];
    u32 steps;
    char p70[0x80 - 0x70];
    int aim_mode;
    void xdb560(P *p, const f32 *a);
};

inline void O::xdb560(P *p, const f32 *a)
{
    switch (aim_mode) {
    case 0:
        if (a) {
            p->post_yaw = *a;
        } else {
            V4 d = p->post_pos - center;
            p->post_yaw = atan2(d.x, d.z);
        }
        break;
    case 3:
        if (a) {
            p->post_yaw = 3.1415927f + *a;
        } else {
            V4 d = center - p->post_pos;
            p->post_yaw = atan2(d.x, d.z);
        }
        break;
    case 1:
    case 2:
        p->post_yaw = heading;
        break;
    }
}

extern "C" {
bool SlotList_Next(PIter2 *it, P **out);
int Formation_place_fan(O *o);
}

int Formation_place_fan(O *o)
{
    f32 step = 6.28318548f / o->steps;
    u8 done = 0;
    while (!done) {
        u32 n = o->cnt;
        P *p;
        if (SlotList_Next(o, &p)) {
            done = 1;
        } else {
            V4 v = o->offset;
            int sign = (n & 1) == 1 ? -1 : 1;
            int k = (n + 1) >> 1;
            f32 a = step * (sign * k);
            v.RotateY(wrap(a, 6.28318548f));
            p->post_pos = o->center + v;
            p->post_set = 1;
            o->xdb560(p, &a);
            p->walker = S2(0xd3, 0);
        }
    }
    return 1;
}

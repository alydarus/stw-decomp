/* fn_80190c80 @ 80190c80  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; rewritten in review from the Xbox partner); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Shape of the Xbox partner 0x1171d0: the vector p is copied and the
 * object's point is subtracted (V4::operator-= 0x1ad2a0, Xbox +0x60 = GC +0x48); its heading atan2(x, z) goes to
 * *yaw; the vector is turned by -yaw (V4::rotY 0x1ada20); then the object's second point plus V4(0, 1.25, 0)
 * (constructor 0x1ad190, operator+ 0x1ad720; Xbox +0xa0 = GC +0x88) is subtracted, and atan2(-y, z) goes to *pitch.
 * On the GameCube the operators are inline, so the x of the turned vector and the x of the sum are dead and only y and
 * z are computed; the 0.0 components of the offset are still added, as in the DOL. V4 and rotY are those of the
 * published 8014bad4 (cosf/sinf are the MSL_C cmath inlines over the SDK cos/sin at 802d17a8/802d1d10; atan2 is
 * 802d1ea0). The Xbox copies p as four words, hence V4.
 * GC calls SDK atan2 (802d1ea0), which forwards to the double-precision implementation; Xbox 0x1171d0 computes yaw and pitch from the same pairs.
 * GC 80190cf0 calls atan2 at 802d1ea0.
 * GC 80190d08 calls cos at 802d17a8.
 * GC 80190d14 calls sin at 802d1d10.
 */
/* pos (+0x48) and pivot (+0x88): the names 801912f0 gives them in the same object, where they place the base node and are
   the point the tilting node turns about. */
#include "refs/tp/libs/dolphin/include/dolphin/types.h"
#define MSL_INLINE inline
#include "refs/tp/libs/PowerPC_EABI_Support/MSL/MSL_C/MSL_Common/Include/cmath"
#undef MSL_INLINE

extern "C" {
f64 atan2(f64, f64);
f64 cos(f64);
f64 sin(f64);
}

struct V4 {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
    V4() {}
    V4(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
    V4 operator+(const V4 &o) const {
        return V4(x + o.x, y + o.y, z + o.z);
    }
    V4 &operator-=(const V4 &o) {
        x -= o.x;
        y -= o.y;
        z -= o.z;
        return *this;
    }
    void rotY(f32 a) {
        f32 tx = x;
        f32 c = cosf(a);
        f32 s = sinf(a);
        x = x * c + z * s;
        z = tx * -s + z * c;
    }
};

struct O_80190c80 {
    u8 x0[0x48];
    V4 pos;
    u8 x58[0x30];
    V4 pivot;
};

extern "C" void fn_80190c80(O_80190c80 *o, const V4 *p, f32 *pitch, f32 *yaw) {
    V4 v = *p;
    v -= o->pos;
    *yaw = atan2(v.x, v.z);
    v.rotY(-*yaw);
    v -= o->pivot + V4(0.0f, 1.25f, 0.0f);
    *pitch = atan2(-v.y, v.z);
}

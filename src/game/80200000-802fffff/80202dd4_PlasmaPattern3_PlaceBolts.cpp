/* PlasmaPattern3_PlaceBolts @ 80202dd4  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, from a Gemini 4 Carbon draft; Xbox pair added) */
/* Xbox pair 0x4cf70 (slot +4 of the class vtable at Xbox 0x283c34, next to 0x4cf20/0x4f690 = GC 80202588/802025b8; GC vtable 0x8033771c, entries at +8 and +0xc):
   *out = 0.01, then for each of the n entries with +0x4c >= 0: V4(0, 0, -d[i]) (0x1ad190), rotX by +0x3c (0x1ad9b0), rotY by +0x38
   (0x1ada20), entry +0x28 = origin (0x1ad6f0) and entry +0x38 = origin + v (0x1ad720). Entries are 0x54 bytes here (0x60 on Xbox).
   ORIGINAL READS UNSET VALUES: V4's 3-float constructor in operator+ leaves .w unset; the assignment to entry +0x38 stores that
   unset .w (DOL stfs f31, 0x44(r28); f31 is only saved in the prologue). cos/sin at 802d17a8/802d1d10 via MSL_C cmath. */
/* 80200018 installs this table at owner+0x300; 80200024 installs the next at +0x328. The distance array fills +8..+0x27. The unset w store is at 80202f14. Reviewed by GPT-6.2 Astra. */
#include "refs/tp/libs/dolphin/include/dolphin/types.h"
#define MSL_INLINE inline
#include "refs/tp/libs/PowerPC_EABI_Support/MSL/MSL_C/MSL_Common/Include/cmath"
#undef MSL_INLINE

extern "C" {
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
    void rotX(f32 a) {
        f32 ty = y;
        f32 c = cosf(a);
        f32 s = sinf(a);
        y = y * c - z * s;
        z = ty * s + z * c;
    }
    void rotY(f32 a) {
        f32 tx = x;
        f32 c = cosf(a);
        f32 s = sinf(a);
        x = x * c + z * s;
        z = tx * -s + z * c;
    }
};

struct P_80202dd4 {
    V4 x0;
    u8 pad10[0x38 - 0x10];
    f32 yaw;
    f32 pitch;
};

struct E_80202dd4 {
    u8 pad0[0x28];
    V4 x28;
    V4 x38;
    u8 pad48[4];
    s32 x4c;
    u8 pad50[4];
};

struct T_80202dd4 {
    void *x0;
    P_80202dd4 *x4;
    f32 x8[8];
};

extern "C" void PlaceBolts__14PlasmaPattern3FPfP4BoltUc(T_80202dd4 *self, f32 *out, E_80202dd4 *arr, u8 n) {
    *out = 0.01f;
    for (int i = 0; i < n; i++) {
        if (arr[i].x4c >= 0) {
            V4 v(0.0f, 0.0f, -self->x8[i]);
            v.rotX(self->x4->pitch);
            v.rotY(self->x4->yaw);
            arr[i].x28 = self->x4->x0;
            arr[i].x38 = self->x4->x0 + v;
        }
    }
}

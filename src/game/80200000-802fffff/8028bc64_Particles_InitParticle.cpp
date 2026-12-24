/* Particles_InitParticle @ 8028bc64  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, GPT-6.2 Astra) */
/* ORIGINAL READS UNSET VALUE: f31 at 8028be84: nothing in the function sets it before the read (a fourth component left out). */
/* GC 8007c188 reads and updates the word addressed by its argument and returns a float. Xbox 0x11270 uses the generator in ECX and returns in ST0, as used by 0x149800. */
/* Xbox 0x149800 draws six values, normalises the vector and scales it by value. The caller limits the index to 100 slots. GC copies the unset w of the stack vector and stores an untouched FPR in the product slot. */
#include "refs/tp/libs/dolphin/include/dolphin/types.h"
#define MSL_INLINE inline
#include "refs/tp/libs/PowerPC_EABI_Support/MSL/MSL_C/MSL_Common/Include/cmath"
#undef MSL_INLINE
#include "include/game/inl_shared.h"

struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(f32 vx, f32 vy, f32 vz) : x(vx), y(vy), z(vz) {}
    V4 operator*(f32 k) const { return V4(x * k, y * k, z * k); }
    V4 &Normalize()
    {
        f32 inv = 1.0f / My_sqrtf(x * x + y * y + z * z);
        x *= inv;
        y *= inv;
        z *= inv;
        return *this;
    }
};

struct P {
    char p0[0x28];
    V4 x28[100];
    V4 x668[100];
    f32 xca8[100];
    f32 xe38[100];
    u8 xfc8[100];
    f32 x102c[100];
    f32 x11bc[100];
};

extern "C" {
extern u32 sda_m662c;
f32 Random_float(u32 *seed);
void Particles_InitParticle(P *p, int i);
}

void Particles_InitParticle(P *p, int i)
{
    V4 v;
    v.x = 2.0f * (50.0f * Random_float(&sda_m662c)) - 50.0f;
    v.z = 2.0f * (50.0f * Random_float(&sda_m662c)) - 50.0f;
    v.y = 50.0f * Random_float(&sda_m662c);
    p->xca8[i] = 1.5f * Random_float(&sda_m662c) + 0.3f;
    p->x28[i] = v;
    p->xe38[i] = p->xca8[i];
    p->xfc8[i] = 1;
    p->x668[i] = v.Normalize() * (8.0f * Random_float(&sda_m662c) + 4.0f);
    f32 ang = 0.008f * (0.15707964f * Random_float(&sda_m662c) + 0.1f);
    p->x102c[i] = cosf(ang);
    p->x11bc[i] = sinf(ang);
}

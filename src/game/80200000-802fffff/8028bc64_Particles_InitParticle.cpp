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
    V4 pos[100];
    V4 velocity[100];
    f32 duration[100];
    f32 life[100];
    u8 alive[100];
    f32 turn_cos[100];
    f32 turn_sin[100];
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
    p->duration[i] = 1.5f * Random_float(&sda_m662c) + 0.3f;
    p->pos[i] = v;
    p->life[i] = p->duration[i];
    p->alive[i] = 1;
    p->velocity[i] = v.Normalize() * (8.0f * Random_float(&sda_m662c) + 4.0f);
    f32 ang = 0.008f * (0.15707964f * Random_float(&sda_m662c) + 0.1f);
    p->turn_cos[i] = cosf(ang);
    p->turn_sin[i] = sinf(ang);
}

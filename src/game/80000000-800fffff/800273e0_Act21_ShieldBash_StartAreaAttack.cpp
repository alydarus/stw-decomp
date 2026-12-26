/* Act21_ShieldBash_StartAreaAttack @ 800273e0  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; review and fixes: GPT-6.2 Astra; Xbox partner 0x70600)
   AI-generated. Sets mask 0x04 in +0x3a; unless the owner's state is 0x64, aims a unit z vector by the owner's
   yaw, backs the owner position off by half of it and hands both to AreaAttack_Start.
   Xbox 0x70600: `or byte [esi+0x3a],0x20`, `cmp [owner+0x17c],0x64`, V4(0,0,1) via the 3-float ctor 0x1ad190,
   rot_y 0x1ada20 with the owner yaw, owner pos copied as 4 dwords, operator*(f32 0.5) 0x1ad7a0 and operator-= 0x1ad2a0,
   then 0xd6360 (GC 800dd888) with (&pos, owner, 1, &dir, 0) on the object at GC 8038d6b8.
   cosf/sinf are the MSL_C cmath inlines over cos/sin (802d17a8/802d1d10); the 0.5 is the sdata float at r13-0x7fb8.
   ORIGINAL READS UNSET VALUES: GC 80027434..3c sets only dir.xyz; case 1 reads dir.w at 800dd994 and stores it at 800dd998. */
#include "refs/tp/libs/dolphin/include/dolphin/types.h"
#define MSL_INLINE inline
#include "refs/tp/libs/PowerPC_EABI_Support/MSL/MSL_C/MSL_Common/Include/cmath"
#undef MSL_INLINE

struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(f32 vx, f32 vy, f32 vz) : x(vx), y(vy), z(vz) {}
    V4 &operator=(const V4 &v) { x = v.x; y = v.y; z = v.z; w = v.w; return *this; }
    V4 operator*(f32 k) const { return V4(x * k, y * k, z * k); }
    V4 &operator-=(const V4 &v) { x -= v.x; y -= v.y; z -= v.z; return *this; }
    void turn_y(f32 ang) {
        f32 cv, keep, sv;
        keep = x;
        cv = cosf(ang);
        sv = sinf(ang);
        x = x * cv + z * sv;
        z = keep * -sv + z * cv;
    }
};
#define SHARED_OWN_V4
#include "include/shared/character.h"


struct Ctl {
    ActivityData base; char p10[0x3a - 0x10];
    u8 f0 : 1, f1 : 1, f2 : 1, f3 : 1, f4 : 1, f5 : 1, f6 : 1, f7 : 1;
};

extern "C" {
extern f32 sda_m7fb8;
extern char D_8038d6b8[];
void AreaAttack_Start(void *, const V4 *, Character *, int, V4 *, u16);
void Act21_ShieldBash_StartAreaAttack(Ctl *c);
}

void Act21_ShieldBash_StartAreaAttack(Ctl *c)
{
    c->f5 = 1;
    if (c->base.owner->anim.clip_id == 0x64)
        return;
    V4 dir(0.0f, 0.0f, 1.0f);
    dir.turn_y(c->base.owner->yaw);
    V4 at;
    at = c->base.owner->pos;
    at -= dir * sda_m7fb8;
    AreaAttack_Start(D_8038d6b8, &at, c->base.owner, 1, &dir, 0);
}

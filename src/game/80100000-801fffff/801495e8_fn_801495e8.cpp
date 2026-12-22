/* fn_801495e8 @ 801495e8  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra; Xbox partner 0xe62d0)
   AI-generated. Picks the slot with the greatest |z| of the normalised direction from
   the model's pose translation to the viewer, first among enabled slots in state 0x94, else among all enabled.
   Xbox 0xe62d0: pose matrix copied whole (rep movsd 16 dwords, fallback 0x31a920 when there is no rig), viewer
   position minus translation (0x1ad760), normalise in place (0x1ad8b0), V4(0,0,1) (0x1ad190), dot (0x1ad4d0), fabs.
   - normalize(): 801497b4 and 801499a8 divide f2 (1.0f) by f7 (length) into f0, then scale x, y, z.
   - The second pass has its own counter: the DOL sets the result and the counter with two li (Xbox clears both
     separately); reusing the first counter makes MWCC copy the 0 with mr.
   - best_i is declared before i (DOL keeps best_i in r31, the counter in r30).
   Constants checked in the DOL: 0.0f r2-0x5dc0, 1.0f r2-0x5db8; 0.5/3.0/0.0 r2-0x5db0/-0x5da8/-0x5da0 are the
   MSL sqrtf inline. fabsf_ptr is 80012ad0. */
/* character field names from include/include/character_generated.h (hp: health +0x310 plus 0xa, ai_character.h) */
#include "refs/tp/libs/dolphin/include/dolphin/types.h"
#define MSL_INLINE inline
#include "refs/tp/libs/PowerPC_EABI_Support/MSL/MSL_C/MSL_Common/Include/cmath"
#undef MSL_INLINE

struct Mtx44 {
    f32 m[16];
};

struct V3 {
    f32 x, y, z;
    V3(f32 vx, f32 vy, f32 vz) : x(vx), y(vy), z(vz) {}
    void operator*=(f32 k)
    {
        x *= k;
        y *= k;
        z *= k;
    }
    void normalize()
    {
        f32 len = sqrtf(x * x + y * y + z * z);
        *this *= 1.0f / len;
    }
    f32 dot(const V3 &v) const { return x * v.x + y * v.y + z * v.z; }
};

struct Rig {
    u8 x0[4];
    int x4;
    u8 x8[0x624 - 8];
    u8 x624;
    u8 x625[5];
    u8 x62a;
};

struct Model {
    u8 x0[0x188];
    Rig *skeleton;
    Mtx44 *bone_matrices;
    u8 x190[0x254 - 0x190];
    int x254;
};

struct Holder {
    u8 x0[0x2dc];
    u8 x2dc[16];
    Model *x2ec[8];
};

struct Viewer {
    u8 x0[0x14];
    f32 x14, x18, x1c;
};

extern "C" {
extern Viewer *sda_m7708;
extern Mtx44 D_803a89d0;
f32 fabsf_ptr(f32 *v);
}

static inline Mtx44 *pose_of(Model *o)
{
    u8 k;
    if (o->skeleton == 0)
        return &D_803a89d0;
    k = o->skeleton->x62a;
    if (k >= o->skeleton->x4)
        k = o->skeleton->x624;
    return &o->bone_matrices[k];
}

static inline f32 facing(Model *o)
{
    Mtx44 m;
    f32 t;
    m = *pose_of(o);
    V3 d(sda_m7708->x14 - m.m[3], sda_m7708->x18 - m.m[7], sda_m7708->x1c - m.m[11]);
    d.normalize();
    t = d.dot(V3(0.0f, 0.0f, 1.0f));
    return fabsf_ptr(&t);
}

extern "C" s8 fn_801495e8(Holder *h)
{
    s8 best_i;
    s8 i;
    f32 best = 0.0f;
    best_i = -1;
    for (i = 0; i <= 7; i++) {
        if (h->x2dc[i] && h->x2ec[i]->x254 == 0x94) {
            f32 f = facing(h->x2ec[i]);
            if (f > best) {
                best = f;
                best_i = i;
            }
        }
    }
    if (best_i >= 0)
        return best_i;
    best_i = 0;
    for (s8 j = 0; j <= 7; j++) {
        if (h->x2dc[j]) {
            f32 f = facing(h->x2ec[j]);
            if (f > best) {
                best = f;
                best_i = j;
            }
        }
    }
    return best_i;
}

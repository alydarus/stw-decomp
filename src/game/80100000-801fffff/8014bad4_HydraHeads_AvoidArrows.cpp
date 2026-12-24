/* HydraHeads_AvoidArrows @ 8014bad4  EXACT GC/2.7 - gama20000 (AI-assisted: Gemini 4 Carbon; review and rotY rewrite: Claude Opus 5.5; review and fixes: GPT-6.1 Sol) */
/* Xbox partner 0xebf20, tier B, calls V4::rotY 0x1ada20 three times.
   ORIGINAL READS UNSET VALUES: V4's 3-float constructor leaves .w unset; assigning to local V4 d copies that unset .w (DOL stfs f30,0x30(r1); f30 is saved in the prologue and never written).
   Names: offsets/addresses, except Skeleton bone_count/bone_map (+0x04/+0x624) and Character skeleton/bone_matrices (+0x188/+0x18c) from include/include (skeleton_generated.h, character_generated.h);
   the same bone_map[6] / bone_count / 0x40-byte matrix lookup appears in 8014cbe8. cos/sin are the SDK symbols at 802d17a8/802d1d10, cosf/sinf the MSL_C cmath inlines. */
#include "refs/tp/libs/dolphin/include/dolphin/types.h"
#include "include/gc_types.h"
#include "include/skeleton_generated.h"
#define MSL_INLINE inline
#include "refs/tp/libs/PowerPC_EABI_Support/MSL/MSL_C/MSL_Common/Include/cmath"
#undef MSL_INLINE

extern "C" {
f64 cos(f64);
f64 sin(f64);
f32 fabsf_ptr(const f32 *);
}

/* MSL_C cmath float forms: cosf/sinf call the double function */

struct V4 {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
    V4() {}
    V4(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
    V4 operator-(const V4 &o) const {
        return V4(x - o.x, y - o.y, z - o.z);
    }
    V4 &operator+=(const V4 &o) {
        x += o.x;
        y += o.y;
        z += o.z;
        return *this;
    }
    void rotY(f32 a) {
        f32 tx = x;
        f32 c = cosf(a);
        f32 s = sinf(a);
        x = x * c + z * s;
        z = tx * -s + z * c;
    }
    f32 mag2() const {
        return x * x + y * y + z * z;
    }
};
#define SHARED_OWN_V4
#include "include/shared/character.h"


extern "C" M44 D_803a89d0;

struct HydraHead : Character {
    u8 bone6_idx() const {
        if (!anim.skeleton) {
            return 0;
        }
        u8 b = anim.skeleton->bone_map[6];
        if (b >= anim.skeleton->bone_count) {
            b = anim.skeleton->bone_map[0];
        }
        return b;
    }
    V4 bone6_pos() const {
        M44 *mtx;
        if (!anim.skeleton) {
            mtx = &D_803a89d0;
        } else {
            u8 b = anim.skeleton->bone_map[6];
            if (b >= anim.skeleton->bone_count) {
                b = anim.skeleton->bone_map[0];
            }
            mtx = &((M44 *)((void *const)anim.bone_matrices))[b];
        }
        return V4(mtx->m[0][3], mtx->m[1][3], mtx->m[2][3]);
    }
};

struct S_node_801b89a0 {
    V4 x0;
    u8 pad10[0x58];
};

struct S_803c76ec {
    u8 pad0[0x38];
    S_node_801b89a0 *x38;
};

struct HeadEntity {
    u8 pad0[0x7c];
};

struct HydraHeads {
    u8 pad0[0x211];
    u8 destroyed_heads;
    u8 pad212[0x2e3 - 0x212];
    u8 mother_raised;
    u8 pad2e4[0x2ec - 0x2e4];
    HydraHead *head[8];
    HeadEntity *head_entity[8];
    u8 pad32c[0x358 - 0x32c];
};

extern "C" {
extern S_803c76ec D_803c76ec;
S_node_801b89a0 *Arrows_GetNext(S_803c76ec *, s32 *, f32 *, u8 *, u8 *);
void Ent_ACT_HYDRA_HEAD_dodge_arrow(HeadEntity *);
}

extern "C" void HydraHeads_AvoidArrows(HydraHeads *self, s8 idx, V4 *out) {
    if (!out) {
        return;
    }
    bool found = false;
    HydraHead *chr = self->head[idx];
    V4 best;
    f32 best_d2 = 0.0f;
    s32 iter = 0;

    do {
        f32 ang;
        u8 b1, b2;
        S_node_801b89a0 *n = Arrows_GetNext(&D_803c76ec, &iter, &ang, &b1, &b2);
        if (!b2 && b1 && self->mother_raised) {
            b1 = 0;
        }
        if (n && (b1 || b2)) {
            f32 max_x, max_z;
            if (b2) {
                max_x = 3.5f;
                max_z = 22.0f;
            } else {
                max_x = 2.5f;
                max_z = 18.0f;
            }
            for (s8 bone = chr->bone6_idx(); bone >= 0; bone--) {
                M44 *m = &((M44 *)((void *)chr->anim.bone_matrices))[bone];
                V4 d;
                d = V4(m->m[0][3] - n->x0.x, m->m[1][3] - n->x0.y, m->m[2][3] - n->x0.z);
                d.rotY(-ang);
                if (d.z < -5.0f || d.z > 30.0f) {
                    continue;
                }
                if (fabsf_ptr(&d.x) < max_x && (b2 || self->destroyed_heads < 4) && d.z < max_z) {
                    Ent_ACT_HYDRA_HEAD_dodge_arrow(self->head_entity[idx]);
                    return;
                }
                if (fabsf_ptr(&d.x) > 12.0f) {
                    continue;
                }
                V4 v2 = chr->bone6_pos() - n->x0;
                v2.rotY(-ang);
                if (v2.x > 0.0f) {
                    d.x = 12.0f - fabsf_ptr(&d.x);
                } else {
                    d.x = -12.0f + fabsf_ptr(&d.x);
                }
                V4 v3(d.x, 0.0f, 0.0f);
                v3.rotY(ang);
                f32 m2 = v3.mag2();
                if (m2 > best_d2) {
                    best_d2 = m2;
                    best = v3;
                    found = true;
                }
            }
        }
    } while (iter >= 0);

    if (found) {
        *out += best;
    }
}

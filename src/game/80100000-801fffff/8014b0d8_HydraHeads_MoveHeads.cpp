/* HydraHeads_MoveHeads @ 8014b0d8, HydraHeads_ClearLineToPlayer @ 8014b7c8  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5) */
/* One unit: r13 -0x6ee4..-0x6edc is touched only in 8014b0ec..8014b114 and 8014b7c8, so both functions' statics form
   one .sbss block starting at 80478d9c (HydraHeads_MoveHeads's value+guard at +0/+1, then HydraHeads_ClearLineToPlayer's at +2/+3, +4, +8).
   HydraHeads_MoveHeads: the static flag skips the first call (8014b104..8014b118). The char_type 0x44/0x27 test appears twice
   (8014b1e0, 8014b3c0) and is an inline. The HydraHeads_PullHeadToGoal loop runs for every i of the outer loop, also when the slot
   is empty (8014b1b0 branches to it at 8014b2f4). HydraHeads_BeginHeadPush fills res[] and buf[] (published V4 ** prototype), so
   HydraHeads_RepelHeads receives V4 pointers. HydraHeads_PullHeadToGoal null-tests its 4th argument (8014bef8) and forwards the 3rd and 4th
   to 8014bf58: declared as the Character and V4 pointers passed here. activity.id is Character +0x254 (Activity at
   +0x24c, id at +8), anim_id +0x1ac.
   HydraHeads_ClearLineToPlayer: Xbox partner 0xe84f0 (the call from 0xed5a0, partner of the caller 8014b0d8): it calls 0x22d40
   (bone6_pos, as in 8014bad4 / Xbox 0xebf20), V4::operator- 0x1ad760 with the player's position vector as `this`,
   the 3-float V4 constructor 0x1ad190(0,0,0), V4::rotY 0x1ada20 and V4::operator+= 0x1ad260. The Xbox takes only
   (a, b, out); the GC keeps an unused first argument.
   The flag at 0x2d24e8 and the limit at 0x2d24e4 are plain writable statics in the Xbox .data; the DOL builds both as
   guarded static locals (r13 -0x6ee2/-0x6ee1 and -0x6ee0/-0x6edc), i.e. the initialisers were named constants.
   ORIGINAL READS UNSET VALUES: as in 8014bad4, V4's 3-float constructor leaves .w unset and the assignment to d copies
   it (DOL stfs f27,0x14(r1); f27 is saved in the prologue and never written).
   Names: offsets/addresses, except Skeleton bone_count/bone_map and Character skeleton/bone_matrices/pos_x..pos_w
   (+0x14..+0x20, copied as one vector), char_type, anim_id and activity from include/include; bone6_idx/bone6_pos as
   in the published 8014bad4. */
/* Review (GPT-6.2 Astra): Vec4 is the shared position storage read at 8014b874/7c/84;
   8014b938 stores unset f27 in d.w. The HydraHeads_PullHeadToGoal definition line is in signatures_801.csv. */
#include "refs/tp/libs/dolphin/include/dolphin/types.h"
#include "include/gc_types.h"
#include "include/skeleton_generated.h"
#define MSL_INLINE inline
#include "refs/tp/libs/PowerPC_EABI_Support/MSL/MSL_C/MSL_Common/Include/cmath"
#include "include/game_enums.h"
#undef MSL_INLINE

extern "C" {
f64 cos(f64);
f64 sin(f64);
f64 atan2(f64, f64);
f32 fabsf_ptr(f32 *);
}

struct V4 {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
    V4() {}
    V4(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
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
};
#define SHARED_OWN_V4
#include "include/shared/character.h"

static inline V4 operator-(const Vec4 &position, const V4 &origin) {
    return V4(position.x - origin.x, position.y - origin.y, position.z - origin.z);
}


extern "C" M44 D_803a89d0;

struct HydraHead : Character {
    u8 type_44_or_27() const {
        u8 r = 0;
        if (char_type == CT_HYDRA_HEADLESS_NECK || char_type == CT_HYDRA_MOTHERHEAD_HEADLESS_NECK) {
            r = 1;
        }
        return r;
    }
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

struct HydraHeads {
    u8 pad0[0x20e];
    u8 head_count;
    u8 pad20f[0x2cc - 0x20f];
    u8 push_on[8];
    u8 pull_on[8];
    u8 raised[8];
    u8 pad2e4[0x2ec - 0x2e4];
    HydraHead *head[8];
    u8 pad30c[0x350 - 0x30c];
    HydraHead *mother;
    u8 pad354[4];
};


extern "C" {
extern Character *sda_m7708;
void HydraHeads_BeginHeadPush(HydraHeads *o, s8 i, V4 *out, V4 **tab);
void HydraHeads_ApplyHeadPush(HydraHeads *o, s8 i, V4 *d);
void HydraHeads_RepelHeads(HydraHeads *o, HydraHead *a, V4 *ra, HydraHead *b, V4 *rb);
void HydraHeads_AvoidArrows(HydraHeads *o, s8 i, V4 *out);
void HydraHeads_PullHeadToGoal(HydraHeads *o, s8 i, HydraHead *c, V4 *out);
void HydraHeads_ClearLineToPlayer(HydraHeads *o, HydraHead *a, HydraHead *b, V4 *out);
}

const bool c_true = true;
const f32 c_5 = 5.0f;

extern "C" void HydraHeads_MoveHeads(HydraHeads *o) {
    V4 *res[8];
    V4 buf[8];
    static bool s6ee4 = c_true;
    if (s6ee4) {
        s6ee4 = false;
        return;
    }
    for (s8 i = 0; i < o->head_count; i++) {
        if (o->raised[i] && o->head[i]) {
            HydraHeads_BeginHeadPush(o, i, buf, res);
        }
    }
    if (o->raised[7]) {
        HydraHeads_BeginHeadPush(o, 7, buf, res);
    }
    for (s8 i = 0; i < o->head_count; i++) {
        if (o->raised[i] && o->head[i]) {
            HydraHeads_RepelHeads(o, o->head[i], res[i], o->mother, 0);
            if (!o->head[i]->type_44_or_27()) {
                HydraHeads_AvoidArrows(o, i, res[i]);
            }
            for (s8 j = i + 1; j < o->head_count; j++) {
                if (o->raised[j] && o->head[j]) {
                    HydraHeads_RepelHeads(o, o->head[i], res[i], o->head[j], res[j]);
                }
            }
            for (s8 j = 0; j < o->head_count; j++) {
                if (o->raised[j] && o->head[j] && j != i && o->head[i]->activity.data.id == 0x94 &&
                    o->head[i]->anim.clip_id != 0x1d) {
                    HydraHeads_ClearLineToPlayer(o, o->head[i], o->head[j], res[j]);
                }
            }
        }
        for (s8 j = 0; j < o->head_count; j++) {
            if (o->raised[j] && o->head[j] && o->pull_on[j]) {
                HydraHeads_PullHeadToGoal(o, j, o->head[j], res[j]);
            }
        }
    }
    for (s8 i = 0; i < o->head_count; i++) {
        if (o->push_on[i] && o->raised[i]) {
            HydraHeads_ApplyHeadPush(o, i, buf);
        }
    }
    if (o->raised[7] && !o->mother->type_44_or_27() && res[7]) {
        HydraHeads_PullHeadToGoal(o, 7, o->mother, res[7]);
        HydraHeads_ApplyHeadPush(o, 7, buf);
    }
}

extern "C" void HydraHeads_ClearLineToPlayer(HydraHeads *o, HydraHead *a, HydraHead *b, V4 *out) {
    if (!out) {
        return;
    }
    V4 from = a->bone6_pos();
    V4 to = (*(Vec4 *)&sda_m7708->pos) - from;
    f32 ang = atan2f(to.x, to.z);
    static bool s6ee2 = c_true;
    if (s6ee2) {
        ang = 3.14159274f;
    }
    V4 off(0.0f, 0.0f, 0.0f);
    f32 best = 0.0f;
    bool found = false;
    for (s8 bone = b->bone6_idx(); bone >= 0; bone--) {
        M44 *m = &((M44 *)((void *)b->anim.bone_matrices))[bone];
        V4 d;
        d = V4(m->m[0][3] - from.x, m->m[1][3] - from.y, m->m[2][3] - from.z);
        d.rotY(-ang);
        if (d.z < 0.0f) {
            continue;
        }
        static f32 s6ee0 = c_5;
        if (fabsf_ptr(&d.x) > s6ee0) {
            continue;
        }
        if (d.x > 0.0f) {
            d.x = s6ee0 - d.x;
        } else {
            d.x = -s6ee0 - d.x;
        }
        if (fabsf_ptr(&d.x) > best) {
            best = fabsf_ptr(&d.x);
            off.x = d.x;
            found = true;
        }
    }
    if (found) {
        off.rotY(ang);
        *out += off;
    }
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(HydraHead, sizeof(HydraHead) == sizeof(Shared_Character));

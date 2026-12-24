/* Ent_ACT_HYDRA_HEAD_dodge_arrow @ 8014cbe8  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5) */
/* Xbox pair 0xeb0d0: tests char_type against 0x43/0x27 and 0x44/0x27, then state +0x58 < 10, then the
   z of the bone-6 position (Xbox 0x22d40 copies the matrix translation; GC reads only +0x2c, so the inline returns the
   matrix) against -144; on success it sets state 9 (inlined there,
   GC calls v1 = 8014ccc4) and +0x78 = 1.5. The two type tests are materialised bools in the DOL (li 0 / li 1 /
   clrlwi.), hence the bool inlines. Bone lookup as in published caller 8014bad4, which declares Ent_ACT_HYDRA_HEAD_dodge_arrow.
   Names: char_type/skeleton/bone_matrices from include/include/character_generated.h, enum values from
   game_enums.h; other fields keep their offsets. */
#include "refs/tp/libs/dolphin/include/dolphin/types.h"
#include "include/shared/character.h"
#include "include/gc_types.h"
#include "include/skeleton_generated.h"
#include "include/game_enums.h"


extern "C" M44 D_803a89d0;

struct HydraChr : Character {
    bool type_43_or_27() const {
        return char_type == CT_HYDRA_MOTHERHEAD || char_type == CT_HYDRA_MOTHERHEAD_HEADLESS_NECK;
    }
    bool type_44_or_27() const {
        return char_type == CT_HYDRA_HEADLESS_NECK || char_type == CT_HYDRA_MOTHERHEAD_HEADLESS_NECK;
    }
    M44 *bone6_mtx() const {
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
        return mtx;
    }
};

struct HeadEntity {
    u8 pad0[0x20];
    HydraChr *host;
    u8 pad24[0x58 - 0x24];
    s32 state;
    u8 pad5c[0x78 - 0x5c];
    f32 time_left;
};

extern "C" {
void Ent_ACT_HYDRA_HEAD_set_state(HeadEntity *t, int n);
void Ent_ACT_HYDRA_HEAD_dodge_arrow(HeadEntity *self);
}

extern "C" void Ent_ACT_HYDRA_HEAD_dodge_arrow(HeadEntity *self) {
    if (self->host->type_43_or_27()) {
        return;
    }
    if (self->host->type_44_or_27()) {
        return;
    }
    if (self->state >= 10) {
        return;
    }
    if (self->host->bone6_mtx()->m[2][3] > -144.0f) {
        Ent_ACT_HYDRA_HEAD_set_state(self, 9);
        self->time_left = 1.5f;
    }
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(HydraChr, sizeof(HydraChr) == sizeof(Shared_Character));

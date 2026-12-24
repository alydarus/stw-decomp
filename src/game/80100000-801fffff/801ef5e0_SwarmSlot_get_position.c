/* 801ef5e0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SwarmSlot_get_position; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 801ef86c uses the same attached target and bone lookup (character_generated.h, skeleton_generated.h). GC 801ef640 stores the never-written f3 as w. */
#include "match/ctx.h"
#include "include/gc_types.h"

typedef struct Slot {
    Vec4 pos;
    Character *target;
    u32 uid;
    u8 resource_index;
    u8 attached : 1;
    u8 b1 : 1;
} Slot;

#include "include/skeleton_generated.h"

typedef struct Mtx {
    f32 m[4][4];
} Mtx;

struct Character {
    char p0[0x188];
    struct Skeleton *skeleton;
    Mtx *bone_matrices;
};

extern Mtx D_803CC888;

/* GC 801ef600 and 801ef624 reuse the target register r3 for the selected matrix. GC 801ef628..30 loads z/y/x.
   Callers 801ef50c and 801ef518 only pass pointers. The lane w stays unset. */
static inline void set4(Vec4 *out, f32 x, f32 y, f32 z, f32 w) {
    out->x = x;
    out->y = y;
    out->z = z;
    out->w = w;
}

void SwarmSlot_get_position(Slot *slot, Vec4 *out) {
    f32 w;    /* ORIGINAL READS UNSET VALUE: no caller loads a float; the DOL stores a never-written f3 */
    u8 bone;

    if (slot->attached) {
        Character *target = slot->target;
        struct Skeleton *skeleton = target->skeleton;
        Mtx *matrix;
        if (!skeleton) {
            target = (Character *)&D_803CC888;
        } else {
            bone = skeleton->bone_map[6];
            if (bone >= skeleton->bone_count) {
                bone = skeleton->bone_map[0];
            }
            target = (Character *)&target->bone_matrices[bone];
        }
        matrix = (Mtx *)target;
        set4(out, matrix->m[0][3], matrix->m[1][3], matrix->m[2][3], w);
    } else {
        out->x = slot->pos.x;
        out->y = slot->pos.y;
        out->z = slot->pos.z;
        out->w = slot->pos.w;
    }
}

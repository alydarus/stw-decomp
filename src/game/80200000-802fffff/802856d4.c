/* 802856d4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_802856d4; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 80285788 stores f8 at out+0xc without first writing f8.
 * gc_types.h gives Activity.owner. See character_generated.h (+0x188/+0x18c) and skeleton_generated.h (bone_count and bone_map). */
#include "match/ctx.h"
/* [FP-UNSETREC1] 802856d4: world position of a fixed offset (0.027, 0.165, 0.007) in bone matrix 0xc (getm() of the 8028396c TU).
   ORIGINAL READS UNSET VALUE: out->w is stored from a never-written FPR (DOL stfs f8, 0xc(r4)) (fix for PC port: set w). */
#include "include/gc_types.h"
#include "include/skeleton_generated.h"

typedef struct { float m[4][4]; } M44;

struct Character {
    char pad0[0x188];
    struct Skeleton *skeleton;
    M44 *bone_matrices;
};

extern M44 D_80454bc0;
static inline M44 *getm(Character *actor, int v) {
    u8 idx;
    s8 bone;
    if (actor->skeleton == 0) return &D_80454bc0;
    bone = v;
    idx = bone;
    if (bone < 0x23) idx = actor->skeleton->bone_map[bone];
    if (idx >= actor->skeleton->bone_count) idx = actor->skeleton->bone_map[0];
    return &actor->bone_matrices[idx];
}
void fn_802856d4(Activity *activity, Vec4 *out)
{
    M44 *m = getm(activity->owner, 0xc);
    float x, y, z, w;
    x = m->m[0][3] + (0.027f * m->m[0][0] + 0.165f * m->m[0][1] + 0.007f * m->m[0][2]);
    z = m->m[2][3] + (0.027f * m->m[2][0] + 0.165f * m->m[2][1] + 0.007f * m->m[2][2]);
    y = m->m[1][3] + (0.027f * m->m[1][0] + 0.165f * m->m[1][1] + 0.007f * m->m[1][2]);
    out->x = x;
    out->y = y;
    out->z = z;
    out->w = w;   /* ORIGINAL READS UNSET VALUE: w never set before this store (fix for PC port) */
}

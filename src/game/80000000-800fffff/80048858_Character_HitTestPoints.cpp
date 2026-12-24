/* 80048858 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_HitTestPoints; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   skeleton, bone_matrices: include/include/character_generated.h; bone_count, bone_map: skeleton_generated.h. hit_bone (+0x648), hit_radius
   (+0x668) and hit_count (+0x678) are the bone, the radius and the number of the spheres tested here. */
//CPP
#include "match/ctx.h"

/* Tests n points against the model's hit spheres (bone matrix translation, hit_radius plus r); stores the bone id of
   the first sphere hit in *out and returns 1. */
typedef signed char s8; typedef unsigned char u8; typedef unsigned int u32;
struct M44 { float m[4][4]; };
struct V4 { float x, y, z, w; void set(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; } };
static inline float lenSq(float x, float y, float z) { return x * x + y * y + z * z; }
struct Skeleton {
    char p0[4]; int bone_count; char p8[0x624 - 8]; u8 bone_map[0x24]; int hit_bone[8]; float hit_radius[4]; s8 hit_count;
    int HitBone(s8 i) const { return hit_bone[i]; }
    float HitRadius(s8 i) const { return hit_radius[i]; }
};
extern "C" M44 D_8034fec0;
struct Q {
    char p0[0x188]; Skeleton *skeleton; M44 *bone_matrices;
    M44 *bone(s8 id) {
        u8 idx;
        if (skeleton == 0) return &D_8034fec0;
        idx = id;
        if (id < 0x23) idx = skeleton->bone_map[id];
        if (idx >= skeleton->bone_count) idx = skeleton->bone_map[0];
        return &bone_matrices[idx];
    }
};
extern "C" int Character_HitTestPoints(Q *o, V4 *pts, u32 n, int *out, u8 flag, float r) {
    float rr[4];
    V4 pos[4];
    float k = 1.0f;
    if (flag) k = 2.2f;
    for (u8 i = 0; i < o->skeleton->hit_count; i++) {
        M44 *m = o->bone(o->skeleton->HitBone(i));
        pos[i].set(m->m[0][3], m->m[1][3], m->m[2][3], r);
        rr[i] = k * o->skeleton->HitRadius(i) + r;
        rr[i] *= rr[i];
    }
    for (u32 j = 0; j < n; j++) {
        s8 count = o->skeleton->hit_count;
        for (int c = 0; c < count; c++) {
            if (lenSq(pos[c].x - pts[j].x, pos[c].y - pts[j].y, pos[c].z - pts[j].z) < rr[c]) {
                *out = o->skeleton->HitBone(c);
                return 1;
            }
        }
    }
    return 0;
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(Q, AT(Q, skeleton, Shared_Character, anim.skeleton) && AT(Q, bone_matrices, Shared_Character, anim.bone_matrices));

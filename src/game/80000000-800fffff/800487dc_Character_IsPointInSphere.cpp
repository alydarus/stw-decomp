/* Character_IsPointInSphere @ 800487dc  EXACT GC/2.7 - gama20000 (AI-assisted: Claude Opus 5.5)
 * Written from the binary. The matrix pick (+0x188 skeleton, +0x18c 64-byte bone matrices, 0x8034fec0 when there is no
 * skeleton) keeps the DOL's dead compare: with input index 0 both outcomes select bone_map[0]. The distance is a vector
 * difference returned by value followed by mag2, matching the three coordinate differences and the squared-distance comparison in the DOL. Skeleton and the names
 * skeleton/bone_matrices come from include/include; Character there leaves +0xb0 unnamed (_pad_0a4), so this file keeps its own view. */
#include "match/ctx.h"
#include "include/gc_types.h"
#include "include/skeleton_generated.h"

struct M_800487dc { f32 m[4][4]; };
struct V_800487dc {
    f32 x, y, z;
    V_800487dc() {}
    V_800487dc(f32 a, f32 b, f32 c) { x = a; y = b; z = c; }
    V_800487dc operator-(const V_800487dc &o) const { return V_800487dc(x - o.x, y - o.y, z - o.z); }
    f32 mag2() const { return x * x + y * y + z * z; }
};
struct Q_800487dc {
    char p0[0xb0];
    f32 xb0;
    char pb4[0x188 - 0xb4];
    Skeleton *skeleton;
    M_800487dc *bone_matrices;
};

extern "C" M_800487dc D_8034fec0;

static inline M_800487dc *mtx_800487dc(const Q_800487dc *q, int n) {
    u8 k;
    if (q->skeleton == NULL) {
        return &D_8034fec0;
    }
    k = q->skeleton->bone_map[n];
    if (k >= q->skeleton->bone_count) {
        k = q->skeleton->bone_map[0];
    }
    return &q->bone_matrices[k];
}

extern "C" u8 Character_IsPointInSphere(const Q_800487dc *q, const V_800487dc *p) {
    M_800487dc *m = mtx_800487dc(q, 0);
    V_800487dc d = *p - V_800487dc(m->m[0][3], m->m[1][3], m->m[2][3]);

    if (d.mag2() < q->xb0) {
        return 1;
    }
    return 0;
}

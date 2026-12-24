/* 8014b560 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func HydraHeads_RepelHeads */
//CPP
/* battle stats fields named from include/include/battlestats_generated.h (record reached through health +0x310) */
/* health fields (character +0x310) named from include/include/health_generated.h */
/* character field names from include/include/character_generated.h (hp: health +0x310 plus 0xa, ai_character.h) */
#include "match/ctx.h"

/* Pushes two fighters apart: every bone of a against every bone of b (same unit as 8014b0d8 and 8014b424).
   The inner limit is 0.2f * 0.2f: the DOL constant is 0x3d23d70b, one step above the literal 0.04f. */

typedef unsigned char u8;
typedef unsigned int u32;
struct V3 {
    float x, y, z;
    V3() {}
    V3(float a, float b, float c) : x(a), y(b), z(c) {}
    V3 &operator+=(const V3 &o) { x += o.x; y += o.y; z += o.z; return *this; }
    V3 &operator-=(const V3 &o) { x -= o.x; y -= o.y; z -= o.z; return *this; }
};
#define SHARED_OWN_V3
#include "include/shared/character.h"
#include "include/shared/battle_stats.h"
inline V3 operator*(const V3 &a, float k) { return V3(a.x * k, a.y * k, a.z * k); }
typedef struct Skeleton { char p0[4]; int bone_count; char p8[0x61c]; u8 bone_map[7]; } Skeleton;

static inline u8 bones(Character *c) {
    Skeleton *s = c->anim.skeleton;
    u8 n;
    if (s == 0) return 0;
    n = s->bone_map[6];
    if (n >= s->bone_count) n = s->bone_map[0];
    return n;
}

extern "C" void HydraHeads_RepelHeads(void *o, Character *a, V3 *ra, Character *b, V3 *rb) {
    bool za = !ra;
    bool zb = !rb;
    float r, rsq, k, d2;
    char i, j;
    if (zb && za) return;
    r = 8.0f;
    if (zb || za) r += 2.0f;
    rsq = r * r;
    for (i = bones(a); i >= 0; i--) {
        for (j = bones(b); j >= 0; j--) {
            M44 *pa = &a->anim.bone_matrices[i];
            M44 *pb = &b->anim.bone_matrices[j];
            V3 d(pa->m[0][3] - pb->m[0][3], pa->m[1][3] - pb->m[1][3], pa->m[2][3] - pb->m[2][3]);
            d2 = d.x * d.x + d.y * d.y + d.z * d.z;
            if (d2 < rsq) {
                if (d2 > 0.2f * 0.2f) k = rsq / d2 - 1.0f;
                else k = rsq * 4.0f - 1.0f;
                if (d2 > 0.49f * rsq) k *= 0.75f;
                if (zb) {
                    *ra += d * k;
                } else if (za) {
                    *rb -= d * k;
                } else {
                    BattleStats *pa = a->health.stats, *pb = b->health.stats;
                    float ka = k * pa->mass;
                    float kb = ka * pb->inv_mass;
                    k *= pb->mass * pa->inv_mass;
                    *ra += d * k;
                    *rb -= d * kb;
                }
            }
        }
    }
}

/* Act95_HeldByHydra_Update @ 80151644  EXACT GC/2.7 - gama20000 (AI-generated: GPT-6.2 Astra) */
/* character field names from include/include/character_generated.h (hp: health +0x310 plus 0xa, ai_character.h) */
/* GC 8001e704 reads its owner at +4 and all four floats of the goal; Xbox 0xe6fac passes the vector to 0x8b070, which assigns it to the owner. */
/* Xbox 0xe6f84 scales by value and 0xe6f96/0xe6f9d add twice. The sum has three defined components; GC stores an unset fourth component. */
/* GC 80151664 is the only direct SDA store to the index and sets it to 16; 80151784 stores an untouched f13 before the call at 80151788. */
#include "match/ctx.h"

struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(f32 x, f32 y, f32 z) : x(x), y(y), z(z) {}
    V4 operator*(f32 k) const { return V4(x*k, y*k, z*k); }
    V4 operator+(const V4 &p) const { return V4(x+p.x, y+p.y, z+p.z); }
};
#define SHARED_OWN_V4
#include "include/shared/character.h"
struct OwnM44 {
    f32 m[4][4];
    V4 column(int i) const { return V4(m[0][i], m[1][i], m[2][i]); }
};
struct Bones { char p[4]; int bone_count; char p8[0x624-8]; u8 bone_map[35]; };
struct OwnEntity { char p0[0x188]; Bones *skeleton; OwnM44 *bone_matrices; };
struct O { ActivityData base; OwnEntity *holder; };

extern "C" {
extern OwnM44 D_803a89d0;
extern s8 sda_m6e9c, sda_m6e94;
extern int sda_m6ea0;
extern f32 sda_m6e98;
f32 SetMoveGoal__8ActivityFRC4Vec4(O *, const V4 &);
}

static inline u8 bone_index(const Bones *table, int value) {
    s8 bone = value;
    u8 idx = bone;
    if (bone < 35) idx = table->bone_map[bone];
    if (idx >= table->bone_count) idx = table->bone_map[0];
    return idx;
}
static inline const OwnM44 &matrix(const OwnEntity *q, int value) {
    if (!q->skeleton) return D_803a89d0;
    return q->bone_matrices[bone_index(q->skeleton, value)];
}

extern "C" void Update__17Act95_HeldByHydraFv(O *o) {
    if (!sda_m6e9c) {
        sda_m6ea0 = 16;
        sda_m6e9c = 1;
    }
    OwnM44 m = matrix(o->holder, sda_m6ea0);
    V4 pos = m.column(3);
    if (!sda_m6e94) {
        sda_m6e94 = 1;
        sda_m6e98 = 1.5f;
    }
    V4 goal = pos + m.column(2) * sda_m6e98 + m.column(1);
    SetMoveGoal__8ActivityFRC4Vec4(o, goal);
}

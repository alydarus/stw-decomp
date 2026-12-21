/* Act95_HydraMotherHead_Update @ 80151644  EXACT GC/2.7 - gama20000 (AI-generated: GPT-6.2 Astra); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Update: slot +0xc of the activity vtable 0x80323a60. The constructor 0x80151398 installs that vtable and stores the activity id 0x95 at +8;
   Hydra: hydra2.cpp (text at 0x80323858) holds the head table 0x80155e18 these activities use. */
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
struct M44 {
    f32 m[4][4];
    V4 column(int i) const { return V4(m[0][i], m[1][i], m[2][i]); }
};
struct Bones { char p[4]; int x4; char p8[0x624-8]; u8 x624[35]; };
struct Entity { char p0[0x188]; Bones *x188; M44 *x18c; };
struct Owner { char p0[0x208]; V4 x208; char p218[0x236-0x218]; u8 x236; };
struct O { char p0[4]; Owner *owner; char p8[8]; Entity *x10; };

extern "C" {
extern M44 D_803a89d0;
extern s8 sda_m6e9c, sda_m6e94;
extern int sda_m6ea0;
extern f32 sda_m6e98;
f32 Character_set_move_goal(O *, const V4 &);
}

static inline u8 bone_index(const Bones *table, int value) {
    s8 bone = value;
    u8 idx = bone;
    if (bone < 35) idx = table->x624[bone];
    if (idx >= table->x4) idx = table->x624[0];
    return idx;
}
static inline const M44 &matrix(const Entity *q, int value) {
    if (!q->x188) return D_803a89d0;
    return q->x18c[bone_index(q->x188, value)];
}

extern "C" void Act95_HydraMotherHead_Update(O *o) {
    if (!sda_m6e9c) {
        sda_m6ea0 = 16;
        sda_m6e9c = 1;
    }
    M44 m = matrix(o->x10, sda_m6ea0);
    V4 pos = m.column(3);
    if (!sda_m6e94) {
        sda_m6e94 = 1;
        sda_m6e98 = 1.5f;
    }
    V4 goal = pos + m.column(2) * sda_m6e98 + m.column(1);
    Character_set_move_goal(o, goal);
}

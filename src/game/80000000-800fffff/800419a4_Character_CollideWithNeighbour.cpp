/* Character_CollideWithNeighbour @ 800419a4  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; starting draft: an earlier near draft)
   Xbox partner 0xab090: t->getm(0) (0x22cf0) ->pos() (0x1e080, by value), d = pos - o->pos (0x1ad760), d.y
   test; v = (t->pos - t->x58) * K (0x1ad760 + 0x1ad7a0); o->x310->x4 * 1.4 compared with t->x310->x4 and reused in
   the else arm; in the o block the Xbox keeps o->x310->x4 in a stack local (0xab21c) before the two products, hence k.
   Grey-area calls (CONTRIBUTING "Rulings"):
   - kind 0x48 is tested twice: the DOL compares it at 800419c8 and again at 80041a08.
   - Callee shape (#14) of 80041418: the Xbox partner 0xaae30 takes four stack arguments (ret 0x10), the first being
     this function's dt (0xab273), and calls the V4 method 0x1ad530 on its vector; the DOL sets f1 = dt before both
     calls (80041bf4, 80041c40). Declared with that float and a V4 pointer.
   - Caller 80041c88 (C++) declares this function as (O *, float, float), so it keeps C++ linkage. 
   The DOL stores incoming f0 as unset u.w at 80041c10 (the caller last sets f0 at 80041d08). The second call at 80041c68 passes c with only xyz written. */
/* Field names: character_generated.h; bone_map (skeleton_generated.h); prev_pos (80045e44 keeps the place before the
   move); height (800489fc takes half of it); neighbours (8005d27c / 8005d87c: nearest first). */
#include "match/ctx.h"

struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(f32 vx, f32 vy, f32 vz) : x(vx), y(vy), z(vz) {}
    V4 operator-(const V4 &b) const { return V4(x - b.x, y - b.y, z - b.z); }
    V4 operator*(f32 k) const { return V4(x * k, y * k, z * k); }
    V4 &operator*=(f32 k) { x *= k; y *= k; z *= k; return *this; }
    V4 &operator+=(const V4 &b) { x += b.x; y += b.y; z += b.z; return *this; }
};
#define SHARED_OWN_V4
#include "include/shared/character.h"
#include "include/shared/battle_stats.h"
struct E {
    f32 m[3][4];
    char p30[0x10];
    V4 pos() const { return V4(m[0][3], m[1][3], m[2][3]); }
};
extern "C" E D_8034fec0;
struct Skeleton { char p0[4]; int x4; char p8[0x624 - 8]; u8 bone_map[0x24]; };
/* functions of this file on the shared Character */
struct O : Character {
    E *getm(int v) {
        u8 idx;
        s8 c;
        if (anim.skeleton == 0) return &D_8034fec0;
        c = v;
        idx = c;
        if (c < 0x23) idx = anim.skeleton->bone_map[c];
        if (idx >= anim.skeleton->x4) idx = anim.skeleton->bone_map[0];
        return &((E *)anim.bone_matrices)[idx];
    }
};
extern "C" f32 sda_m8000;
extern "C" int Character_ReactToCollision(Character *o, f32 dt, V4 *v, u8 flag, Character *t);

void Character_CollideWithNeighbour(Character *o, f32 dt, f32 s) {
    int kind = o->char_type;
    if (kind == 0x48 || kind == 1 || kind == 0x43 || kind == 0x44 || kind == 0x45 || kind == 0x27 || kind == 0x26 ||
        kind == 0x39 || kind == 0x4c || kind == 0x3f || kind == 0x48)
        return;
    Character *t = *o->nearby.items;
    V4 mp = ((O *)t)->getm(0)->pos();
    V4 d = mp - o->pos;
    if (d.y > s + o->height) return;
    u8 hit = 0;
    bool go = true;
    V4 v = (t->pos - t->prev_pos) * sda_m8000;
    if (t->health.stats->mass <= o->health.stats->mass * 1.4f) {
        v *= t->health.stats->mass;
        if (t->health.stats->mass <= o->health.stats->mass * 0.5f) {
            hit = 1;
            go = !o->state30c.b4;
        }
    } else {
        v *= o->health.stats->mass * 1.4f;
    }
    static f32 s03 = 0.3f;
    static f32 s05 = 0.5f;
    if (go) {
        V4 w = v * s05;
        if (o->char_type) {
            f32 k = o->health.stats->mass;
            V4 q = (o->pos - o->prev_pos) * k * sda_m8000;
            w += q * s03;
        }
        V4 u = w * o->health.stats->inv_mass;
        hit |= Character_ReactToCollision(o, dt, &u, 0, t);
    }
    if (hit) {
        V4 c(0.0f, 4.0f, 6.0f);
        Character_ReactToCollision(t, dt, &c, 1, o);
    }
}

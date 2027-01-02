/* 801f8534 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Beam_find_hit; polished by alydarus (AI-generated: Claude Opus 5.6) */
//CPP
#include "match/ctx.h"


#include "include/game/inl_shared.h"
/* steps along the ray from p to q through the 40 x 40 grid (16 units each); the first unit that Beam_hits_unit accepts goes
   to *hit and its bone 0 position to *out, otherwise *out is q with x and z kept within 318.
   The cell numbers are worked out twice, as in the DOL (0x801f8760 for the "new cell" test, 0x801f8790 for the lookup).
   The lookup is the same expression as in exact 80044474; the test uses two float locals.
   GREY: that one place has the locals and the other has not is our reading (both alike: 223 words, the compiler
   then shares the conversions). No pragma, all casts are (u32)(int). No Xbox twin found. */
struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
    V4(const V4 &o) { x = o.x; y = o.y; z = o.z; w = o.w; }
    V4 &operator=(const V4 &o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
    V4 &operator+=(const V4 &o) { x += o.x; y += o.y; z += o.z; return *this; }
    V4 operator-(const V4 &o) const { return V4(x - o.x, y - o.y, z - o.z); }
    void Set(f32 a, f32 b, f32 c) { x = a; y = b; z = c; }
    f32 LengthSq() const { return x * x + y * y + z * z; }
    void Normalize() {
        f32 k = 1.0f / My_sqrtf(LengthSq());
        x *= k;
        y *= k;
        z *= k;
    }
};
#define SHARED_OWN_V4
#include "include/shared/character.h"
struct Skeleton { char p0[4]; int bones; char p8[0x624 - 8]; u8 map[0x23]; };
extern "C" M44 D_803d593c;
/* functions of this file on the shared Character */
struct CharacterFns : Character {
    const M44 &BoneMatrix(int id) const {
        if (anim.skeleton == 0) return D_803d593c;
        u8 k = anim.skeleton->map[id];
        if (k >= anim.skeleton->bones) k = anim.skeleton->map[0];
        return anim.bone_matrices[k];
    }
};
struct Cell { char p0[0x100]; Character *head; char p104[0xc]; };
struct Grid {
    Cell c[40][40];
};
extern "C" {
extern Grid *sda_m7538;
u8 Beam_hits_unit(void *, Character *, const V4 *, const V4 *);
void Beam_find_hit(V4 *out, void *a, V4 *p, V4 *q, Character **hit);
}
static inline void Clamp(f32 &value, f32 least, f32 most) {
    if (value < least) value = least;
    else if (value > most) value = most;
}
void Beam_find_hit(V4 *out, void *beam, V4 *from, V4 *to, Character **hit) {
    *hit = 0;
    V4 direction(to->x - from->x, to->y - from->y, to->z - from->z);
    direction.Normalize();
    V4 at = *from;
    V4 end = *to;
    f32 most = 318.0f;
    f32 least = -most;
    Clamp(end.x, least, most);
    Clamp(end.z, least, most);
    u32 lastX = -1;
    u32 lastZ = -1;
    u32 endX = (u32)(int)(320.0f + end.x) >> 4;
    u32 endZ = (u32)(int)(320.0f + end.z) >> 4;
    u32 cellX, cellZ;
    do {
        at += direction;
        f32 gridX = 320.0f + at.x;
        f32 gridZ = 320.0f + at.z;
        cellX = (u32)(int)gridX >> 4;
        cellZ = (u32)(int)gridZ >> 4;
        if (cellX != lastX || cellZ != lastZ) {
            for (Character *unit = sda_m7538->c[(u32)(int)(320.0f + at.x) >> 4][(u32)(int)(320.0f + at.z) >> 4].head; unit; unit = unit->link.next) {
                if (Beam_hits_unit(beam, unit, from, to)) {
                    *hit = unit;
                    const M44 &bone = ((const CharacterFns *)unit)->BoneMatrix(0);
                    out->Set(bone.m[0][3], bone.m[1][3], bone.m[2][3]);
                    return;
                }
            }
            lastX = cellX;
            lastZ = cellZ;
        }
    } while (cellX != endX && cellZ != endZ);
    *out = end;
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(CharacterFns, sizeof(CharacterFns) == sizeof(Shared_Character));

/* FireballEffect_GetPosition @ 801a00f8  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   settings: 0x8019fe6c stores the same pointer there; its first vector is the position.
 * Returns a position by value: the vector +0x10 points to when it is set, else the translation (column 3) of the
 * 0x40-byte bone matrix +0x18 of the character at +0x14 (its +0x18c, bone_matrices in
 * include/include/character_generated.h). The w of the second result is not written.
 * Written from the binary and its Xbox counterpart 0x00041ec0, which has the same two returns (there the bone
 * matrix list is at +0x15c and the translation is row 3, copied whole).
 * GC 801a0148..801a0154 writes only x/y/z to the return object on the matrix path; 801a011c..801a0120 also copies w on the pointer path.
 */
#include "match/ctx.h"

struct V4 {
    f32 x, y, z, w;
    V4(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
    V4(const V4 &v) : x(v.x), y(v.y), z(v.z), w(v.w) {}
};
#define SHARED_OWN_V4
#include "include/shared/character.h"

/* 0x40-byte bone matrix, rows of four; the translation is column 3 */
struct M801a00f8 {
    f32 x0[4][4];
    V4 trans() const { return V4(x0[0][3], x0[1][3], x0[2][3]); }
};


struct O801a00f8 {
    char p0[0x10];
    V4 *settings;
    Character *character;
    int bone;
};

extern "C" V4 FireballEffect_GetPosition(O801a00f8 *o) {
    if (o->settings) {
        return *o->settings;
    }
    return ((M801a00f8 *)o->character->anim.bone_matrices)[o->bone].trans();
}

/* Character_UpdatePoseStatic @ 8004765c  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, clean rewrite of a volatile match); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   The vector at +0x1d8 is Camera eye (803849c8 +0x1c, "eye" in 8007d114) minus position.
   pos, bone_matrices, flags233: include/include/character_generated.h. anim_matrix is the matrix at +0x40 of the animation player (+0xe0).
 * Twin of 800471f0 (flags233 at +0x233, character_generated.h): unless 0x80 or 0x10, resets the matrix at +0x18c to
 * the shared identity D_8034c0fc (guard byte at r13-0x7939), puts the position (+0x14) in its translation column,
 * copies it into +0x120 and sets 0x04.
 * Grey-area call: the 0x80 test goes through a const predicate. Evidence: GC 0x80047674 reloads +0x233 for the clear
 * right after the test's load at 0x80047668, with no store in between; a plain bit read reuses the byte.
 * set_translation is an inline taking the three floats: GC 0x80047774..0x80047784 loads z, y, x before the three
 * stores (right-to-left argument order); written as three statements the loads interleave with the stores.
 * Prototype: (O *); the only caller is GC 0x80094f48. This caller passes the object in r3 without setting up FP arguments. Unset read: x1d8.w gets f5, never set (GC 0x800476c0), as in 800472fc. */
/* 8003becc..8003bf34 uses the same guard and matrix. Reviewed by GPT-6.2 Astra. */
#include "match/ctx.h"

struct F8 { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(f32 vx, f32 vy, f32 vz) : x(vx), y(vy), z(vz) {}
    V4 operator-(const V4 &b) const { return V4(x - b.x, y - b.y, z - b.z); }
};
struct M44 {
    f32 m[16];
    void set_row(int r, f32 a, f32 b, f32 c, f32 d) { m[r * 4] = a; m[r * 4 + 1] = b; m[r * 4 + 2] = c; m[r * 4 + 3] = d; }
    void set_identity() {
        set_row(0, 1.0f, 0.0f, 0.0f, 0.0f);
        set_row(1, 0.0f, 1.0f, 0.0f, 0.0f);
        set_row(2, 0.0f, 0.0f, 1.0f, 0.0f);
        set_row(3, 0.0f, 0.0f, 0.0f, 1.0f);
    }
    void set_translation(f32 tx, f32 ty, f32 tz) { m[3] = tx; m[7] = ty; m[11] = tz; }
};
struct O {
    char p0[0x14]; V4 pos; char p24[0x120 - 0x24]; M44 anim_matrix;
    char p160[0x18c - 0x160]; M44 *bone_matrices;
    char p190[0x1d8 - 0x190]; V4 to_eye; char p1e8[0x233 - 0x1e8]; F8 flags233;
};
struct G { char p0[0x1c]; V4 eye; };

extern "C" {
extern G D_803849c8;
extern s8 sda_m7939;
extern M44 D_8034c0fc;
extern int sda_m74f0;
u8 Character_TestVisible(O *o);
}

static inline bool Flag233_80(const O *o)
{
    return o->flags233.b7;
}

extern "C" void Character_UpdatePoseStatic(O *o)
{
    if (Flag233_80(o)) {
        o->flags233.b2 = 0;
        return;
    }
    o->to_eye = D_803849c8.eye - o->pos;
    sda_m74f0++;
    if (o->flags233.b4) {
        Character_TestVisible(o);
        return;
    }
    M44 *mtx = o->bone_matrices;
    if (!sda_m7939) {
        D_8034c0fc.set_identity();
        sda_m7939 = 1;
    }
    *mtx = D_8034c0fc;
    mtx->set_translation(o->pos.x, o->pos.y, o->pos.z);
    o->anim_matrix = *mtx;
    o->flags233.b2 = 1;
}

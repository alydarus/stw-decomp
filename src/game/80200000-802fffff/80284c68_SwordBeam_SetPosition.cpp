/* 80284c68 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G1 func SwordBeam_SetPosition */
/* Name: sets the matrix of the beam (0.4 wide, its height) at the place; stands after SwordBeam_GrowTo; caller Faller_Update. */
//CPP
#include "match/ctx.h"
#include "include/shared/identity_matrix.h"

// variant 1: m.m[0] = 0.4f; m.m[5] = t->f54
struct M44 {
    f32 m[16];
    M44() {}
    void set(f32 a, f32 b, f32 c, f32 d) {
        m[0] = a;
        m[11] = m[7] = m[3] = 0.0f;
        m[5] = b;
        m[10] = c;
        m[15] = d;
        m[4] = m[8] = m[12] = 0.0f;
        m[1] = m[9] = m[13] = 0.0f;
        m[2] = m[6] = m[14] = 0.0f;
    }
    M44(int) {
        m[0] = 1.0f; m[1] = 0.0f; m[2] = 0.0f; m[3] = 0.0f;
        m[4] = 0.0f; m[5] = 1.0f; m[6] = 0.0f; m[7] = 0.0f;
        m[8] = 0.0f; m[9] = 0.0f; m[10] = 1.0f; m[11] = 0.0f;
        m[12] = 0.0f; m[13] = 0.0f; m[14] = 0.0f; m[15] = 1.0f;
    }
};
struct T { char pad[0x14]; M44 m14; f32 f54; u8 b58; };
extern "C" void SwordBeam_SetPosition(T *t, const f32 *p) {
    t->b58 = 1;
    M44 m = ((const M44 &)IdentityMatrix());
    m.m[0] = 0.4f; m.m[5] = t->f54; m.m[10] = 0.4f; m.m[15] = 1.0f;
    m.m[11] = m.m[7] = m.m[3] = 0.0f;
    m.m[4] = m.m[8] = m.m[12] = 0.0f;
    m.m[1] = m.m[9] = m.m[13] = 0.0f;
    m.m[2] = m.m[6] = m.m[14] = 0.0f;
    m.m[3] = p[0]; m.m[7] = p[1]; m.m[11] = p[2];
    t->m14 = m;
}

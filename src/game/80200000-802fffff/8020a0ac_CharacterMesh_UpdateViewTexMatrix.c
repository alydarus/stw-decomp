/* 8020a0ac EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func CharacterMesh_UpdateViewTexMatrix */
#include "match/ctx.h"
typedef struct { float m[16]; } M;
typedef struct { float x0, x4, x8, xc, x10, x14, x18, x1c, x20, x24; } G;
extern G D_803848a8;
extern M D_803d891c;
extern double atan2(double, double);
void CharacterMesh_UpdateViewTexMatrix(void) {
    float s = 1.0f - 0.45f * D_803848a8.x24;
    float a = atan2(D_803848a8.x8, D_803848a8.x0);
    M m;
    m.m[0] = -0.35f;
    m.m[1] = 0.0f;
    m.m[2] = 0.0f;
    m.m[3] = 0.31830987f * -a;
    m.m[4] = 0.0f;
    m.m[5] = -0.85f;
    m.m[6] = 0.0f;
    m.m[7] = s;
    m.m[8] = 0.0f;
    m.m[9] = 0.0f;
    m.m[10] = 0.0f;
    m.m[11] = 0.0f;
    m.m[14] = 0.0f;
    m.m[13] = 0.0f;
    m.m[12] = 0.0f;
    m.m[15] = 1.0f;
    D_803d891c = m;
}

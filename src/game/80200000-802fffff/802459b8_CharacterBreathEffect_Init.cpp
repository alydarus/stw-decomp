/* 802459b8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Init__21CharacterBreathEffectFiPvPv */
//CPP
#include "match/ctx.h"
/* field names are address names (vNN = offset), except the 3-float vector */
struct V { float x, y, z; };
struct CharacterBreathEffect {
    char pad0[4]; int vm1; char pad1[32 - 4 - 4]; u8 flag; char pad2[3]; int va;
    char pad3[812 - 32 - 8]; void *vb; float v1, v2, v3, v4, v5, v6, v7; float v8; V v; char pad4[876 - 812 - 36 - 12]; void *vc;
    void Init(int a, void *b, void *c);
};
void CharacterBreathEffect::Init(int a, void *b, void *c) {
    V v;
    float u;
    flag = 0;
    vm1 = -1;
    va = a;
    vc = c;
    vb = b;
    v.z = 4000000.0f; v.y = 9000000.0f; v.x = 1.0f;
    this->v.x = v.x; this->v.y = v.y; this->v.z = v.z;
    v1 = 0.0f; v2 = 0.0f; v3 = 0.0f;
    v4 = u;
    v5 = 0.0f; v6 = 0.0f;
    V *pv = &v;
    v7 = 0.0f;
}

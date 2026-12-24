/* 8020bd9c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func HwLights_SetDirection; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"

struct V3 { float x, y, z; void Set(float a, float b, float c) { x = a; y = b; z = c; } };
struct Obj { char p0[0xc]; V3 pos; int x18; char p1c[4]; };
struct M4 { float m[4][4]; };
/* one pooled base in the DOL: objects at +0, matrices at +0x2000, row table at +0x6000 */
static Obj D_803d8a28[0x100];
static M4 D_803daa28[0x100];
static float D_803dea28[3][4];
extern "C" {
extern int D_80339670[3];
void GXInitLightPos(M4 *, float, float, float);
void DCFlushRange(void *, int);
}
static inline float xf(const float *r, const V3 &v) { return r[3] + (v.x * r[0] + v.y * r[1] + v.z * r[2]); }
static inline void clr(int i) {
    int k;
    for (k = 0; k < 3; k++) {
        if (i == D_80339670[k]) D_80339670[k] = -1;
    }
}
extern "C" void HwLights_SetDirection(int i, const V3 *p) {
    if (D_803d8a28[i].x18 != 0) return;
    {
        M4 *t;
        D_803d8a28[i].pos.Set(p->x, p->y, p->z);
        float x = xf(D_803dea28[0], D_803d8a28[i].pos);
        float z = xf(D_803dea28[2], D_803d8a28[i].pos);
        float y = xf(D_803dea28[1], D_803d8a28[i].pos);
        t = &D_803daa28[i];
        GXInitLightPos(t, x, y, z);
        DCFlushRange(t, 0x40);
        clr(i);
    }
}

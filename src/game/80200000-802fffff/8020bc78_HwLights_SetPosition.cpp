/* 8020bc78 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func HwLights_SetPosition; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
//CPP
#include "match/ctx.h"

struct V3 { float x, y, z; void Set(float a, float b, float c) { x = a; y = b; z = c; } };
struct Obj { V3 pos; char p0c[0xc]; int state; char p1c[4]; };
struct M4 { float m[4][4]; };
extern "C" {
extern Obj D_803d8a28[];
extern M4 D_803daa28[];
extern float D_803848a8[3][4];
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
extern "C" void HwLights_SetPosition(int i, const V3 *p) {
    if (D_803d8a28[i].state != 1) return;
    {
        M4 *t;
        D_803d8a28[i].pos.Set(p->x, p->y, p->z);
        float x = xf(D_803848a8[0], D_803d8a28[i].pos);
        float z = xf(D_803848a8[2], D_803d8a28[i].pos);
        float y = xf(D_803848a8[1], D_803d8a28[i].pos);
        t = &D_803daa28[i];
        GXInitLightPos(t, x, y, z);
        DCFlushRange(t, 0x40);
        clr(i);
    }
}

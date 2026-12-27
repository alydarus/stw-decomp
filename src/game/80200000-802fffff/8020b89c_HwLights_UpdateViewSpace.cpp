/* 8020b89c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func HwLights_UpdateViewSpace; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* 8020bd9c EXACT GC/2.7 - worker FP func HwLights_SetDirection; polished by gama20000 (AI-generated: GPT-6.3 Astra); joined here because both functions reach the three tables from one base */
//CPP
#include "match/ctx.h"

struct V3 { float x, y, z; void Set(float a, float b, float c) { x = a; y = b; z = c; } };
struct M44 {
    float m[4][4];
    float &operator()(int r, int c) { return m[r][c]; }
    /* walking the elements with one pointer is what keeps the arguments loaded last to first, as in the DOL (8020b8d0) */
    void Set(float a00, float a01, float a02, float a03, float a10, float a11, float a12, float a13,
             float a20, float a21, float a22, float a23, float a30, float a31, float a32, float a33) {
        float *p = m[0];
        *p++ = a00; *p++ = a01; *p++ = a02; *p++ = a03;
        *p++ = a10; *p++ = a11; *p++ = a12; *p++ = a13;
        *p++ = a20; *p++ = a21; *p++ = a22; *p++ = a23;
        *p++ = a30; *p++ = a31; *p++ = a32; *p++ = a33;
    }
    void ScaleRows(float k) {
        for (int c = 0; c < 4; c++) {
            (*this)(0, c) *= k;
            (*this)(1, c) *= k;
            (*this)(2, c) *= k;
        }
    }
};
struct Light { V3 world; V3 view; int space; char p1c[4]; };
struct LightObj { char p[0x40]; };
/* one pooled base in the DOL: lights at +0, hardware light objects at +0x2000, matrix at +0x6000 */
Light D_803d8a28[0x100];
LightObj D_803daa28[0x100];
M44 D_803dea28;
extern "C" {
extern float D_803848a8[3][4];
extern int sda_m6608;
int D_80339670[3] = { -1, -1, -1 };
void GXInitLightPos(LightObj *, float, float, float);
void DCFlushRange(void *, int);
}
static inline float xf(const float *r, float x, float y, float z) { return r[3] + (x * r[0] + y * r[1] + z * r[2]); }
extern "C" void HwLights_UpdateViewSpace(void) {
    M44 t;
    t.Set(D_803848a8[0][0], D_803848a8[0][1], D_803848a8[0][2], 0.0f,
          D_803848a8[1][0], D_803848a8[1][1], D_803848a8[1][2], 0.0f,
          D_803848a8[2][0], D_803848a8[2][1], D_803848a8[2][2], 0.0f,
          0.0f, 0.0f, 0.0f, 1.0f);
    D_803dea28 = t;
    D_803dea28.ScaleRows(-1000.0f);
    for (int i = 0; i < sda_m6608; i++) {
        float x = 0.0f, y = 0.0f, z = 0.0f;
        switch (D_803d8a28[i].space) {
        case 0:
            x = xf(D_803dea28.m[0], D_803d8a28[i].view.x, D_803d8a28[i].view.y, D_803d8a28[i].view.z);
            y = xf(D_803dea28.m[1], D_803d8a28[i].view.x, D_803d8a28[i].view.y, D_803d8a28[i].view.z);
            z = xf(D_803dea28.m[2], D_803d8a28[i].view.x, D_803d8a28[i].view.y, D_803d8a28[i].view.z);
            break;
        case 1:
            x = xf(D_803848a8[0], D_803d8a28[i].world.x, D_803d8a28[i].world.y, D_803d8a28[i].world.z);
            y = xf(D_803848a8[1], D_803d8a28[i].world.x, D_803d8a28[i].world.y, D_803d8a28[i].world.z);
            z = xf(D_803848a8[2], D_803d8a28[i].world.x, D_803d8a28[i].world.y, D_803d8a28[i].world.z);
            break;
        }
        GXInitLightPos(&D_803daa28[i], x, y, z);
    }
    DCFlushRange(D_803daa28, sda_m6608 * sizeof(LightObj));
}
static inline float xf(const float *r, const V3 &v) { return r[3] + (v.x * r[0] + v.y * r[1] + v.z * r[2]); }
static inline void clr(int i) {
    int k;
    for (k = 0; k < 3; k++) {
        if (i == D_80339670[k]) D_80339670[k] = -1;
    }
}
extern "C" void HwLights_SetDirection(int i, const V3 *p) {
    if (D_803d8a28[i].space != 0) return;
    {
        LightObj *t;
        D_803d8a28[i].view.Set(p->x, p->y, p->z);
        float x = xf(D_803dea28.m[0], D_803d8a28[i].view);
        float z = xf(D_803dea28.m[2], D_803d8a28[i].view);
        float y = xf(D_803dea28.m[1], D_803d8a28[i].view);
        t = &D_803daa28[i];
        GXInitLightPos(t, x, y, z);
        DCFlushRange(t, 0x40);
        clr(i);
    }
}

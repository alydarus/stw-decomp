/* 8020c104 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func HwLights_SetColourAndRange; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct C4 { u8 r, g, b, a; };
typedef struct { char p[0x40]; } L;
typedef struct { char p[0x1c]; bool x1c; char p1d[3]; } LS;
extern "C" L D_803daa28[];
extern "C" LS D_803d8a28[];
extern "C" int D_80339670[3];
extern "C" float sda_m7ca4 = 0.5f;
extern "C" float sda_m7ca8 = 1.0f;
extern "C" float sda_m7ca0, sda_m7c9c, sda_m7c98, sda_m7c94, sda_m7c90, sda_m7c8c;
extern "C" void GXInitLightDistAttn(L *, float, float, int);
extern "C" float clamped_float(float *, float *, float *);
extern "C" void GXInitLightColor(L *, C4);
static inline int rndi(float q) {
    if (q >= 0.0f) return (int)(0.5f + q);
    return (int)(q - 0.5f);
}
static inline void clr(int i) {
    int k;
    for (k = 0; k < 3; k++) {
        if (i == D_80339670[k]) D_80339670[k] = -1;
    }
}
static inline void docol(L *l, float *c, int i) {
    C4 col = { 0, 0, 0, 0xff };
    col.r = rndi(clamped_float(c, &sda_m7ca0, &sda_m7c9c));
    col.g = rndi(clamped_float(c + 1, &sda_m7c98, &sda_m7c94));
    col.b = rndi(clamped_float(c + 2, &sda_m7c90, &sda_m7c8c));
    D_803d8a28[i].x1c = !(col.b | (col.r | col.g));
    GXInitLightColor(l, col);
    }
extern "C" void HwLights_SetColourAndRange(int i, float *c, f32 range_sq) {
    L *l = &D_803daa28[i];
    int k;
    GXInitLightDistAttn(l, sda_m7ca8, sda_m7ca4, 3);
    docol(l, c, i);
    clr(i);
}

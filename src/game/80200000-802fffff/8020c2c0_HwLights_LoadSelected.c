/* 8020c2c0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func HwLights_LoadSelected; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
#include "match/ctx.h"
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned int u32;
typedef struct { char p0[0x18]; int x18; u8 x1c; char p1d[3]; } L;
typedef struct { char p[0x40]; } LO;
extern int D_8033967c[3];
extern int D_80339670[3];
extern L D_803d8a28[];
extern LO D_803daa28[];
extern u32 sda_m6604;
extern float sda_m7ca8;
extern float sda_m7ca4;
extern void GXInitLightDir(LO *, float, float, float);
extern void GXInitLightPos(LO *, float, float, float);
extern void GXInitLightSpot(LO *, float, int);
extern void GXInitLightDistAttn(LO *, float, float, int);
extern void GXLoadLightObjImm(LO *, u32);
extern void GXSetChanCtrl(int, int, int, int, u32, int, int);
void HwLights_LoadSelected(void) {
    u32 bit;
    int i;
    for (i = 0; i < 3; i++) {
        if (D_8033967c[i] == -1 || D_803d8a28[D_8033967c[i]].x1c) {
            sda_m6604 &= ~(1 << i);
        } else {
            int type;
            type = D_803d8a28[D_8033967c[i]].x18;
            sda_m6604 |= (bit = 1 << i);
            if (type == 1) {
                GXInitLightDir(&D_803daa28[D_8033967c[i]], 0.0f, 0.0f, 1.0f);
                GXInitLightSpot(&D_803daa28[D_8033967c[i]], 180.0f, 0);
                GXInitLightDistAttn(&D_803daa28[D_8033967c[i]], sda_m7ca8, sda_m7ca4, 3);
            } else {
                GXInitLightPos(&D_803daa28[D_8033967c[i]], 0.0f, 0.0f, 0.0f);
                GXInitLightDir(&D_803daa28[D_8033967c[i]], 0.0f, 0.0f, 1.0f);
                GXInitLightSpot(&D_803daa28[D_8033967c[i]], 89.9f, 0);
                GXInitLightDistAttn(&D_803daa28[D_8033967c[i]], sda_m7ca8, sda_m7ca4, 0);
            }
            GXLoadLightObjImm(&D_803daa28[D_8033967c[i]], bit);
        }
        D_80339670[i] = D_8033967c[i];
    }
    GXSetChanCtrl(0, 1, 0, 0, sda_m6604, 2, 1);
}

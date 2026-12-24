/* 802733ec EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func MorphTargets_Draw */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef struct { float x, y, z; } V3;
typedef struct { V3 *x0; V3 *x4; void *x8; u32 xc; u16 x10; u8 x12; u8 x13; u16 x14; u16 x16; } M;
typedef float Mtx[3][4];
extern void *sda_m743c;
extern int sda_m744c;
extern char D_80338aa0[];
extern char D_803848a8[];
extern void DCFlushRange(void *, u32);
extern void RenderState_apply(void *);
extern void RenderState_SetTevMode(int);
extern void RenderState_SetTextureStages(int);
extern void HwLights_LoadSelected(void);
extern void GXClearVtxDesc(void);
extern void GXSetVtxDesc(int, int);
extern void GXSetVtxAttrFmt(int, int, int, int, int);
extern void GXSetArray(int, void *, int);
extern void PSMTXConcat(void *, void *, Mtx);
extern void GXLoadPosMtxImm(Mtx, int);
extern void GXLoadNrmMtxImm(Mtx, int);
extern void GXSetCurrentMtx(int);
extern void GXFlush(void);
static inline void cp3(V3 *d, V3 *s) { d->x = s->x; d->y = s->y; d->z = s->z; }
static inline void cp(M *m, int z) { int i; for (i = z; i < m->x16; i++) cp3(&m->x4[i], &m->x4[m->x14 + i]); }
static inline void calldl(u32 dl, u32 n) { *(volatile u8 *)0xcc008000 = 0x40; *(volatile u32 *)0xcc008000 = dl; *(volatile u32 *)0xcc008000 = n; }
void MorphTargets_Draw(M **a, char *mt, float *w, int unused) {
    M *m = *a;
    int j;
    int i;
    Mtx mx;
    cp(m, 0);
    for (i = 0; i < m->x13; i++) {
        if (w[i]) {
            for (j = 0; j < m->x16; j++) {
                float k = w[i];
                V3 *s = &m->x0[j + i * m->x16];
                V3 *d = &m->x4[j];
                float x = s->x * k, z = s->z * k, y = s->y * k;
                d->x += x;
                d->y += y;
                d->z += z;
            }
        }
    }
    DCFlushRange(m->x4, m->x16 * 12);
    RenderState_apply(sda_m743c);
    if (sda_m744c != 0x11) {
        if (sda_m744c != 0) {
            RenderState_SetTevMode(sda_m744c);
            sda_m744c = 0;
        }
        RenderState_SetTextureStages(0x11);
        sda_m744c = 0x11;
    }
    HwLights_LoadSelected();
    GXClearVtxDesc();
    GXSetVtxDesc(9, 3);
    GXSetVtxAttrFmt(0, 9, 1, 4, 0);
    GXSetArray(9, m->x4, 0xc);
    GXSetVtxDesc(10, 2);
    GXSetVtxAttrFmt(0, 10, 0, 4, 0);
    GXSetArray(10, D_80338aa0, 0xc);
    GXSetVtxDesc(0xd, 3);
    GXSetVtxAttrFmt(0, 0xd, 1, 3, 0);
    GXSetArray(0xd, m->x8, 4);
    PSMTXConcat(D_803848a8, mt + m->x12 * 0x40, mx);
    GXLoadPosMtxImm(mx, 0);
    GXLoadNrmMtxImm(mx, 0);
    GXSetCurrentMtx(0);
    GXFlush();
    calldl(m->xc, m->x10);
}

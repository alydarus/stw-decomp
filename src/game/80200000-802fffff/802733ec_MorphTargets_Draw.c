/* 802733ec EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func MorphTargets_Draw */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef struct { float x, y, z; } V3;
typedef struct { V3 *offsets; V3 *positions; void *coords; u32 list; u16 list_size; u8 bone; u8 target_count; u16 rest_start; u16 vertex_count; } M;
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
static inline void cp(M *m, int z) { int i; for (i = z; i < m->vertex_count; i++) cp3(&m->positions[i], &m->positions[m->rest_start + i]); }
static inline void calldl(u32 dl, u32 n) { *(volatile u8 *)0xcc008000 = 0x40; *(volatile u32 *)0xcc008000 = dl; *(volatile u32 *)0xcc008000 = n; }
void MorphTargets_Draw(M **a, char *mt, float *w, int unused) {
    M *m = *a;
    int j;
    int i;
    Mtx mx;
    cp(m, 0);
    for (i = 0; i < m->target_count; i++) {
        if (w[i]) {
            for (j = 0; j < m->vertex_count; j++) {
                float k = w[i];
                V3 *s = &m->offsets[j + i * m->vertex_count];
                V3 *d = &m->positions[j];
                float x = s->x * k, z = s->z * k, y = s->y * k;
                d->x += x;
                d->y += y;
                d->z += z;
            }
        }
    }
    DCFlushRange(m->positions, m->vertex_count * 12);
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
    GXSetArray(9, m->positions, 0xc);
    GXSetVtxDesc(10, 2);
    GXSetVtxAttrFmt(0, 10, 0, 4, 0);
    GXSetArray(10, D_80338aa0, 0xc);
    GXSetVtxDesc(0xd, 3);
    GXSetVtxAttrFmt(0, 0xd, 1, 3, 0);
    GXSetArray(0xd, m->coords, 4);
    PSMTXConcat(D_803848a8, mt + m->bone * 0x40, mx);
    GXLoadPosMtxImm(mx, 0);
    GXLoadNrmMtxImm(mx, 0);
    GXSetCurrentMtx(0);
    GXFlush();
    calldl(m->list, m->list_size);
}

/* 8020a9b8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func CharacterMesh_Draw */
/* ORIGINAL READS UNSET VALUE: f31 at 8020a9cc, f30 at 8020a9d8, f29 at 8020a9e4, f28 at 8020a9f0, f27 at 8020a9fc, f26 at 8020aa08, f25 at 8020aa14: nothing in the function sets them before the read. */
//CPP
#include "match/ctx.h"

struct Matrix44 { Matrix44(); f32 m[16]; };
typedef struct { f32 m[12]; } M3;
typedef struct { u8 b, a, w; } Blend;
typedef struct {
    u16 n0, n1;
    u8 idx[16][10];
    u16 cnt[16];
    u32 dl[16];
    u32 dlsz[16];
    char p144[0x164 - 0x144];
    void *pos;
    void *nrm;
    u16 v16c;
    char p16e[0x1b4 - 0x16e];
    u8 nbase;
    u8 nblend;
    Blend bl[16];
} Mesh;
typedef union { u8 u8; u16 u16; u32 u32; f32 f32; } WG;
#define W (*(volatile WG *)0xCC008000)
typedef struct { char p0[0x115]; u8 x115; } Opt;
extern "C" {
extern Opt D_803a64dc;
extern Matrix44 D_803848a8;
extern char D_80338aa0[];
extern int sda_m744c;
extern void *sda_m743c;
extern void __ct__8Matrix44Fv(void);
extern int fn_802c3060(void *, void (*)(void), void *, int, int);
extern void RenderState_apply(void *);
extern void RenderState_SetTevMode(int);
extern void RenderState_SetTextureStages(int);
extern void HwLights_LoadSelected(void);
extern void GXClearVtxDesc(void);
extern void GXSetVtxDesc(int, int);
extern void GXSetVtxAttrFmt(int, int, int, int, int);
extern void GXSetArray(int, void *, int);
extern void GXSetTevAlphaOp(int, int, int, int, int, int);
extern void GXFlush(void);
extern void PSMTXConcat(void *, void *, void *);
extern void GXLoadPosMtxImm(void *, int);
extern void GXLoadNrmMtxImm(void *, int);
extern void CharacterMesh_DrawBlended(Mesh *, Matrix44 *, u8);
}

static inline void settex(int t) {
    if (sda_m744c != t) {
        if (sda_m744c) {
            RenderState_SetTevMode(sda_m744c);
            sda_m744c = 0;
        }
        if (t) {
            RenderState_SetTextureStages(t);
            sda_m744c = t;
        }
    }
}
static inline void setup(Mesh *o, u8 tex) {
    void *nrm, *pos;
    RenderState_apply(sda_m743c);
    if (tex) settex(0x11);
    else settex(0x12);
    HwLights_LoadSelected();
    nrm = o->nrm;
    pos = o->pos;
    GXClearVtxDesc();
    GXSetVtxDesc(0, 1);
    GXSetVtxDesc(9, pos ? 3 : 1);
    GXSetVtxAttrFmt(0, 9, 1, 3, 10);
    if (pos) GXSetArray(9, pos, 6);
    GXSetVtxDesc(10, 2);
    GXSetVtxAttrFmt(0, 10, 0, 4, 0);
    GXSetArray(10, D_80338aa0, 0xc);
    GXSetVtxDesc(13, nrm ? 3 : 1);
    GXSetVtxAttrFmt(0, 13, 1, 3, 0);
    if (nrm) GXSetArray(13, nrm, 4);
    GXSetTevAlphaOp(0, 0, 0, 0, 1, 0);
    GXFlush();
}
static inline void calldl(u32 a, u32 s) { W.u8 = 0x40; W.u32 = a; W.u32 = s; }
static inline void draw(Mesh *o, Matrix44 *m, u8 sel, M3 *buf) {
    if (!D_803a64dc.x115) {
        int n = sel ? o->n1 : o->n0;
        int i;
        for (i = 0; i < n; i++) {
            int j;
            for (j = 0; j < o->cnt[i]; j++) {
                PSMTXConcat(&D_803848a8, &m[o->idx[i][j]], buf);
                GXLoadPosMtxImm(buf, j * 3);
                GXLoadNrmMtxImm(buf, j * 3);
            }
            calldl(o->dl[i], o->dlsz[i]);
        }
    }
}

/* 8020a9b8: draw a skinned mesh: optional blended bone matrices, vertex format setup, per-group matrix loads + display lists */
extern "C" void CharacterMesh_Draw(Mesh *o, Matrix44 *__restrict src, u8 tex, u8 sel)
{
    M3 b2;
    M3 b1;

    if (o->nblend) {
        int i;
        Matrix44 mats[64];
        for (i = 0; i < o->nbase; i++) mats[i] = src[i];
        for (i = 0; i < o->nblend; i++) {
            Matrix44 *b = &src[o->bl[i].b];
            Matrix44 *d = &mats[o->nbase + i];
            Matrix44 *a = &src[o->bl[i].a];
            f32 w = 0.003921569f * (f32)o->bl[i].w;
            f32 v = 1.0f - w;
            d->m[0] = w * b->m[0] + v * a->m[0];
            d->m[1] = w * b->m[1] + v * a->m[1];
            d->m[2] = w * b->m[2] + v * a->m[2];
            d->m[3] = b->m[3];
            d->m[4] = w * b->m[4] + v * a->m[4];
            d->m[5] = w * b->m[5] + v * a->m[5];
            d->m[6] = w * b->m[6] + v * a->m[6];
            d->m[7] = b->m[7];
            d->m[8] = w * b->m[8] + v * a->m[8];
            d->m[9] = w * b->m[9] + v * a->m[9];
            d->m[10] = w * b->m[10] + v * a->m[10];
            d->m[11] = b->m[11];
        }
        setup(o, tex);
        draw(o, mats, sel, &b2);
    } else if (o->n0) {
        setup(o, tex);
        draw(o, src, sel, &b1);
    }
    if (o->v16c) CharacterMesh_DrawBlended(o, src, tex);
}

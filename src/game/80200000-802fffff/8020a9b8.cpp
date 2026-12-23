/* 8020a9b8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8020a9b8 */
//CPP
#include "match/ctx.h"

struct M_801bcf08 { M_801bcf08(); f32 m[16]; };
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
extern M_801bcf08 D_803848a8;
extern char D_80338aa0[];
extern int sda_m744c;
extern int sda_m743c;
extern void fn_801bcf08(void);
extern int fn_802c3060(void *, void (*)(void), int, int, int);
extern void RenderState_apply(int);
extern void fn_8007d4b0(int);
extern void fn_8007df54(int);
extern void fn_8020c2c0(void);
extern void fn_802b6c48(void);
extern void fn_802b67fc(int, int);
extern void fn_802b6c80(int, int, int, int, int);
extern void fn_802b71e4(int, void *, int);
extern void fn_802ba694(int, int, int, int, int, int);
extern void fn_802b7588(void);
extern void fn_8029cff0(void *, void *, void *);
extern void fn_802bb5a0(void *, int);
extern void fn_802bb5f0(void *, int);
extern void fn_8020a18c(Mesh *, M_801bcf08 *, u8);
}

static inline void settex(int t) {
    if (sda_m744c != t) {
        if (sda_m744c) {
            fn_8007d4b0(sda_m744c);
            sda_m744c = 0;
        }
        if (t) {
            fn_8007df54(t);
            sda_m744c = t;
        }
    }
}
static inline void setup(Mesh *o, u8 tex) {
    void *nrm, *pos;
    RenderState_apply(sda_m743c);
    if (tex) settex(0x11);
    else settex(0x12);
    fn_8020c2c0();
    nrm = o->nrm;
    pos = o->pos;
    fn_802b6c48();
    fn_802b67fc(0, 1);
    fn_802b67fc(9, pos ? 3 : 1);
    fn_802b6c80(0, 9, 1, 3, 10);
    if (pos) fn_802b71e4(9, pos, 6);
    fn_802b67fc(10, 2);
    fn_802b6c80(0, 10, 0, 4, 0);
    fn_802b71e4(10, D_80338aa0, 0xc);
    fn_802b67fc(13, nrm ? 3 : 1);
    fn_802b6c80(0, 13, 1, 3, 0);
    if (nrm) fn_802b71e4(13, nrm, 4);
    fn_802ba694(0, 0, 0, 0, 1, 0);
    fn_802b7588();
}
static inline void calldl(u32 a, u32 s) { W.u8 = 0x40; W.u32 = a; W.u32 = s; }
static inline void draw(Mesh *o, M_801bcf08 *m, u8 sel, M3 *buf) {
    if (!D_803a64dc.x115) {
        int n = sel ? o->n1 : o->n0;
        int i;
        for (i = 0; i < n; i++) {
            int j;
            for (j = 0; j < o->cnt[i]; j++) {
                fn_8029cff0(&D_803848a8, &m[o->idx[i][j]], buf);
                fn_802bb5a0(buf, j * 3);
                fn_802bb5f0(buf, j * 3);
            }
            calldl(o->dl[i], o->dlsz[i]);
        }
    }
}

/* 8020a9b8: draw a skinned mesh: optional blended bone matrices, vertex format setup, per-group matrix loads + display lists */
extern "C" void fn_8020a9b8(Mesh *o, M_801bcf08 *__restrict src, u8 tex, u8 sel)
{
    M3 b2;
    M3 b1;

    if (o->nblend) {
        int i;
        M_801bcf08 mats[64];
        for (i = 0; i < o->nbase; i++) mats[i] = src[i];
        for (i = 0; i < o->nblend; i++) {
            M_801bcf08 *b = &src[o->bl[i].b];
            M_801bcf08 *d = &mats[o->nbase + i];
            M_801bcf08 *a = &src[o->bl[i].a];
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
    if (o->v16c) fn_8020a18c(o, src, tex);
}

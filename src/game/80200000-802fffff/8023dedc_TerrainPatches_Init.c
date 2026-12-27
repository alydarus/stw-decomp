/* 8023dedc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func TerrainPatches_Init; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
#include "match/ctx.h"
typedef unsigned int u32;
typedef struct { float h; int pad; } P;
typedef struct { P c[5][5]; } Cell;
typedef struct { short x, y, z; } S3;
typedef struct { float m[3][4]; } M34;
M34 D_80318044 = { { { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f } } };
extern M34 D_80318074;
extern M34 D_803180a4;
extern Cell (*sda_m63a0)[64];
S3 D_803e3e80[64][4][64][4];    /* the normals of the ground patches */
char D_80443e80[0x4000];
extern void memset(void *, int, int);
extern void DCFlushRange(void *, int);
static inline int rnd(float f) {
    int r;
    if (f >= 0.0f) r = (int)(0.5f + f); else r = (int)(f - 0.5f);
    return r;
}
static inline u32 Sw(u32 x) { return (x >> 24) | ((x >> 8) & 0xff00) | ((x << 8) & 0xff0000) | (x << 24); }
static inline void sw(void *b, u32 o, u32 i, u32 j, u32 k) {
    int off = o * 0x3200 + i * 0xc8 + j * 0x28 + k * 8;
    __stwbrx(*(u32 *)((char *)b + off), b, off);
}
static inline void sw2(float *f) { *(u32 *)f = Sw(*(u32 *)f); }
int TerrainPatches_Init(Cell (*in)[64]) {
    u32 o, i, j, k;
    memset(D_80443e80, 0, 0x4000);
    D_80318044.m[0][0] = 0.001953125f;
    D_80318044.m[1][2] = -0.001953125f;
    D_80318074.m[0][0] = 0.00048828125f;
    D_80318074.m[1][1] = 0.00048828125f;
    D_803180a4.m[0][0] = -0.015625f;
    D_803180a4.m[1][1] = 0.015625f;
    D_803180a4.m[2][2] = 0.015625f;
    D_803180a4.m[0][3] = 0.0f;
    D_803180a4.m[1][3] = 0.0f;
    D_803180a4.m[2][3] = 0.0f;
    sda_m63a0 = in;
    for (o = 0; o < 64; o++) {
        for (i = 0; i < 64; i++) {
            for (j = 0; j <= 4; j++) {
                for (k = 0; k < 5; k++) {
                    sw2(&sda_m63a0[o][i].c[j][k].h);
                }
            }
        }
    }
    for (o = 0; o < 64; o++) {
        for (i = 0; i < 64; i++) {
            for (j = 0; j < 4; j++) {
                for (k = 0; k < 4; k++) {
                    P *s = &sda_m63a0[o][i].c[k][j];
                    S3 *d = &D_803e3e80[o][k][i][j];
                    d->x = ~(short)rnd(64.0f * (float)((j + i * 4) * 4) - 32768.0f);
                    if (*(u32 *)&s->h != 0xff7fffff) {
                        d->y = rnd(64.0f * s->h);
                    } else {
                        d->y = -1000;
                    }
                    d->z = rnd(64.0f * (float)((k + o * 4) * 4) - 32768.0f);
                }
            }
        }
    }
    DCFlushRange(D_803e3e80, 0x60000);
    return 1;
}

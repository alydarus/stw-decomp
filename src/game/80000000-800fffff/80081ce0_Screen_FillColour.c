/* 80081ce0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Screen_FillColour */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef union {
    u8 u8;
    u16 u16;
    u32 u32;
    float f32;
} WGPipe;
#define GXWGFifo (*(WGPipe *)0xCC008000)
typedef float Mtx[3][4];
typedef float Mtx44[4][4];
typedef struct S { char p[0xa0]; u8 xa0; u8 xa1; } S;
extern S D_803849c8;
extern Mtx D_803848a8;
extern u16 sda_m7ff4;
extern u16 sda_m7ff2;
extern void *sda_m7444;
extern void *sda_m7458;
extern int sda_m744c;
extern void GXLoadPosMtxImm(Mtx, int);
extern void GXLoadNrmMtxImm(Mtx, int);
extern void PSMTXIdentity(Mtx);
extern void C_MTXOrtho(Mtx44, float, float, float, float, float, float);
extern void GXSetProjection(Mtx44, int);
extern void GXSetScissor(int, int, u32, u32);
extern void RenderState_apply(void *);
extern void GXSetZCompLoc(int);
extern void GXSetZMode(int, int, int);
extern void GXSetBlendMode(int, int, int, int);
extern void RenderState_SetTevMode(unsigned int mode);
extern void RenderState_SetTextureStages(int);
extern void GXClearVtxDesc(void);
extern void GXSetVtxAttrFmt(int, int, int, int, int);
extern void GXSetVtxDesc(int, int);
extern void GXBegin(int, int, int);
static inline void pos(float x, float y, float z) {
    GXWGFifo.f32 = x;
    GXWGFifo.f32 = y;
    GXWGFifo.f32 = z;
}
static inline void col(u8 r, u8 g, u8 b, u8 a) {
    GXWGFifo.u8 = r;
    GXWGFifo.u8 = g;
    GXWGFifo.u8 = b;
    GXWGFifo.u8 = a;
}
void Screen_FillColour(u8 r, u8 g, u8 b, u8 a) {
    u16 w;
    D_803849c8.xa1 = 1;
    if (!D_803849c8.xa0 || D_803849c8.xa1) {
        Mtx44 p;
        Mtx m;
        D_803849c8.xa0 = 1;
        GXLoadPosMtxImm(D_803848a8, 0);
        GXLoadNrmMtxImm(D_803848a8, 0);
        PSMTXIdentity(m);
        GXLoadPosMtxImm(m, 0);
        GXLoadNrmMtxImm(m, 0);
        C_MTXOrtho(p, 0.0f, 448.0f, 0.0f, sda_m7ff4, 0.0f, 1.0f);
        GXSetProjection(p, 1);
        GXSetScissor(0, 0, sda_m7ff4, sda_m7ff2);
    }
    RenderState_apply(sda_m7444);
    GXSetZCompLoc(1);
    GXSetZMode(0, 3, 0);
    GXSetBlendMode(1, 4, 5, 5);
    sda_m7458 = 0;
    if (sda_m744c != 2) {
        if (sda_m744c != 0) {
            RenderState_SetTevMode(sda_m744c);
            sda_m744c = 0;
        }
        RenderState_SetTextureStages(2);
        sda_m744c = 2;
    }
    GXClearVtxDesc();
    GXSetVtxAttrFmt(0, 9, 1, 4, 0);
    GXSetVtxDesc(9, 1);
    GXSetVtxAttrFmt(0, 0xb, 1, 5, 0);
    GXSetVtxDesc(0xb, 1);
    GXBegin(0x80, 0, 4);
    pos(0.0f, 0.0f, 0.0f);
    col(r, g, b, a);
    w = sda_m7ff4;
    pos(w, 0.0f, 0.0f);
    col(r, g, b, a);
    pos(w, 448.0f, 0.0f);
    col(r, g, b, a);
    pos(0.0f, 448.0f, 0.0f);
    col(r, g, b, a);
}

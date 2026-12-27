/* 800812ec EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Letterbox_UpdateAndDraw */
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
/* GX write-gather FIFO, SDK form: 0xCC008000 is the hardware pipe. Not volatile, as in the exact
   FIFO writers 80081ce0 and 80089018 of this unit (the DOL keeps every store in order). */
#define GXWGFifo (*(WGPipe *)0xCC008000)
typedef float Mtx[3][4];
typedef float Mtx44[4][4];
typedef struct S { char p[0xa0]; u8 xa0; u8 xa1; } S;
extern S D_803849c8;
extern Mtx D_803848a8;
extern u16 sda_m7ff4;
extern u16 sda_m7ff2;
extern void *sda_m7444;
extern int sda_m7458;
extern int sda_m744c;
int sda13_m73e4;
int sda_m73e8;
typedef struct { u8 r, g, b, a; } GXColor;
extern GXColor sda2_m2148;
extern void Camera_SetupView(S *);
extern void Camera_SetScreenProjection(S *);
extern void Camera_RestorePerspective(S *);
extern void RenderState_apply(void *);
extern void RenderState_SetTevMode(int);
extern void RenderState_SetTextureStages(int);
extern void GXClearVtxDesc(void);
extern void GXSetVtxAttrFmt(int, int, int, int, int);
extern void GXSetVtxDesc(int, int);
extern void GXBegin(int, int, int);
static inline void pos(float x, float y, float z) { GXWGFifo.f32 = x; GXWGFifo.f32 = y; GXWGFifo.f32 = z; }
static inline void col16(u16 c) { GXWGFifo.u16 = c; }
/* RGBA4 colour word with the alpha nibble set: the same expression as the vertex writer of exact 80089018 */
static inline u16 opaque(const GXColor *c) { return ((c->r & 0xf0) << 8) | ((c->g & 0xf0) << 4) | (c->b & 0xf0) | 0xf; }
static inline void mode(int c, int m) {
    if (c != m) {
        if (c != 0) {
            RenderState_SetTevMode(c);
            sda_m744c = 0;
        }
        RenderState_SetTextureStages(m);
        sda_m744c = m;
    }
}
/* 800812ec: first sets up the camera of the next frame, in every frame; the bars are drawn only while they are open */
void Letterbox_UpdateAndDraw(void) {
    GXColor c;
    int c0, c1;
    u16 w;
    int m;
    Camera_SetupView(&D_803849c8);
    if (sda13_m73e4 != 0) {
        sda_m73e8 += sda13_m73e4;
        if (sda_m73e8 == 0 || sda_m73e8 == 0x40) sda13_m73e4 = 0;
    }
    if (sda_m73e8 == 0) return;
    Camera_SetScreenProjection(&D_803849c8);
    GXClearVtxDesc();
    GXSetVtxAttrFmt(0, 9, 1, 4, 0);
    GXSetVtxDesc(9, 1);
    GXSetVtxAttrFmt(0, 0xb, 1, 3, 0);
    GXSetVtxDesc(0xb, 1);
    mode(sda_m744c, 1);
    RenderState_apply(sda_m7444);
    c = sda2_m2148;
    GXBegin(0x80, 0, 8);
    c0 = opaque(&c);
    c1 = ((c.r & 0xf0) << 8) | ((c.g & 0xf0) << 4) | (c.b & 0xf0) | 8;
    pos(0.0f, 0.0f, 0.0f);
    col16(c0);
    w = sda_m7ff4;
    pos(w, 0.0f, 0.0f);
    col16(c0);
    /* corner 3: the DOL writes x, then loads sda_m73e8 (80081470), then writes y */
    GXWGFifo.f32 = w;
    m = sda_m73e8;
    GXWGFifo.f32 = m;
    GXWGFifo.f32 = 0.0f;
    GXWGFifo.u16 = c1;
    pos(0.0f, m, 0.0f);
    col16(c1);
    pos(0.0f, 0x1c0 - m, 0.0f);
    col16(c0);
    pos(w, 0x1c0 - m, 0.0f);
    col16(c1);
    pos(w, 448.0f, 0.0f);
    col16(c0);
    pos(0.0f, 448.0f, 0.0f);
    col16(c0);
    Camera_RestorePerspective(&D_803849c8);
}

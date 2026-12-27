/* 80088c8c EXACT GC/2.7 -O4,s -str pool -relax_pointers - worker AN func Profiler_Mark; 80088d7c Profiler_AramTransferStarted,
   80088e3c Profiler_AramTransferDone, 80089018 Profiler_DrawBars: worker FP */
//CPP
#include "match/ctx.h"

/* The frame profiler. Its four functions address the tables below from one base register, so they belong to one source file:
   counts at +0, times at +0xc, event colours at +0x30c (rows 0 and 1) and +0x40c (row 2).
   Row 2 is the ARAM transfers: 80088d7c counts up before an ARQPostRequest (800ab908, 800abdbc, 800abf6c, 80265950, 80265aa4);
   80088e3c counts down and is called only by the ARQ completion callback MatrixBlock_TransferDone (0x800ab988). */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef union 
{
  u8 u8;
  u16 u16;
  u32 u32;
  float f32;
} WGPipe;
typedef float Mtx[3][4];
typedef struct C
{
  u8 r;
  u8 g;
  u8 b;
  u8 a;
} C;
typedef struct G
{
  char p[0xd9];
  u8 xd9;
} G;
/* draw sync code of the first mark; 80088f28 takes the codes 0xdd00 to 0xddff */
#define PROFILER_SYNC 0xdd00
u32 D_80385328[3];
u32 D_80385334[3][64];
C D_80385634[64];
C D_80385734[64];
extern C D_80318260[];
extern volatile u32 sda13_m739c; // VOLATILE-OK: the ARQ completion (interrupt) callback MatrixBlock_TransferDone lowers it through Profiler_AramTransferDone, writer 0x80088e60
extern int sda_m73a8;
extern "C" int OSGetTick(void);
extern "C" void GXSetDrawSync(u16);
extern "C" {
extern char D_803849c8[];
extern G D_803a64dc;
u32 sda_m73a4;
extern void *sda_m7444;
extern int sda_m744c;
extern float sda2_m6dbc;
extern void Camera_SetScreenProjection(void *);
extern void Camera_RestorePerspective(void *);
extern void GXLoadPosMtxImm(Mtx, int);
extern void GXLoadNrmMtxImm(Mtx, int);
extern void PSMTXIdentity(Mtx);
extern void RenderState_apply(void *);
extern void RenderState_SetTevMode(int);
extern void RenderState_SetTextureStages(int);
extern void GXClearVtxDesc(void);
extern void GXSetVtxAttrFmt(int, int, int, int, int);
extern void GXSetVtxDesc(int, int);
extern void GXBegin(int, int, int);
}

static inline void mark(const C *s, int ch) {
    u32 n = D_80385328[ch];
    if (n < 0x40) {
        if (ch == 0) D_80385634[n] = *s;
        else D_80385734[n] = *s;
        int t = OSGetTick();
        u32 m = D_80385328[ch];
        D_80385334[ch][m] = t - sda_m73a8;
        if (ch == 0) GXSetDrawSync((u16)(m + PROFILER_SYNC));
        D_80385328[ch]++;
    }
}
extern "C" void Profiler_Mark(const C *s, int ch) { mark(s, ch); }

/* the more transfers wait, the redder the bar: six colours at 0x80318260 */
static inline const C *PendingColour(void) {
    u32 k = 5;
    if (sda13_m739c <= 5) k = sda13_m739c;
    return &D_80318260[k];
}

extern "C" void Profiler_AramTransferStarted(void) {
    mark(PendingColour(), 2);
    sda13_m739c++;
}

extern "C" void Profiler_AramTransferDone(void) {
    sda13_m739c--;
    mark(PendingColour(), 2);
}

static inline void pos(float x, float y, float z) {
  (*((WGPipe *) 0xCC008000)).f32 = x;
  (*((WGPipe *) 0xCC008000)).f32 = y;
  (*((WGPipe *) 0xCC008000)).f32 = z;
}
static inline void col16(u16 c) {
  (*((WGPipe *) 0xCC008000)).u16 = c;
}
static inline void vtx(u32 x, int y, float z, const C *c)
{
  pos(x, y, z);
  col16(((c->r & 0xf0) << 8) | ((c->g & 0xf0) << 4) | (c->b & 0xf0) | 0xf);
}

extern "C" void Profiler_DrawBars(void)
{
  Mtx m;
  int top;
  int bot;
  u32 *cnt;
  int g;
  Camera_SetScreenProjection(D_803849c8);
  GXClearVtxDesc();
  GXSetVtxAttrFmt(0, 9, 1, 4, 0);
  GXSetVtxDesc(9, 1);
  GXSetVtxAttrFmt(0, 0xb, 1, 3, 0);
  GXSetVtxDesc(0xb, 1);
  PSMTXIdentity(m);
  GXLoadPosMtxImm(m, 0);
  GXLoadNrmMtxImm(m, 0);
  if (sda_m744c != 0x18)
  {
    if (sda_m744c != 0)
    {
      RenderState_SetTevMode(sda_m744c);
      sda_m744c = 0;
    }
    RenderState_SetTextureStages(0x18);
    sda_m744c = 0x18;
  }
  RenderState_apply(sda_m7444);
  cnt = D_80385328;
  for (g = 0; g < 3; g++)
  {
    u32 prev;
    u32 x;
    u32 *row;
    u32 j;
    row = D_80385334[0];
    row += g * 64;
    top = 0xe - (g * 6);
    bot = 0x12 - (g * 6);
    prev = 0;
    x = 0;
    for (j = 0; j < cnt[g]; j++)
    {
      u32 v = row[j];
      u32 w = ((v - prev) << 9) / sda_m73a4;
      C *c;
      if ((g == 0) || (g == 1))
        { c = D_80385634; c += j; }
      else
        { c = D_80385734; c += j; }
      if (D_803a64dc.xd9)
      {
        GXBegin(0x90, 0, 6);
        pos(x, top, 0.0f);
        col16(((c->r & 0xf0) << 8) | ((c->g & 0xf0) << 4) | (c->b & 0xf0) | 0xf);
        pos(x + w, top, 0.0f);
        col16(((c->r & 0xf0) << 8) | ((c->g & 0xf0) << 4) | (c->b & 0xf0) | 0xf);
        pos(x, bot, 0.0f);
        col16(((c->r & 0xf0) << 8) | ((c->g & 0xf0) << 4) | (c->b & 0xf0) | 0xf);
        pos(x + w, bot, 0.0f);
        col16(((c->r & 0xf0) << 8) | ((c->g & 0xf0) << 4) | (c->b & 0xf0) | 0xf);
        pos(x, bot, 0.0f);
        col16(((c->r & 0xf0) << 8) | ((c->g & 0xf0) << 4) | (c->b & 0xf0) | 0xf);
        pos(x + w, top, 0.0f);
        col16(((c->r & 0xf0) << 8) | ((c->g & 0xf0) << 4) | (c->b & 0xf0) | 0xf);
      }
      prev = v;
      x += w;
    }
  }
  Camera_RestorePerspective(D_803849c8);
}

C D_80318260[8] = {
    { 0, 0, 0, 255 },
    { 255, 255, 0, 255 },
    { 255, 200, 0, 255 },
    { 255, 140, 0, 255 },
    { 255, 100, 0, 255 },
    { 255, 50, 0, 255 },
    { 255, 0, 0, 255 },
    { 0, 0, 0, 0 },
};

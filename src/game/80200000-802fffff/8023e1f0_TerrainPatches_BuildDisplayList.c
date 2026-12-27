/* 8023e1f0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func TerrainPatches_BuildDisplayList; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
#include "match/ctx.h"
typedef union 
{
  u8 u8;
  u16 u16;
  u32 u32;
  float f32;
} WGPipe;
typedef struct Vtx
{
  float h;
  u8 c[4];
} Vtx;
typedef struct Cell
{
  Vtx v[5][5];
} Cell;
typedef struct Row
{
  Cell c[64];
} Row;
Row *sda_m63a0;
char D_8033d530[] = "gc_models.cpp";
/* texts of the shared header; they open the strings of this unit at 0x8030ad88 */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
extern void *D_80443e80[64][64];
extern void *Memory_Alloc(u32, char *, char *, int, int);
extern void memset(void *, int, int);
extern void DCFlushRange(void *, int);
extern void GXBeginDisplayList(void *, int);
extern void GXResetWriteGatherPipe(void);
extern void GXBegin(int, int, int);
extern u32 GXEndDisplayList(void);
inline static void col(u8 r, u8 g, u8 bb, u8 aa)
{
  (*((volatile WGPipe *) 0xCC008000)).u8 = r;
  (*((volatile WGPipe *) 0xCC008000)).u8 = g;
  (*((volatile WGPipe *) 0xCC008000)).u8 = bb;
  (*((volatile WGPipe *) 0xCC008000)).u8 = aa;
}

void TerrainPatches_BuildDisplayList(u32 a, u32 b)
{
  u32 ki;
  u8 *c;
  u32 k;
  u32 q0;
  u32 i;
  u32 j;
  if ((-3.4028235e38f) == sda_m63a0[b].c[a].v[2][2].h)
  {
    return;
  }
  D_80443e80[b][a] = Memory_Alloc(0x120, D_8033d530, "gc_models.cpp", 0xa1, 0x20);
  memset(D_80443e80[b][a], 0, 0x120);
  DCFlushRange(D_80443e80[b][a], 0x120);
  k = (a * 4) + (b * 0x400);
  GXBeginDisplayList(D_80443e80[b][a], 0x120);
  GXResetWriteGatherPipe();
  for (i = 0; i < 4; i++)
  {
    GXBegin(0x98, 0, 10);
    ki = k + i;
    c = (u8 *) (&sda_m63a0[b].c[a]);
    q0 = (i + 1) * 8;
    for (j = 0; j < 5; j++)
    {
      if (((b == 0x3f) && (j == 4)) || ((a == 0x3f) && (i == 3)))
      {
        (*((volatile WGPipe *) 0xCC008000)).u16 = 0xffff;
        (*((volatile WGPipe *) 0xCC008000)).u8 = 0;
        (*((volatile WGPipe *) 0xCC008000)).u8 = 0;
        (*((volatile WGPipe *) 0xCC008000)).u8 = 0;
        (*((volatile WGPipe *) 0xCC008000)).u8 = 0;
        (*((volatile WGPipe *) 0xCC008000)).u16 = 0xffff;
        (*((volatile WGPipe *) 0xCC008000)).u8 = 0;
        (*((volatile WGPipe *) 0xCC008000)).u8 = 0;
        (*((volatile WGPipe *) 0xCC008000)).u8 = 0;
        (*((volatile WGPipe *) 0xCC008000)).u8 = 0;
      }
      else
      {
        u32 idx = ki + (j * 0x100);
        u8 *r = c + (j * 0x28);
        u8 *q = r + q0;
        u8 *p = r + (i * 8);
        (*((volatile WGPipe *) 0xCC008000)).u16 = idx;
        col(p[6], p[5], p[4], p[7]);
        (*((volatile WGPipe *) 0xCC008000)).u16 = idx + 1;
        col(q[6], q[5], q[4], q[7]);
      }
    }

  }

  if (GXEndDisplayList())
  {
    DCFlushRange(D_80443e80[b][a], 0x120);
  }
}


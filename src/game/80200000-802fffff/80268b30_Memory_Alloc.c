/* 80268b30 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Memory_Alloc; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
#include "match/ctx.h"
#include "include/shared/uintptr.h"
static const char * const pre_[] = {"PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ", "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2", "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT", "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5", "COMPRESSED_PIXEL_FORMAT_COUNT"};
static const char * const ord_[] = {"\012\012", " Audio in ARAM  is using: %dK\012", " Anims in ARAM are using: %dK\012", "\012", "  >> FREE MAIN MEMORY: %dK <<\012", "  >> FREE MAIN MEMORY: %dK (in 24 meg mode) <<\012", "  >> FREE ARAM MEMORY: %dK <<\012\012"};
extern uintptr D_8044e550[];    /* free blocks: first address */
extern uintptr D_80450c60[];    /* free blocks: end */
extern u32 sda_m61ac;
extern u32 sda_m61a0;
extern u32 sda_m619c;
extern char sda_m6198;
extern void OSReport(const char *, ...);
extern void OSPanic(const char *, int, const char *, ...);
extern void Memory_PrintReport(void);
extern void memset(void *, int, u32);
inline static uintptr rnd(uintptr v, u32 a)
{
  return a * (((v + a) - 1) / a);
}

void *Memory_Alloc(u32 size, char *file, const char *name, int line, u32 align)
{
  u32 i;
  uintptr s;
  u32 t;
  if (size > 0x3000000)
    return 0;
  size = size + 7;
  size &= ~3;
  if (align < 0x20)
    align = 4;
  if (align > 0x40)
    align = 4;
  if (sda_m61a0)
    align = sda_m61a0;
  if (!sda_m6198)
  {
    sda_m619c = 0;
    sda_m6198 = 1;
  }
  if (sda_m619c == 0x147)
    OSReport("Hello!");
  for (i = 0; i < sda_m61ac; i++)
  {
    uintptr r = rnd(D_8044e550[i] + 4, align);
    if (((D_8044e550[i] + 4) == r) && (size == (D_80450c60[i] - D_8044e550[i])))
      break;
  }
  if (i == sda_m61ac)
  {
    for (i = sda_m61ac - 1; i != 0xffffffff; i--)
    {
      s = 4;
      s += D_8044e550[i];
      s = rnd(s, align) - 4;
      if (D_80450c60[i] >= (size + s))
        break;
    }
  }
  if (i == 0xffffffff)
  {
    Memory_PrintReport();
    OSReport("Out of memory.");
    OSPanic("gc_memory_manager.cpp", 0xa9, "owihaweohfawe");
    return 0;
  }
  {
    uintptr p = D_8044e550[i];
    uintptr q;
    s = 4;
    s += p;
    q = rnd(s, align) - 4;
    size = size + (q - p);
    D_8044e550[i] = p + size;
    if ((s32) q - (s32) p)    /* the gap in front of an aligned block, less than 64 bytes */
      memset((void *) s, -1, q - p);
    *((u32 *) p) = size;
    if (D_8044e550[i] == D_80450c60[i])
    {
      sda_m61ac--;
      D_8044e550[i] = D_8044e550[sda_m61ac];
      D_80450c60[i] = D_80450c60[sda_m61ac];
    }
    return (void *) (q + 4);
  }
}

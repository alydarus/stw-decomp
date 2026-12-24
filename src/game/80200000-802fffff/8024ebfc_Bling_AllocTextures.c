/* 8024ebfc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Bling_AllocTextures */
#include "match/ctx.h"
#include "match/ctx.h"
static const char *const pre_p[] = {
"PIXEL_FORMAT_555 ",
"PIXEL_FORMAT_565 ",
"PIXEL_FORMAT_1555",
"PIXEL_FORMAT_4444",
"PIXEL_FORMAT_888 ",
"PIXEL_FORMAT_8888",
"PIXEL_FORMAT_X888",
"PIXEL_FORMAT_GREY",
"PIXEL_FORMAT_DXT1",
"PIXEL_FORMAT_DXT2",
"PIXEL_FORMAT_DXT3",
"PIXEL_FORMAT_DXT4",
"PIXEL_FORMAT_DXT5",
"PIXEL_FORMAT_COUNT",
"COMPRESSED_PIXEL_FORMAT_DXT1",
"COMPRESSED_PIXEL_FORMAT_DXT3",
"COMPRESSED_PIXEL_FORMAT_DXT5",
"COMPRESSED_PIXEL_FORMAT_COUNT"
};

typedef struct Tex { char p[0x20]; } Tex;
extern struct Gx { char p[0xc]; Tex t[5]; } gx;
extern char D_8033D7C0[];
extern void *m62f0, *m62ec, *m62e8, *m62e4, *m62e0;
extern u16 hh;
typedef struct { char p[6]; u16 efbHeight; } RMode;
extern RMode *gp;
u32 GXGetTexBufferSize(u16 w, u16 h, int fmt, int mip, u8 maxlod);
void *Memory_Alloc(u32 size, char *heap, char *file, int line, int align);
void GXInitTexObj(Tex *obj, void *img, u16 w, u16 h, int fmt, int s, int t, int mip);
void GXInitTexObjLOD(Tex *obj, int minf, int magf, float minlod, float maxlod, float bias, int clamp, int edge, int aniso);

/* 8024ebfc: gc_bling.cpp - allocate the bloom render textures */
void Bling_AllocTextures(void)
{
    char *p = (char *)&gx;
    u32 sz;
    hh = gp->efbHeight;
    sz = GXGetTexBufferSize(0x100, hh / 2, 4, 0, 0);
    m62f0 = Memory_Alloc(sz, D_8033D7C0, "gc_bling.cpp", 0x53, 0x20);
    GXInitTexObj((Tex *)(p + 0xc), m62f0, 0x100, hh / 2, 4, 0, 0, 0);
    GXInitTexObjLOD((Tex *)(p + 0xc), 0, 0, 0.0f, 0.0f, 0.0f, 0, 0, 0);
    sz = GXGetTexBufferSize(0x80, hh / 2, 4, 0, 0);
    m62ec = Memory_Alloc(sz, D_8033D7C0, "gc_bling.cpp", 0x5d, 0x20);
    GXInitTexObj((Tex *)(p + 0x2c), m62ec, 0x80, hh / 2, 4, 0, 0, 0);
    m62e8 = Memory_Alloc(sz, D_8033D7C0, "gc_bling.cpp", 0x5f, 0x20);
    GXInitTexObj((Tex *)(p + 0x4c), m62e8, 0x80, hh / 2, 4, 0, 0, 0);
    sz = GXGetTexBufferSize(0x80, hh / 4, 4, 0, 0);
    m62e4 = Memory_Alloc(sz, D_8033D7C0, "gc_bling.cpp", 0x6a, 0x20);
    GXInitTexObj((Tex *)(p + 0x6c), m62e4, 0x80, hh / 4, 4, 0, 0, 0);
    sz = GXGetTexBufferSize(0x40, hh / 8, 4, 0, 0);
    m62e0 = Memory_Alloc(sz, D_8033D7C0, "gc_bling.cpp", 0x6e, 0x20);
    GXInitTexObj((Tex *)(p + 0x8c), m62e0, 0x40, hh / 8, 4, 0, 0, 0);
}

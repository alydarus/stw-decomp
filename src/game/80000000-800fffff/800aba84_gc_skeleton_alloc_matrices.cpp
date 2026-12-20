/* 800aba84 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Allocate__11MatrixBlockFP8Skeleton */
//CPP
#include "match/ctx.h"

typedef unsigned short u16;
typedef float f32;
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x802f5bb8
   (a pointer table of the same 18 names survived, at 0x80325728) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
extern char D_8031C020[];    /* "gc_skeleton.cpp", the name of the memory block */
void *operator new[](unsigned long size, const char *name, const char *file, int line, int align);    /* 0x80268b30 */
void operator delete[](void *);    /* 0x80268d78 */
struct Row { f32 x, y, z, w; };
struct Bones { int x0; int count; };
struct Skeleton { char p0[0xa8]; Bones *bones; };
/* two sets of matrix rows in one block */
struct MatrixBlock {
    Row *rows, *rows2;
    int x8;
    u16 count;    /* rows in one set */
    u16 xe;
    int x10;
    u16 slot;
    void Allocate(Skeleton *s);
};
void MatrixBlock::Allocate(Skeleton *s) {
    if (count != ((s->bones->count * 4 + 63) & ~63)) {
        if (rows) delete[] rows;
        count = (s->bones->count * 4 + 63) & ~63;
        rows = new (D_8031C020, "gc_skeleton.cpp", 204, 64) Row[count * 2];
        rows2 = rows + count;
    }
}

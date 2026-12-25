/* 800aba84 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Allocate__11MatrixBlockFP10AnimPlayer */
//CPP
#include "match/ctx.h"
#include "include/shared/anim_player.h"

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
char D_8031c020[] = "gc_skeleton.cpp";    /* "gc_skeleton.cpp", the name of the memory block */
extern "C" void *Memory_Alloc(unsigned long, const char *, const char *, int, int);
inline void *operator new[](unsigned long n, const char *pool, const char *file, int line, int align) { return Memory_Alloc(n, pool, file, line, align); }
extern "C" void Memory_Free(void *);
inline void operator delete[](void *p) { Memory_Free(p); }
struct Skeleton { int x0; int count; };
/* two sets of matrix rows in one block */
struct MatrixBlock {
    V4 *rows, *rows2;
    int x8;
    u16 count;    /* rows in one set */
    u16 xe;
    int x10;
    u16 slot;
    void Allocate(AnimPlayer *s);
};
void MatrixBlock::Allocate(AnimPlayer *s) {
    if (count != ((((Skeleton *)s->skeleton)->count * 4 + 63) & ~63)) {
        if (rows) delete[] rows;
        count = (((Skeleton *)s->skeleton)->count * 4 + 63) & ~63;
        rows = new (D_8031c020, "gc_skeleton.cpp", 204, 64) V4[count * 2];
        rows2 = rows + count;
    }
}

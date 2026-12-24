/* InstancedGeometryArray_Alloc @ 80063ec4  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80063ec4; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Name: the only caller, 80061e04, allocates one 0x94-byte object per record of "\MODELS.INS" with it. */
//CPP
#include "match/ctx.h"

typedef unsigned int u32;
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x802ec9e0
   (a pointer table that survived: 0x80325728) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
/* the other strings of this file before this point, in the order of its pool */
static const char *modelDatabaseText[] = {
    "KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo", "", "WORLD", "model_database.cpp", "flipbooks",
    "Flipbooks: %d Thinkers: %d\n", "thinking flipbooks", "instanced geometry master names",
    "instanced geometry master entities", "instanced geometry master settings",
};
/* array new of this file: memory name at 0x80316cb0, 4-byte alignment */
extern "C" char D_80316cb0[];
extern "C" void *Memory_Alloc(u32 size, void *name, const char *file, int line, int align);
inline void *operator new[](unsigned long n) { return Memory_Alloc(n, D_80316cb0, "GC_HW2_Release_Prefix.h", 56, 4); }
/* constructor 80063f38, no destructor */
struct InstancedGeometry { int x0[37]; InstancedGeometry(); };
struct Array { InstancedGeometry *p; int n; };
extern "C" void InstancedGeometryArray_Alloc(Array *a, int n, const char *name) {    /* name: every caller passes one in r5, or 0; not read here */
    a->p = new InstancedGeometry[n];
    a->n = n;
}

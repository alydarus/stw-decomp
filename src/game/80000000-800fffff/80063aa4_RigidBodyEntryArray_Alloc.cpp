/* RigidBodyEntryArray_Alloc @ 80063aa4  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80063aa4; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Name: fills +0x18c of 80359ce0 (caller 8006199c), the table that 800da324 uses to size "rigid body animations". */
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
/* constructor 8006125c, destructor 80061268 */
struct RigidBodyEntry { int x0[4]; RigidBodyEntry(); ~RigidBodyEntry(); };
struct Array { RigidBodyEntry *p; int n; };
extern "C" void RigidBodyEntryArray_Alloc(Array *a, int n, const char *name) {    /* name: every caller passes one in r5, or 0; not read here */
    a->p = new RigidBodyEntry[n];
    a->n = n;
}

/* 800da8b8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func RigidBodyArray_Alloc */
//CPP
#include "match/ctx.h"

typedef unsigned int u32;
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x802f8e48 */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
/* the other strings of this file before this point, in the order of its pool */
static const char *earlierText[3] = { "", "%sWORLD\\%s", "rigid_body.cpp" };
/* array new of this file: memory name at 0x8031cb78, 4-byte alignment */
extern "C" char D_8031cb78[];
extern "C" void *Memory_Alloc(u32 size, void *name, const char *file, int line, int align);
inline void *operator new[](unsigned long n) { return Memory_Alloc(n, D_8031cb78, "GC_HW2_Release_Prefix.h", 56, 4); }
/* "rigid body animations" at the call in 800da324; constructor 800dad1c, no destructor */
struct RigidBody { int x0[41]; RigidBody(); };
struct Array { RigidBody *p; int n; };
extern "C" void RigidBodyArray_Alloc(Array *a, int n, const char *name) {
    a->p = new RigidBody[n];
    a->n = n;
}

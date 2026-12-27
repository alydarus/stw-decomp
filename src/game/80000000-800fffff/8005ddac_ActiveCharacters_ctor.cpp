/* 8005ddac EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func ActiveCharacters_ctor */
//CPP
#include "match/ctx.h"

typedef unsigned int u32;
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x802ec560
   (a pointer table that survived: 0x80325728) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
/* array new of this file: memory name at 0x80316af8, 4-byte alignment */
extern "C" { char D_80316af8[] = "active_characters.cpp"; }
extern "C" void *Memory_Alloc(u32 size, void *name, const char *file, int line, int align);
inline void *operator new[](unsigned long n) { return Memory_Alloc(n, D_80316af8, "GC_HW2_Release_Prefix.h", 56, 4); }
/* constructor 8003fa74, destructor 8004036c */
struct Character { int vtbl[0x3a8]; Character(); ~Character(); };
struct Array { Character *p; int n; };
extern "C" void ActiveCharacters_ctor(Array *a, int n, const char *name) {    /* name: every caller passes one in r5, or 0; not read here */
    a->p = new Character[n];
    a->n = n;
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(Character, AT(Character, vtbl, Shared_Character, vtbl) && sizeof(Character) == sizeof(Shared_Character));

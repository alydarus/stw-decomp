/* PoseCache_Alloc @ 8003c450  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP - alydarus (AI-generated); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* flags, types: the texts "SSSM flags" (here) and "SSSM character type list" (8005af3c). first/rest: the two rows
   of blocks that 8003c758 and 8003c798 hand out, the first ones for the types 8003c6f0 does not list. 8003c5c4
   frees +0x20 and +0x2c. */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned int u32;
typedef struct {
    u32 restCount, firstCount, restSize, firstSize;
    u8 *flags;
    u32 flagCount;
    u8 *types;
    int x1c;
    char *matrices, *firstMatrices, *restMatrices;    /* 0x40 bytes each */
    char *vectors, *firstVectors, *restVectors;       /* 0x10 bytes each */
} O;
extern u8 sda_m7f97;
extern char D_80314788[];
extern u8 PoseCache_IsSecondRowType(O *, u32);
extern void PoseCache_array_alloc(u8 **, u32, const char *);
extern char *Memory_Alloc(u32, void *, const char *, int, int);
extern void ZeroBytes(char *, u32);
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x802dfea0
   (a pointer table of the same 18 names survived, at 0x80325728) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
/* text of the functions that come before this one in the file, in pool order from 0x802e0012 */
static const char *earlierText[3] = {
    "bns",
    "GC_HW2_Release_Prefix.h",
    "SSSM character type list",
};
void PoseCache_Alloc(O *o, u32 a) {
    u32 j;
    u32 i;
    u32 n;
    u32 k;
    u32 sz;
    u32 sz2;   /* [FD2b] own local for the second size, declared last; n before k */
    o->firstCount = a;
    o->restCount = 0;
    for (i = 0; i < 0x55; i++) {
        if (o->types[i] && PoseCache_IsSecondRowType(o, i)) o->restCount++;
    }
    PoseCache_array_alloc(&o->flags, o->restCount + o->firstCount, "SSSM flags");
    for (j = 0; j < o->flagCount; j++) o->flags[j] = sda_m7f97;
    k = o->firstCount * o->firstSize;
    n = k + o->restCount * o->restSize;
    sz = n << 6;
    o->matrices = Memory_Alloc(sz, D_80314788, "skeleton.cpp", 0x3a0, 0x40);
    ZeroBytes(o->matrices, sz);
    o->firstMatrices = o->matrices;
    o->restMatrices = o->matrices + (k << 6);
    sz2 = n << 4;
    o->vectors = Memory_Alloc(sz2, D_80314788, "skeleton.cpp", 0x3a9, 0x40);
    ZeroBytes(o->vectors, sz2);
    o->firstVectors = o->vectors;
    o->restVectors = o->vectors + (k << 4);
}

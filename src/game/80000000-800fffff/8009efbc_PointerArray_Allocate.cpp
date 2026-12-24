/* Allocate__12PointerArrayFUii @ 8009efbc EXACT GC/2.7 -O4,s -str pool (lin.py lifter); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Same method as EntryArray::Allocate (8009f058) for four-byte elements. PointerArray is the class whose Clear is
   8009f014 (see 8009a8e4). The second parameter is not read; its callers 8009be6c, 8009c940 and 80176e74 pass 0. */
typedef unsigned int u32;
extern "C" char D_8031baa8[];    /* "particle_system_parser.cpp" */
extern "C" void *Memory_Alloc(u32, void *, const char *, int, int);
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x802f48f0
   (pointer tables that survived: 0x80325728 and 0x80323264) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
inline void *operator new[](unsigned long size) { return Memory_Alloc(size, D_8031baa8, "GC_HW2_Release_Prefix.h", 56, 4); }
struct PointerArray {
    void **data;
    u32 count;
    void Allocate(u32 n, int unused);
};
void PointerArray::Allocate(u32 n, int) {
    data = new void *[n];
    count = n;
}

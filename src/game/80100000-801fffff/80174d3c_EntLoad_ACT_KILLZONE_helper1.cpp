/* 80174d3c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Init__5RelayFPii */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x802fe560 */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
static const char *comparisonName[6] = { "<", ">", "=", "<=", ">=", "!=" };
static const char *operatorName[4] = { "+", "-", "*", "/" };
/* text of the functions that come before this one in the file, in pool order */
static const char *earlierText[3] = {
    "multimanager times",
    "multimanager targets",
    "multimanager flags",
};
struct HandleSpan { int *data; int count; };
struct IntArray { int *data; int count; };
struct ByteArray { u8 *data; int count; };
struct Relay {
    char p0[0x20];
    HandleSpan handles;
    ByteArray activity;
    IntArray frameCounts;
    ByteArray triggered;
    void Init(int *handle, int n);
};
extern "C" void EntityIdSpan_Set(HandleSpan *, int *data, int n, const char *name);
extern "C" void PoseCache_array_alloc(ByteArray *, int n, const char *name);
extern "C" void IndexArray_Alloc(IntArray *, int n, const char *name);
void Relay::Init(int *handle, int n) {
    EntityIdSpan_Set(&handles, handle, n, "relay handles");
    PoseCache_array_alloc(&activity, n, "relay activity flags");
    IndexArray_Alloc(&frameCounts, n, "relay framecounts");
    PoseCache_array_alloc(&triggered, n, "relay triggered flags");
}

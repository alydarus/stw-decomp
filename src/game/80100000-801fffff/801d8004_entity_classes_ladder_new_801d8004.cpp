/* 801d8004 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Allocate__9UserArrayFUii */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned int u32;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Character;
struct LadderUser { Character *character; int x4; Bits flags; LadderUser(); };    /* constructor 0x801d80d4 */
struct UserArray {
    LadderUser *data;
    u32 size;
    void Allocate(u32 n, int);
};
extern "C" { char D_80330de0[] = "entity_classes_ladder.cpp"; }    /* "entity_classes_ladder.cpp" */
extern "C" void *Memory_Alloc(u32, const char *, const char *, int, int);
/* shared header string table; the linker kept only its strings, which open this file's pool at 0x80302248 */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
/* the other strings of this file before this point */
static const char *earlierText[20] = {
    ".toggle", ".reset", ".minus", ".pf_on", ".pf_off", ".pf_ab",
    ".pf_ba", ".ladder_on", ".ladder_off", ".ladder_up", ".ladder_down", ".limit_up",
    ".limit_down", ".limiter_limit_up", ".limiter_limit_down", ".remove", ".unreachable_on", ".unreachable_off",
    ".open", ".close",
};
inline void *operator new[](unsigned long size) { return Memory_Alloc(size, D_80330de0, "GC_HW2_Release_Prefix.h", 56, 4); }
void UserArray::Allocate(u32 n, int) {
    data = new LadderUser[n];
    size = n;
}

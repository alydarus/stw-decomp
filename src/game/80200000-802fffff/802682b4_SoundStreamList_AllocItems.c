/* 802682b4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SoundStreamList_AllocItems */
#include "match/ctx.h"
#include "match/ctx.h"
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x8030d4b0
   (a pointer table of the same 18 names survived, at 0x80325728) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
/* names of the stream states; only the strings are left in the binary, at 0x8030d622 */
static const char *emuStreamStateName[5] = {
    "EMU_STREAM_STATE_NOT_PLAYING", "EMU_STREAM_STATE_CACHING", "EMU_STREAM_STATE_PLAYING",
    "EMU_STREAM_STATE_PLAYED", "EMU_STREAM_STATE_FAILED",
};
extern char D_8033e2e8[];
extern void *Memory_Alloc(unsigned int, char *, const char *, int, int);
void *AllocItems__15SoundStreamListFUi(void *self, unsigned int n) {
    unsigned int s = n * 4; unsigned int w = (s + 3) >> 2; return Memory_Alloc(w * 4, D_8033e2e8, "GC_HW2_Release_Prefix.h", 0x38, 4);
}

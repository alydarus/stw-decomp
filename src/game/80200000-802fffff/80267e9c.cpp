/* 80267e9c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80267e9c__3BlkFv */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"

#pragma exceptions off
typedef unsigned long size_t;
typedef unsigned int u32;
void *operator new(size_t, const char *, const char *, int, int);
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
extern char D_8030d4b0[];
inline void *operator new(size_t s) { return operator new(s, D_8033e2e8, "GC_HW2_Release_Prefix.h", 0x33, 4); }
inline void *operator new[](size_t s) { return operator new(s, D_8033e2e8, "GC_HW2_Release_Prefix.h", 0x38, 4); }

struct Blk_8026822c {
    void **data;
    Blk_8026822c *next;
    Blk_8026822c *prev;
    u32 cap;
    u32 used;
    Blk_8026822c(u32 n);
    void **fn_80267e9c();
    void **Alloc(u32 n) { return (void **)new char[(n * 4 + 3) & ~3]; }
};

inline Blk_8026822c::Blk_8026822c(u32 n) {
    next = 0;
    prev = 0;
    cap = n ? n : 8;
    used = 0;
    data = Alloc(cap);
}

inline void **Blk_8026822c::fn_80267e9c() {
    if (used < cap) return &data[used++];
    if (!next) {
        next = new Blk_8026822c(cap * 2);
        next->prev = this;
    }
    return next->fn_80267e9c();
}

void **dummy_get(Blk_8026822c *b) { return b->fn_80267e9c(); }

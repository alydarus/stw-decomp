/* 80111704 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80111704__3BlkFv */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"

#include "match/ctx.h"

#pragma exceptions off
typedef unsigned long size_t;
void *operator new(size_t, const char *, const char *, int, int);
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x802fa548
   (pointer tables that survived: 0x80325728 and 0x80323264) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
static const char *comparisonName[6] = { "<", ">", "=", "<=", ">=", "!=" };
static const char *operatorName[4] = { "+", "-", "*", "/" };
extern char D_80323258[];
extern char D_8030d4b0[];
inline void *operator new(size_t s) { return operator new(s, D_80323258, "GC_HW2_Release_Prefix.h", 0x33, 4); }
inline void *operator new[](size_t s) { return operator new(s, D_80323258, "GC_HW2_Release_Prefix.h", 0x38, 4); }

struct Blk_80111a94 {
    void **data;
    Blk_80111a94 *next;
    Blk_80111a94 *prev;
    u32 cap;
    u32 used;
    Blk_80111a94(u32 n);
    void **fn_80111704();
    void **Alloc(u32 n) { return (void **)new char[(n * 4 + 3) & ~3]; }
};

inline Blk_80111a94::Blk_80111a94(u32 n) {
    next = 0;
    prev = 0;
    cap = n ? n : 8;
    used = 0;
    data = Alloc(cap);
}

inline void **Blk_80111a94::fn_80111704() {
    if (used < cap) return &data[used++];
    if (!next) {
        next = new Blk_80111a94(cap * 2);
        next->prev = this;
    }
    return next->fn_80111704();
}

void **dummy_get(Blk_80111a94 *b) { return b->fn_80111704(); }


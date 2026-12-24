/* 80266c50 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Add__14MusicTrackListFv */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"

#pragma exceptions off
typedef unsigned long size_t;
extern "C" void *Memory_Alloc(unsigned long, const char *, const char *, int, int);
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x8030d320
   (a pointer table of the same 18 names survived, at 0x80325728) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
/* earlier function of this file (0x8026622c), shortened to the file name it builds: ".adp" comes first in the string pool */
extern "C" char *strcat(char *, const char *);
char *StreamFileName(char *out, const char *name) { return strcat(strcat(out, name), ".adp"); }
extern char D_8033e280[];
extern char D_8030d4b0[];
inline void *operator new(size_t s) { return Memory_Alloc(s, D_8033e280, "GC_HW2_Release_Prefix.h", 0x33, 4); }
inline void *operator new[](size_t s) { return Memory_Alloc(s, D_8033e280, "GC_HW2_Release_Prefix.h", 0x38, 4); }

struct E { char b[0x84]; };
struct MusicTrackList {
    E *data;
    MusicTrackList *next;
    MusicTrackList *prev;
    u32 cap;
    u32 used;
    MusicTrackList(u32 n);
    E *Add();
    E *Alloc(u32 n) { return (E *)new char[(n * sizeof(E) + 3) & ~3]; }
};

inline MusicTrackList::MusicTrackList(u32 n) {
    next = 0;
    prev = 0;
    cap = n ? n : 8;
    used = 0;
    data = Alloc(cap);
}

inline E *MusicTrackList::Add() {
    if (used < cap) return &data[used++];
    if (!next) {
        next = new MusicTrackList(cap * 2);
        next->prev = this;
    }
    return next->Add();
}

E *dummy_get(MusicTrackList *b) { return b->Add(); }


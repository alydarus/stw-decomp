/* 802674b4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Add__7Pool<i>FRCi */
//CPP
#include "match/ctx.h"

typedef unsigned int u32;
typedef unsigned long size_t;
extern "C" char D_8033e280[];
extern "C" void *fn_80268b30(u32, void *, const char *, int, int);
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x8030d320
   (a pointer table of the same 18 names survived, at 0x80325728) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
/* text of the functions that come before this one in the file, in pool order from 0x8030d492 */
static const char *earlierText[1] = {
    ".adp",
};
inline void *operator new(size_t size) { return fn_80268b30(size, D_8033e280, "GC_HW2_Release_Prefix.h", 0x33, 4); }
inline void *operator new(size_t, void *place) { return place; }
inline void *Allocate(u32 size) { return fn_80268b30(size, D_8033e280, "GC_HW2_Release_Prefix.h", 0x38, 4); }
/* a chain of blocks; when one is full the next, twice as large, takes over */
template <class T> struct Pool_802674b4 {
    T *base;
    Pool_802674b4 *next;
    Pool_802674b4 *owner;
    u32 room;
    u32 count;
    Pool_802674b4(int size) : next(0), owner(0) {
        room = size ? size : 8;
        count = 0;
        base = AllocateItems(room);
    }
    T *AllocateItems(u32 n) { return (T *)Allocate((n * sizeof(T) + 3) & ~3); }
    T *Add(const T &item) {
        if (count < room) return new (&base[count++]) T(item);
        if (next == 0) {
            next = new Pool_802674b4(room * 2);
            next->owner = this;
        }
        return next->Add(item);
    }
};
/* a user of the pool: makes the compiler keep the one copy that calls itself */
extern "C" int *AddNumber(Pool_802674b4<int> *pool, const int &n) { return pool->Add(n); }

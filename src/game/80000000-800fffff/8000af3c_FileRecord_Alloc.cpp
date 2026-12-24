/* 8000af3c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func FileRecord_Alloc; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
//CPP
/* GC 8000b150 gets the FileRecord from 8000af3c. GC 8000b0e8 adds end - begin to +0x48, 8000bcac and 8000bee4 advance it by the read count and 8000c0b8 resets it to cur - base. */
#include "match/ctx.h"


typedef unsigned int u32;
extern "C" void *fn_80268b30(u32, char *, char *, int, int);
extern "C" void fn_80268d78(void *);
extern "C" char D_803115d0[];
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x802df550
   (a pointer table of the same 18 names survived, at 0x80325728) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
/* text of the functions that come before this one in the file, in pool order from 0x802df6c2 */
static const char *earlierText[2] = {
    "Do %d about the DVD\n",
    "Unknown DVD code %d\n",
};
static inline void *Allocate(u32 size) { return fn_80268b30(size, D_803115d0, "GC_HW2_Release_Prefix.h", 0x38, 4); }
/* a growing array */
template <class E> struct Array {
    E *item;
    u32 room;
    u32 count;
    void Grow() {
        u32 words = (room * 2 * sizeof(E) + 3) >> 2;
        E *old = item;
        u32 kept = count;
        room *= 2;
        count = 0;
        item = (E *)Allocate(words << 2);
        for (u32 i = 0; i < kept; i++) item[count++] = old[i];
        fn_80268d78(old);
    }
    void PushBack(const E &e) {
        if (count == room) Grow();
        item[count++] = e;
    }
    E &Back() const { return item[count - 1]; }
    void PopBack() { count--; }
};
struct Placement { int part[13]; int owner; int p38[2]; };
struct Triple {
    int x, y, z;
    Triple() : x(0), y(0), z(0) {}
};
/* The pool constructs records with an empty buffer at +0x40. */
struct Instance {
    Placement place;
    void *buffer;
    int bufferSize, streamOffset;
    Triple last;
    Instance() : buffer(0) { place.owner = 0; }
    ~Instance() { if (buffer) fn_80268d78(buffer); }
};
struct FileRecord { char p0[0x48]; int streamOffset; };
struct ItemPool {
    FileRecord *base;
    ItemPool *next;
    ItemPool *owner;
    u32 room;
    u32 count;
    FileRecord *alloc(const Instance &model);
    FileRecord *last() const;
};
struct Entry;
/* the same pool under the name its two counting members are written out with: Capacity 8000dc38, Count 8000dd60 */
template <class T> struct Pool {
    T *base;
    Pool *next;
    Pool *owner;
    u32 room;
    u32 count;
    u32 Capacity() const;
    u32 Count() const;
};
extern "C" {
extern ItemPool D_8034da7c;
extern Array<FileRecord *> D_8034da9c;
FileRecord *FileRecord_Alloc();
}
/* takes a free item; when none is left it first makes a whole new block of them */
FileRecord *FileRecord_Alloc() {
    if (D_8034da9c.count == 0) {
        do {
            D_8034da7c.alloc(Instance());
            D_8034da9c.PushBack(D_8034da7c.last());
        } while (((Pool<Entry> &)D_8034da7c).Count() < ((Pool<Entry> &)D_8034da7c).Capacity());
    }
    FileRecord *item = D_8034da9c.Back();
    D_8034da9c.PopBack();
    item->streamOffset = 0;
    return item;
}

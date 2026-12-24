/* 8000da38 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PakList_Clear; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   The file record starts with a DVDFileInfo (8000b0e8 fills it with DVDFastOpen and closes it with DVDClose): +0x34 is
   its length. +0x4c is the pack file, the name used by 8000ba74 and 8000bbc8. */
//CPP
#include "match/ctx.h"

typedef unsigned int u32;
extern "C" void *Memory_Alloc(u32, char *, const char *, int, int);    /* allocates memory */
extern "C" void Memory_Free(void *);    /* frees memory */
extern "C" char D_803115d0[];
inline void operator delete(void *p) { Memory_Free(p); }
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
/* the name a file is looked up by; converts to the text it points to (out of line copy: 0x8000d750) */
struct Key { const char *text; operator const char *() const { return text; } };
struct Where { u32 offset, size; };
struct Entry { Key key; Where where; };
template <class E> struct Vec {
    E *arr;
    u32 cap;
    u32 n;
    void grow() {
        u32 w = (cap * 2 * sizeof(E) + 3) >> 2;
        E *old = arr;
        u32 on = n;
        cap *= 2;
        n = 0;
        arr = (E *)Memory_Alloc(w << 2, D_803115d0, "GC_HW2_Release_Prefix.h", 0x38, 4);
        for (u32 i = 0; i < on; i++) arr[n++] = old[i];
        Memory_Free(old);
    }
    void push(const E &t) {
        if (n == cap) grow();
        arr[n++] = t;
    }
};
struct Handle { char x0[0x34]; u32 length; char x38[0x14]; void *pack; };
extern "C" Vec<Handle *> D_8034da9c;    /* handles that are free again */
template <class T> struct Buffer {
    T *data;
    Buffer &Free() {    /* out of line copies: 0x8000e818, 0x8000e85c */
        if (data) delete data;
        data = 0;
        return *this;
    }
};
struct Map {
    u32 size;
    Buffer<Entry> table;
    u32 x8;
    Key empty;
    Key deleted;
    Entry *at(u32 i) const { return &table.data[i]; }    /* out of line copy: 0x8000d214 */
    ~Map() {
        for (u32 i = 0; i < size; i++) {
            if (empty != at(i)->key && deleted != at(i)->key) at(i)->where.~Where();
            at(i)->key.~Key();
        }
        table.Free();
    }
};
struct Stream {    /* destructor out of line: 0x8000ba74 */
    Handle *handle;
    char x4[0x18];
    virtual void v0();
    virtual void v1();
    virtual void Close();
    u32 users;
    ~Stream() {
        if (handle) {
            if (handle->length || handle->pack) Close();
            D_8034da9c.push(handle);
            handle = 0;
        }
    }
};
struct Pak {
    Stream stream;
    Map map;
    Buffer<char> names;
    ~Pak() { names.Free(); }
};
struct PakNode { Pak pak; PakNode *prev, *next; };
struct PakList { PakNode *first, *last; };
/* deletes all pak files */
extern "C" void PakList_Clear(PakList *l) {
    while (l->first) {
        l->last = l->first->next;
        delete l->first;
        l->first = l->last;
    }
    l->first = 0;
    l->last = 0;
}

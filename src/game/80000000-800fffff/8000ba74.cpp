/* 8000ba74 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__10PackedFileFv */
//CPP
#include "match/ctx.h"

#pragma exceptions off
/* PackedFile: ctor 8000ba54, Close 8000bbc8, vtable 803115f0 (layout as in exact 8000b0e8). Its destructor closes an
   open file record and gives the record back to the free list; the deleting form frees the object (80268d78). */
typedef unsigned short u16;
typedef unsigned int u32;
typedef unsigned char u8;
extern "C" void *Memory_Alloc(u32, char *, char *, int, int);
extern "C" void Memory_Free(void *);
extern "C" char D_803115d0[];
/* texts of the shared header; they open the strings of this unit at 0x802df550 */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
/* texts of the functions before this one */
static const char *earlierText[2] = {
    "Do %d about the DVD\n", "Unknown DVD code %d\n",
};
inline void *Alloc(u32 s) { return Memory_Alloc(s, D_803115d0, "GC_HW2_Release_Prefix.h", 0x38, 4); }
inline void operator delete(void *p) { Memory_Free(p); }
struct PackFile;
struct FileRecord {
    char p0[0x34];
    void *handle;
    char p38[0x4c - 0x38];
    PackFile *pack;
};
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
        arr = (E *)Alloc(w << 2);
        for (u32 i = 0; i < on; i++) arr[n++] = old[i];
        Memory_Free(old);
    }
    void push(const E &t) {
        if (n == cap) grow();
        arr[n++] = t;
    }
};
extern "C" Vec<FileRecord *> D_8034da9c;    /* free file records */
struct FileState {
    FileRecord *record;
    char p4[0x1c - 0x4];
};
struct PackedFile : FileState {
    virtual ~PackedFile();
    virtual u8 Open(const u16 *);
    virtual u8 Close();
    virtual int IsOpen();
    virtual u8 PutBack(u8);
    virtual u32 Read(char *, u32);
    virtual bool FillBuffer();
    virtual int Flush();
};
PackedFile::~PackedFile() {
    if (record) {
        if (record->handle || record->pack) Close();
        D_8034da9c.push(record);
        record = 0;
    }
}

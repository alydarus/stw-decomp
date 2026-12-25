/* 8000e0d0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func alloc__10Pool<3S58>FRC3S58 */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"

#pragma exceptions off
typedef unsigned long size_t;
typedef unsigned int u32;
extern "C" char D_803115d0[];
extern "C" void *Memory_Alloc(u32, void *, const char *, int, int);
/* header table of this file, at 0x80311588; its strings open the pool at 0x802df550 */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
extern "C" int printf(const char *, ...);
/* unused disc error report: its body was dropped at link time, its two strings are in the pool at 0x802df6c2 */
static void ReportDisc(int what, int code) {
    printf("Do %d about the DVD\n", what);
    printf("Unknown DVD code %d\n", code);
}
inline void *operator new(size_t s) { return Memory_Alloc(s, D_803115d0, "GC_HW2_Release_Prefix.h", 0x33, 4); }
inline void *operator new(size_t, void *p) { return p; }
inline void *operator new[](size_t s) { return Memory_Alloc(s, D_803115d0, "GC_HW2_Release_Prefix.h", 0x38, 4); }
template <class T> struct Pool {
    T *base; Pool *next; Pool *owner; u32 cap; u32 cnt;
    T *AllocArray(u32 n) { return (T *)operator new[]((n * sizeof(T) + 3) & ~3); }
    Pool(u32 n) : next(0), owner(0) { cap = n ? n : 8; cnt = 0; base = AllocArray(cap); }
    Pool() : next(0), owner(0) { cap = 8; cnt = 0; base = AllocArray(cap); }
    T *alloc(const T &v) {
        if (cnt < cap) return new (&base[cnt++]) T(v);
        if (next == 0) { next = new Pool(cap * 2); next->owner = this; }
        return next->alloc(v);
    }
};
struct M16 { int w[16]; };
struct Int3 { int x, y, z; Int3(const Int3 &o) : x(o.x), y(o.y), z(o.z) {} };
struct Entry { M16 m; int x40, x44, x48; Int3 v; };

/* one caller, so that the compiler writes the member function out */
Entry *Use(Pool<Entry> *p, const Entry &v) { return p->alloc(v); }

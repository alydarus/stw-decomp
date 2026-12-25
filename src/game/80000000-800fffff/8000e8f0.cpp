/* 8000e8f0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __sinit_b_8000e8f0_cpp */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"

typedef unsigned int u32;
typedef unsigned short u16;
extern "C" void *Memory_Alloc(u32, char *, const char *, int, int);
extern "C" void Memory_Free(void *);
extern "C" char D_803115d0[];
/* header table, in this file's data at 0x80311588; its strings open the pool at 0x802df550 */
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
static inline u32 al4w(u32 s) { u32 w = (s + 3) >> 2; return w * 4; }
inline void *Alloc(u32 s) { return Memory_Alloc(s, D_803115d0, "GC_HW2_Release_Prefix.h", 0x38, 4); }
struct H { u16 v; H(u16 x) : v(x) {} };
struct M12 { int w[12]; };
struct V3 { int x, y, z; V3() : x(0), y(0), z(0) {} };
struct Entry { M12 m; int x30, x34, x38, x3c; void *x40; int x44, x48; V3 v; Entry() : x40(0) { x34 = 0; } ~Entry() { if (x40) Memory_Free(x40); } };
struct T;
template <class E> struct Pool {
    E *base; Pool *next; Pool *owner; u32 cap; u32 cnt;
    Pool(int n, const E &v) {
        next = 0; owner = 0; cap = n; cnt = 0;
        base = (E *)Alloc(al4w(cap * sizeof(E)));
        while (cnt < cap) base[cnt++] = v;
    }
    T *operator[](u32 i);
};
template <class E> struct Vec {
    E *arr;
    u32 cap;
    u32 n;
    Vec(int c, const E &v) {
        cap = c; n = 0;
        arr = (E *)Alloc(al4w(cap * sizeof(E)));
        while (n < cap) push(v);
    }
    void grow() {
        E *old = arr;
        u32 on = n;
        cap *= 2;
        n = 0;
        arr = (E *)Alloc((cap * sizeof(E) + 3) & ~3);
        for (u32 i = 0; i < on; i++) arr[n++] = old[i];
        Memory_Free(old);
    }
    void push(const E &t) {
        if (n == cap) grow();
        arr[n++] = t;
    }
};
struct B { char c[100]; char rest[0x17d4 - 100]; B() { for (int i = 0; i < 100; i++) c[i] = 0; } };
struct D;
struct PakList { D *head; D *cur; PakList() : head(0), cur(0) {} ~PakList(); };
static H g1(0x7fff);
static H g2(0x4000);
static B gb;
u32 gticks = *(u32 *)0x800000f8 / 4 / 1000;
PakList sda_m7844;
struct Block_8000e660 : Pool<Entry> { Block_8000e660(int n, const Entry &v) : Pool<Entry>(n, v) {} ~Block_8000e660(); };    /* 0x8000e5fc */
struct Vec_8000ebc8 : Vec<T *> { Vec_8000ebc8(int c, T *const &v) : Vec<T *>(c, v) {} ~Vec_8000ebc8(); };    /* 0x8000ebc8 */
Block_8000e660 D_8034da7c(1, Entry());
Vec_8000ebc8 D_8034da9c(1, D_8034da7c[0]);

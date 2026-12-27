/* 802685a8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __sinit_b_802685a8_cpp */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"

#pragma pool_data off
typedef unsigned int u32;
typedef unsigned short u16;
static inline unsigned int al4w(unsigned int s) { unsigned int w = (s + 3) >> 2; return w * 4; }
extern char D_8033e2e8[];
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
extern "C" void *Memory_Alloc(unsigned, void *, char *, int, int);
struct H { u16 v; H(u16 x) : v(x) {} };
template <class T> struct Pool {
    T *x0; int x4; int x8; int xc; int x10;
    Pool(int n) {
        x4 = 0; x8 = 0; xc = n; x10 = 0;
        x0 = (T *)Memory_Alloc(al4w(xc * sizeof(T)), D_8033e2e8, "GC_HW2_Release_Prefix.h", 0x38, 4);
    }
};
struct A { int x; };
struct B { int x, y; };
struct UnusedEntry { int a, b, c; UnusedEntry(); };
static H g1(0x7fff);
static H g2(0x4000);
struct SoundStreamList : Pool<A> { SoundStreamList(int n) : Pool<A>(n) {} ~SoundStreamList(); };
struct UnusedPointerList : Pool<B> { UnusedPointerList(int n) : Pool<B>(n) {} ~UnusedPointerList(); };
SoundStreamList D_8044e4ac(8);
UnusedEntry qa[4];
UnusedPointerList pb(8);

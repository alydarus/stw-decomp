/* 80266b3c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __sinit_b_80266b3c_cpp */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"

#include "match/ctx.h"

static inline unsigned int al4w(unsigned int s) { unsigned int w = (s + 3) >> 2; return w * 4; }
typedef unsigned short u16;
extern char D_8033e280[];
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
extern "C" void *Memory_Alloc(unsigned, void *, char *, int, int);
struct H { u16 v; H(u16 x) : v(x) {} };
struct MusicTrackList {
    void *x0; int x4; int x8; int xc; int x10;
    MusicTrackList(int n) {
        x4 = 0; x8 = 0; xc = n; x10 = 0;
        x0 = Memory_Alloc(al4w(xc * 0x84), D_8033e280, "GC_HW2_Release_Prefix.h", 0x38, 4);
    }
    ~MusicTrackList();
};
struct MusicQueue {
    void *x0; int x4; int x8; int xc; int x10;
    MusicQueue(int n) {
        x4 = 0; x8 = 0; xc = n; x10 = 0;
        x0 = Memory_Alloc(al4w(xc * 4), D_8033e280, "GC_HW2_Release_Prefix.h", 0x38, 4);
    }
    ~MusicQueue();
};
struct Q { int a; float f; int b; Q() : a(0), f(0.0f), b(0) {} };
static H g1(0x7fff);
static H g2(0x4000);
MusicTrackList gpa(8);
MusicQueue gpb(8);
Q gq;

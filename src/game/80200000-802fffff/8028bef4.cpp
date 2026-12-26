/* 8028bef4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __sinit_b_8028bef4_cpp */
//CPP
#include "match/ctx.h"

/* Static initialiser of the per-TU header statics (colour family, [FP-SINITCOL2]): two sda shorts, the RGB5A1 colour
   table, the identity matrix (m[13] = -2000) and this TU's own statics. The original compiler kept the colour table in
   .bss and pooled all TU statics on one base; MWCC 2.7 puts a dynamically-initialised aggregate in .data, so every pooled
   object is written as a .data aggregate with dynamic elements (c5) to get the same pool and code. */
#pragma exceptions off

typedef unsigned short u16;
struct H { u16 v; H(u16 x) : v(x) {} };
struct C5 { u16 r:5; u16 g:5; u16 b:5; u16 a:1; };
inline int c5(int x) { return x >> 3; }
struct P44 { float m[16]; };
struct P4 { float x, y, z, w; };
static H g1(0x7fff);
static H g2(0x4000);
/* this TU has no matrix; the Pool<> object is a separate (unpooled) .bss global */
static C5 gc[5] = {
    { c5(0), c5(255), c5(0) },
    { c5(0), c5(0), c5(255) },
    { c5(255), c5(0), c5(0) },
    { c5(0), c5(255), c5(255) },
    { c5(255), c5(255), c5(255) },
};
typedef unsigned char u8;
extern "C" void *Memory_Alloc(unsigned long n, void *heap, const char *file, int line, int align);
extern "C" void *__construct_new_array(void *block, void *ctor, void *dtor, unsigned long sz, unsigned long n);   /* __construct_new_array */
extern "C" void __construct_array(void *a, void *ctor, void *dtor, unsigned long sz, unsigned long n);
extern "C" void __ct__9ModelTintFv(void);   /* element constructors */
extern "C" void __ct__4Vec4Fv(void);
extern "C" { char D_8033fc30[] = "plasma_discrete.cpp"; }
static const char *pre = "PIXEL_FORMAT_555 \0PIXEL_FORMAT_565 \0PIXEL_FORMAT_1555\0PIXEL_FORMAT_4444\0PIXEL_FORMAT_888 \0PIXEL_FORMAT_8888\0PIXEL_FORMAT_X888\0PIXEL_FORMAT_GREY\0PIXEL_FORMAT_DXT1\0PIXEL_FORMAT_DXT2\0PIXEL_FORMAT_DXT3\0PIXEL_FORMAT_DXT4\0PIXEL_FORMAT_DXT5\0PIXEL_FORMAT_COUNT\0COMPRESSED_PIXEL_FORMAT_DXT1\0COMPRESSED_PIXEL_FORMAT_DXT3\0COMPRESSED_PIXEL_FORMAT_DXT5\0COMPRESSED_PIXEL_FORMAT_COUNT";   /* TU string pool head */
struct BF { u8 f:1; };
struct PL { unsigned int n; int x4, x8; void *xc; char p10[0x14]; BF b24; char p25[3]; char a28[0x64][0x10]; char a668[0x64][0x10]; };
PL D_80455eec;
struct Reg { Reg() {
    D_80455eec.n = 0x64; D_80455eec.x4 = 0x3f; D_80455eec.x8 = 0; D_80455eec.xc = 0;
    D_80455eec.xc = __construct_new_array(Memory_Alloc(D_80455eec.n * 0x48 + 0x10, D_8033fc30, "GC_HW2_Release_Prefix.h", 0x38, 4), (void *)__ct__9ModelTintFv, 0, 0x48, 0x64);
    for (unsigned int i = 0; i < D_80455eec.n; i++) {}
    __construct_array(D_80455eec.a28, (void *)__ct__4Vec4Fv, 0, 0x10, 0x64);
    __construct_array(D_80455eec.a668, (void *)__ct__4Vec4Fv, 0, 0x10, 0x64);
    D_80455eec.b24.f = 0;
} };
static Reg greg;

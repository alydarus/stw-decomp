/* 801ffee8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__1OFv; polished by alydarus (AI-generated: Claude Opus 5.6) */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned int u32;
static const char *const pre_[] = {
"PIXEL_FORMAT_555 ",
"PIXEL_FORMAT_565 ",
"PIXEL_FORMAT_1555",
"PIXEL_FORMAT_4444",
"PIXEL_FORMAT_888 ",
"PIXEL_FORMAT_8888",
"PIXEL_FORMAT_X888",
"PIXEL_FORMAT_GREY",
"PIXEL_FORMAT_DXT1",
"PIXEL_FORMAT_DXT2",
"PIXEL_FORMAT_DXT3",
"PIXEL_FORMAT_DXT4",
"PIXEL_FORMAT_DXT5",
"PIXEL_FORMAT_COUNT",
"COMPRESSED_PIXEL_FORMAT_DXT1",
"COMPRESSED_PIXEL_FORMAT_DXT3",
"COMPRESSED_PIXEL_FORMAT_DXT5",
"COMPRESSED_PIXEL_FORMAT_COUNT",
"GC_HW2_Release_Prefix.h"
};
extern "C" { char D_80337680[] = "plasma.cpp"; }
extern "C" void *Memory_Alloc(u32, char *, const char *, int, int);
extern "C++" inline void *operator new[](unsigned long size, char * heap, const char *file, int line, int align) { return Memory_Alloc(size, heap, (char *)file, line, align); }
extern "C" void *__construct_new_array(void *, void *, void *, u32, u32);
extern "C" void __ct__9ModelTintFv(void);
inline void *Alloc(u32 s) { return Memory_Alloc(s, D_80337680, "GC_HW2_Release_Prefix.h", 0x38, 4); }
enum { ARRAY_HEADER = 0x10 };    /* room new[] takes in front of an array with constructors */
struct ModelTint { char p[0x48]; ModelTint(); };
struct PlasmaBolt { char p[0x54]; PlasmaBolt(); };
struct Vec4 { char p[0x10]; Vec4(); };
struct VB { virtual void f(); VB() {} };
struct D1_8033774c : VB { char p[8]; virtual void f(); D1_8033774c() {} };
struct D2_8033773c : VB { char p[12]; virtual void f(); D2_8033773c() {} };
struct D3 : VB { char p[40]; virtual void f(); D3() {} };
struct D4 : VB { char p[36]; virtual void f(); D4() {} };
struct D5 : VB { virtual void f(); D5() {} };
struct D6 : VB { char p[8]; virtual void f(); D6() {} };
struct D7 : VB { virtual void f(); D7() {} };
struct D8 : VB { char p[40]; virtual void f(); D8() {} };
struct D9 : VB { char p[4]; virtual void f(); D9() {} };
static inline ModelTint *newarr(u32 c) { return (ModelTint *)new (D_80337680, "GC_HW2_Release_Prefix.h", 0x38, 4) ModelTint[c]; }
struct P {
    u32 n; u32 m; int x8; ModelTint *p;
    P() : n(0xa0), m(0x3e), x8(0), p(0) {
        p = newarr(n);
        for (u32 i = 0; i < n; i++) {}
    }
};
struct B1 { u8 b; B1() : b(0) {} };
struct BF { u8 b7 : 1; u8 r : 7; };
struct Plasma {
    P x0;
    int x10;
    PlasmaBolt a[8];
    B1 x2b4;
    D1_8033774c d1; D2_8033773c d2; D3 d3; D4 d4; D5 d5; D6 d6; D7 d7; D8 d8; D9 d9;
    Vec4 b[8];
    Vec4 c[8];
    Vec4 d[8];
    int x4f0, x4f4;
    ModelTint e[8];
    int x738;
    int x73c, x740;
    BF x744;
    int x748, x74c;
    Plasma();
    void BuildNoiseTable();
    void Reset();
};
Plasma::Plasma() {
    x73c = 0;
    x740 = 0;
    x744.b7 = 0;
    x748 = 0;
    x74c = 0;
    BuildNoiseTable();
    Reset();
}

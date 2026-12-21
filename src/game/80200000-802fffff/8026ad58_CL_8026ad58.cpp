/* CL_8026ad58 @ 8026ad58  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B; polished by gama20000 (AI-generated: Gemini 4 Neon, GPT-6.3 Astra) */
/* GC 8026ae80 calls 8022d690 even after the null branch at 8026ad98.
 * GC 8022d690 overwrites r5 immediately. Xbox 13dea0 passes one block
 * besides this, and 11fcc8 returns with ret 4. */
//CPP
#include "match/ctx.h"
static const char *const pre_8030daf8[] = {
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
"<",
">",
"=",
"<=",
">=",
"!=",
"+",
"-",
"*",
"/",
"KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo",
"GC_HW2_Release_Prefix.h"
};
struct A { virtual ~A(); A() {} };
struct B : A { short a, b; int c, d; short e; unsigned char f0:1, f1:1, f2:1, f3:1, f4:1, f5:1, f6:1, f7:1; B() { a = 0; b = 0; c = 0; d = 0; e = 0; f0 = 1; f1 = 1; } virtual ~B(); };
struct L1 : B { int m14, m18; u8 m1c; L1() { m1c = 0; m18 = 0; m14 = 0; } virtual ~L1(); };
struct L2 : L1 { int m20, m24, m28, m2c, m30, m34, m38, m3c, m40; L2() { m20 = 0; m24 = 0; m3c = 0; m40 = 0; m34 = 0; m38 = 0; m28 = -1; m2c = -1; m30 = -1; } virtual ~L2(); };
struct L3_8033b640 : L2 { char padz[0xbc]; L3_8033b640() {} virtual ~L3_8033b640(); };
void *operator new(unsigned long, const char *, const char *, int, int);
inline void *operator new(unsigned long, void *p) { return p; }
extern char D_8033E328[];
void fn_801cfc58(void *, int, int);
struct Ent_HURT;
struct Ent_HURT_InitData { int x0, x4, x8, xc, x10, x14; };
extern "C" void EntLoad_HURT_helper1(Ent_HURT *, const Ent_HURT_InitData *);
L3_8033b640 *fn_8026ad58(char *self, char **argp) {
    char *s = *argp;
    void *p = operator new(256, D_8033E328, "GC_HW2_Release_Prefix.h", 51, 4);
    L3_8033b640 *o = new (p) L3_8033b640;
    Ent_HURT_InitData loc;
    loc.x0 = *(int *)(s + 0x44);
    loc.x4 = *(int *)(s + 0x48);
    loc.x8 = *(int *)(s + 0x4c);
    loc.xc = *(int *)(s + 0x50);
    loc.x10 = *(int *)(self + 0x3c) + *(int *)(s + 0x58);
    loc.x14 = *(int *)(s + 0x5c);
    EntLoad_HURT_helper1((Ent_HURT *)o, &loc);
    fn_801cfc58(o, *(int *)(s + 0x38), *(int *)(self + 0x38) + *(int *)(s + 0x40));
    return o;
}

/* 8007cab4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8007cab4 */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"

/* 8007cab4 - PORT9 corrected copy of FP/game/8007cab4.cpp (EXACT GC/2.7 -O4,s -relax_pointers -str pool, worker FP).
 * Code unchanged; the string is the one main.dol really holds at 802f3608+0x1ab: "data/sections.txt"
 * (the matched source had the placeholder "data_sections.txt": same length, so the code bytes matched, but the
 * PC build opened a file that does not exist). */
#include "match/ctx.h"

#include "match/ctx.h"
typedef unsigned char u8;
struct F { int x0; char p4[0xc]; int x10; char p14[4]; u8 x18; char p19[3];
    virtual void v0();
    virtual u8 open(char *, int);
    virtual void v2();
};
typedef struct Str { char *p; } Str;
extern "C" {
void fn_8000ba74(F *, int);
void fn_80007d68(Str *, const char *);
char *fn_80008ab0(Str *);
void fn_80007fb4(Str *, int);
}
extern char D_803115f0[];
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x802f3608
   (a pointer table of the same 18 names survived, at 0x80325728) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
static const char *headerVerse = "KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo";
static inline void init(int *f) { ((F *)f)->x0 = 0; ((F *)f)->x10 = 0; ((F *)f)->x18 = 0; *(char **)&f[7] = D_803115f0; }
extern "C" void fn_8007cab4(void) {
    int a0[8], a1[8], a2[8], a3[8], a4[8], a5[8], a6[8], a7[8], a8[8], a9[8], a10[8], a11[8];
    Str s0, s1, s2, s3, s4, s5, s6, s7, s8, s9, s10, s11;
    init(a0);
    fn_80007d68(&s0, "data/sections.txt");
    ((F *)a0)->open(fn_80008ab0(&s0), 0);
    fn_80007fb4(&s0, -1);
    init(a1);
    fn_80007d68(&s1, "data/sections.txt");
    ((F *)a1)->open(fn_80008ab0(&s1), 0);
    fn_80007fb4(&s1, -1);
    init(a2);
    fn_80007d68(&s2, "data/sections.txt");
    ((F *)a2)->open(fn_80008ab0(&s2), 0);
    fn_80007fb4(&s2, -1);
    init(a3);
    fn_80007d68(&s3, "data/sections.txt");
    ((F *)a3)->open(fn_80008ab0(&s3), 0);
    fn_80007fb4(&s3, -1);
    init(a4);
    fn_80007d68(&s4, "data/sections.txt");
    ((F *)a4)->open(fn_80008ab0(&s4), 0);
    fn_80007fb4(&s4, -1);
    init(a5);
    fn_80007d68(&s5, "data/sections.txt");
    ((F *)a5)->open(fn_80008ab0(&s5), 0);
    fn_80007fb4(&s5, -1);
    init(a6);
    fn_80007d68(&s6, "data/sections.txt");
    ((F *)a6)->open(fn_80008ab0(&s6), 0);
    fn_80007fb4(&s6, -1);
    init(a7);
    fn_80007d68(&s7, "data/sections.txt");
    ((F *)a7)->open(fn_80008ab0(&s7), 0);
    fn_80007fb4(&s7, -1);
    init(a8);
    fn_80007d68(&s8, "data/sections.txt");
    ((F *)a8)->open(fn_80008ab0(&s8), 0);
    fn_80007fb4(&s8, -1);
    init(a9);
    fn_80007d68(&s9, "data/sections.txt");
    ((F *)a9)->open(fn_80008ab0(&s9), 0);
    fn_80007fb4(&s9, -1);
    init(a10);
    fn_80007d68(&s10, "data/sections.txt");
    ((F *)a10)->open(fn_80008ab0(&s10), 0);
    fn_80007fb4(&s10, -1);
    init(a11);
    fn_80007d68(&s11, "data/sections.txt");
    ((F *)a11)->open(fn_80008ab0(&s11), 0);
    fn_80007fb4(&s11, -1);
    fn_8000ba74((F *)a11, -1);
    fn_8000ba74((F *)a10, -1);
    fn_8000ba74((F *)a9, -1);
    fn_8000ba74((F *)a8, -1);
    fn_8000ba74((F *)a7, -1);
    fn_8000ba74((F *)a6, -1);
    fn_8000ba74((F *)a5, -1);
    fn_8000ba74((F *)a4, -1);
    fn_8000ba74((F *)a3, -1);
    fn_8000ba74((F *)a2, -1);
    fn_8000ba74((F *)a1, -1);
    fn_8000ba74((F *)a0, -1);
}

/* 80254020 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Hints_CreateTips */
#include "match/hints.h"
extern u32 D_80449338[];    /* times each tip has been used; 3 are enough */
char D_8033d8f0[] = "tutorial.cpp";
extern char D_8033d920[];
extern char D_8033d940[];
extern char D_8033d960[];
extern char D_8033d980[];
extern char D_8033d9a0[];
extern char D_8033d9c0[];
extern char D_8033d9e0[];
extern char D_8033da00[];
extern char D_8033da20[];
extern char D_8033da40[];
extern char __vt__14Tip_FireArrows[];
extern char D_8033da80[];
extern char D_8033daa0[];
extern char D_8033dac0[];
extern char D_8033dae0[];
extern char D_8033db00[];
extern char D_8033db20[];
extern char D_8033db40[];
extern char D_8033db60[];
extern char D_8033db80[];
extern char D_8033dba0[];
extern char D_8033dbc0[];
extern char D_8033dbe0[];
extern char D_8033dc00[];
extern char D_8033dc20[];
extern char D_8033dc40[];
extern char D_8033dc60[];
extern char D_8033dc80[];
extern char D_8033dca0[];
extern char D_8033dcc0[];
extern char D_8033dce0[];
extern char D_8033dd00[];
extern char D_8033dd20[];
extern void *Memory_Alloc(int, char *, const char *, int, int);
extern void *__ct__3TipFiiii(void *, int, int, int, int);
extern void *__ct__3TipFiii(void *, int, int, int);
/* the texts that stand before this function's own in the file, in the order of the DOL */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT", "COMPRESSED_PIXEL_FORMAT_DXT1",
    "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5", "COMPRESSED_PIXEL_FORMAT_COUNT",
};
static const char *earlierText[12] = {
    "KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo", "<", ">", "=", "<=", ">=", "!=", "+", "-", "*", "/",
    "_MM_end_of_tutorial_shrine_camera",
};
static inline void push(Hints *o, Tip *p) {
    Tip **s = o->tips + o->tip_count++;
    if (s) *s = p;
}
static inline void add4(Hints *o, int a, int b, int c, int d, char *vt) {
    Tip *p = (Tip *)Memory_Alloc(sizeof(Tip), D_8033d8f0, "GC_HW2_Release_Prefix.h", 0x33, 4);
    if (p) {
        __ct__3TipFiiii(p, a, b, c, d);
        p->vtbl = vt;
    }
    push(o, p);
}
static inline void add3(Hints *o, int a, int b, int c, char *vt) {
    Tip *p = (Tip *)Memory_Alloc(sizeof(Tip), D_8033d8f0, "GC_HW2_Release_Prefix.h", 0x33, 4);
    if (p) {
        __ct__3TipFiii(p, a, b, c);
        p->vtbl = vt;
    }
    push(o, p);
}
void Hints_CreateTips(Hints *o, unsigned n) {
    if (n == 50) n = 1;
    if (n == 1) {
        add4(o, 0, 0x89, 0xad, 0x106, D_8033dd20);
        add4(o, 1, 0x8a, 0xae, 0x107, D_8033dd00);
        add4(o, 10, 0x99, 0xb9, 0x113, D_8033db60);
        add4(o, 7, 0x98, 0xc1, 0x119, D_8033db80);
        add4(o, 5, 0x8d, 0xb0, 0x109, D_8033dce0);
        add4(o, 6, 0x8e, 0xb1, 0x10a, D_8033dcc0);
        add4(o, 0xc, 0x94, 0xb6, 0x110, D_8033dc00);
        add4(o, 0xd, 0x95, 0xb7, 0x111, D_8033dbe0);
        add4(o, 0xb, 0x9a, 0xba, 0x114, D_8033db40);
        add4(o, 0xe, 0x9d, 0xbd, 0x117, D_8033dae0);
        add4(o, 0xf, 0x9e, 0xbe, 0x118, D_8033dac0);
        add4(o, 0x19, 0xa1, 0xc6, 0x11e, __vt__14Tip_FireArrows);
        add4(o, 8, 0x92, 0xb4, 0x10d, D_8033dc40);
        add4(o, 9, 0x93, 0xb5, 0x10f, D_8033dc20);
        add4(o, 0x18, 0x9f, 0xbf, 0x11a, D_8033daa0);
        add4(o, 0x15, 0x97, 0xb8, 0x119, D_8033dba0);
        add3(o, 0x22, 0xa2, 199, D_8033da40);
    } else if (n == 2) {
        add4(o, 0x17, 0x96, 0xc4, 0x11d, D_8033dbc0);
        add3(o, 0x21, 0xa0, 0xc0, D_8033da80);
        add4(o, 0x18, 0x9f, 0xbf, 0x11a, D_8033daa0);
        add4(o, 0x15, 0x97, 0xb8, 0x119, D_8033dba0);
    } else if (n == 3) {
        add4(o, 0x10, 0x8f, 0xb2, 0x10b, D_8033dca0);
        add4(o, 0x11, 0x90, 0xb3, 0x10c, D_8033dc80);
        add4(o, 0x16, 0x91, 0xc5, 0x11c, D_8033dc60);
        add4(o, 0x12, 0x9b, 0xbb, 0x115, D_8033db20);
        add4(o, 0x13, 0x9c, 0xbc, 0x116, D_8033db00);
        add4(o, 0x15, 0x97, 0xb8, 0x119, D_8033dba0);
        add4(o, 0x1c, 0xa6, 0xcb, 0x108, D_8033d9c0);
    } else if (n == 5) {
        add4(o, 0x1d, 0xa7, 0xcc, 0x10e, D_8033d9a0);
        add4(o, 0x1e, 0xa8, 0xcd, 0x113, D_8033d980);
    } else if (n == 6) {
        add4(o, 0x1f, 0xa9, 0xce, 0x108, D_8033d960);
    } else if (n == 8) {
        add4(o, 0x1a, 0xa3, 200, 0x10b, D_8033da20);
        add4(o, 0x1b, 0xa4, 0xc9, 0x11e, D_8033da00);
    } else if (n == 11) {
        add3(o, 0x23, 0xa5, 0xca, D_8033d9e0);
    } else if (n == 14) {
        add3(o, 0x24, 0xaa, 0xcf, D_8033d940);
        add3(o, 0x25, 0xab, 0xd0, D_8033d920);
    }
    if (n < 3) {
        D_80449338[16] = 0;
        D_80449338[17] = 0;
        D_80449338[22] = 0;
        D_80449338[18] = 0;
        D_80449338[19] = 0;
    }
}

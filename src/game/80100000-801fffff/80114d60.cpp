/* 80114d60 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__1DFv */
//CPP
#include "match/ctx.h"

#pragma exceptions off
struct UNI_STRING { char p[4]; UNI_STRING(); };
extern "C" void *Memory_Alloc(int, char *, char *, int, int);
extern "C" char D_80323258[];
/* texts of the shared header; they open the strings of this unit at 0x802fa548 */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
/* texts of the functions before this one */
static const char *earlierText[10] = {
    "<", ">", "=", "<=", ">=", "!=", "+", "-", "*", "/",
};
struct Base {
    int x0, x4, x8;
    virtual ~Base();                  /* 0x800f5024 */
    virtual void Run(int a, int b);    /* 0x800f4614 */
    Base() { x0 = 0; x4 = 0; x8 = 0; }
};
struct MenuActions : Base {
    UNI_STRING m;
    int *x14;
    int x18, x1c, x20, x24;
    MenuActions();
    virtual ~MenuActions();                     /* 0x800fe290; class table 0x803232b0 */
    virtual void Run(int a, int b);    /* 0x80105ff8 */
};

MenuActions::MenuActions() {
    x18 = 0;
    x1c = 0;
    x20 = 8;
    x24 = 0;
    x14 = (int *)Memory_Alloc((x20 * 4 + 3) & ~3, D_80323258, "GC_HW2_Release_Prefix.h", 0x38, 4);
}

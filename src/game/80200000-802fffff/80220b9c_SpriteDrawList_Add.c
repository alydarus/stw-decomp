/* 80220b9c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SpriteDrawList_Add */
#include "match/ctx.h"
typedef struct O { char p[0x190]; unsigned texture; } O;
O *lbl_803e05c0[1000]; unsigned lbl_803e1560[1000]; unsigned lbl_803e2500[80];
void dummy_order(void) { lbl_803e05c0[0] = 0; lbl_803e1560[0] = 0; lbl_803e2500[0] = 0; }
extern unsigned sda_m7c68;
extern void Debug_Printf(char *, ...);
/* shared header string table; the linker kept only its strings, which open this file's pool at 0x803080d0
   (a pointer table of the same 18 names survived, at 0x80325728) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
void SpriteDrawList_Add(O *o)
{
    unsigned n = sda_m7c68;
    unsigned k;
    unsigned j;
    if (n == 1000) {
        Debug_Printf("Too many sprites to add to sprite list table");
        return;
    }
    if (lbl_803e2500[o->texture] == 0xffffffffu) {
        lbl_803e2500[o->texture] = n;
    } else {
        unsigned *b = lbl_803e1560;
        for (k = lbl_803e2500[o->texture]; (j = b[k]) != 0xffffffffu; k = j) ;
        b[k] = n;
    }
    lbl_803e1560[n] = 0xffffffffu;
    lbl_803e05c0[sda_m7c68++] = o;
}

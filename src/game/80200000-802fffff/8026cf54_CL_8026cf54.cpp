/* CL_8026cf54 @ 8026cf54  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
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
struct D_8014904c { char pad0[0x358]; D_8014904c(); };
extern D_8014904c *sda13_g;
void *operator new(unsigned long, const char *, const char *, int, int);
extern char D_8033E328[];
void fn_80149234(D_8014904c *);
void fn_80149a54(D_8014904c *, int, int);
extern "C" D_8014904c *fn_8026cf54(char *self, char **argp) {
    D_8014904c *g; char *s; int i;
    s = *argp;
    if (sda13_g == 0) {
        sda13_g = new (D_8033E328, "GC_HW2_Release_Prefix.h", 0x33, 4) D_8014904c;
        fn_80149234(sda13_g);
    }
    g = sda13_g;
    for (i = 0; i < 7; i++) fn_80149a54(g, i, *(int *)((int)s + i * 4 + 0x38));
    return g;
}

/* CL_802076e8 @ 802076e8  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
static const char *const pre_80306038[] = {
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
"_mark"
};

extern char D_8035B330[];
void fn_8006a260(char *, char *, int);
void fn_802cd2a4(char *, char *);
void fn_802cd314(char *, char *);
void fn_802076e8(char *t) {
    char loc[56];
    fn_802cd314(loc, t + 0x5c);
    fn_802cd2a4(loc, "_mark");
    fn_8006a260(D_8035B330, loc, 1);
}

/* 80098e34 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80098e34 */
#include "match/ctx.h"
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; } B8;
typedef struct { char p[0x3c]; int x3c; char q[0x4c - 0x40]; B8 f; char r[3]; char sub[8]; } O;
extern void fn_8018383c(const char *, void *, int);
extern void fn_8015f5c4(void *, const char *);
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x802f4638
   (a pointer table of the same 18 names survived, at 0x80325728) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
void fn_80098e34(O *o, int v, u8 fl) {
    o->x3c = v;
    o->f.b5 = fl;
    fn_8018383c("MEDUSA_BEAM_SOUND", o->sub, 0);
    fn_8015f5c4(o->sub, "MEDUSA_BEAM_SOUND");
}

/* 8017a248 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8017a248 */
//CPP
#include "match/ctx.h"

struct Obj {
    char pad0[0x28];
    char *p28; unsigned n2c;
    char *p30; int x34;
    int *p38; int x3c;
    unsigned x40, x44, x48;
};
extern "C" void fn_8017d81c(void *, int, const char *);
extern "C" void fn_8017d75c(void *, int, const char *);
extern "C" void fn_8017d6c0(void *, int, const char *);
extern "C" void fn_80066724(void *, int);
extern "C" void *fn_80066840(void *);
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x802fe888
   (pointer tables that survived: 0x80325728 and 0x80323264) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
static const char *headerVerse = "KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo";
/* the operator names of the same header tables (kept as pointer tables at 0x80323264 for another file); here their strings
   follow the verse, from 0x802fea33 */
static const char *comparisonName[6] = { "<", ">", "=", "<=", ">=", "!=" };
static const char *operatorName[4] = { "+", "-", "*", "/" };
extern "C" void *fn_8017a248(Obj *o) {
    unsigned i;
    int j;
    o->x40 = 0;
    o->x44 = 0;
    o->x48 = 0;
    fn_8017d81c(&o->p28, 0x14, "dynamic pickups");
    fn_8017d75c(&o->p30, 0x14, "queued pickups");
    fn_8017d6c0(&o->p38, 0x14, "queued pickup ptrs");
    for (j = 0; j < 20; j++)
        o->p38[j] = (int)(o->p30 + j * 0x38);
    for (i = o->x40; i < o->n2c; i++)
        fn_80066724(o->p28 + i * 0x13c, 0);
    return fn_80066840(o);
}

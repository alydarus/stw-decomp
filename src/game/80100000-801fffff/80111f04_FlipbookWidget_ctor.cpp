/* 80111f04 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func FlipbookWidget_ctor */
//CPP
#include "match/ctx.h"

extern char D_80323258[];
extern char D_80323198[];
extern "C" void __ct__6WidgetFv(void *);
extern "C" void *Memory_Alloc(int, const char *, const char *, int, int);
struct X {
    char pad[0xec];
    void *vt;
    void *buf;
    int a, b, cap, d, e, f;
};
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x802fa548
   (pointer tables that survived: 0x80325728 and 0x80323264) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
static const char *comparisonName[6] = { "<", ">", "=", "<=", ">=", "!=" };
static const char *operatorName[4] = { "+", "-", "*", "/" };
extern "C" X *__ct__14FlipbookWidgetFv(X *self) {
    __ct__6WidgetFv(self);
    self->vt = D_80323198;
    self->a = 0;
    self->b = 0;
    self->cap = 8;
    self->d = 0;
    self->buf = Memory_Alloc(((unsigned)self->cap * 8 + 3) & ~3, D_80323258, "GC_HW2_Release_Prefix.h", 0x38, 4);
    self->e = 0;
    self->f = 0;
    return self;
}

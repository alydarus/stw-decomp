/* 8025dee4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8025dee4 */
#include "match/ctx.h"
/* two RING_POSTs (ringm.h macro form, [FP-CODDOG2] rule 1) */
#include "match/ctx.h"
#include "match/B/ringm.h"
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x8030cb48
   (a pointer table of the same 18 names survived, at 0x80325728) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
/* text of the functions that come before this one in the file, in pool order from 0x8030ccba */
static const char *earlierText[1] = {
    "%s_m%d",
};
typedef struct T { char p[0x28]; char *x28; char p2c[0x54]; int x80; } T;
extern float sda2_m3108;
void fn_8025dee4(T *t) {
    {
        char *m = t->x28;
        struct Ring *r_;
        struct Slot *s;
        s8 i_;
        s8 st_;
        s32 k_;
        r_ = (struct Ring *)(m + 8);
        RING_POST(m, 0x100000, "+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++Failed to find a message??????\n", s)
        *(int *)s = 1;
        s->sender = 1;
        s->flag = 1;
    }
    {
        char *m = t->x28;
        struct Ring *r_;
        struct Slot *s2;
        s8 i_;
        s8 st_;
        s32 k_;
        r_ = (struct Ring *)(m + 8);
        RING_POST(m, 0x20, "+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++Failed to find a message??????\n", s2)
        s2->arg = sda2_m3108;
        *((u8 *)s2 + 4) = 1;
        s2->flag = 1;
    }
    t->x80 = 1;
}

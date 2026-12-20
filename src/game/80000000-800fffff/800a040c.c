/* 800a040c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800a040c */
#include "match/ctx.h"
#include "match/ctx.h"
#include "match/ctx.h"
#include "match/B/ringm.h"
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x802f54d8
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
typedef struct E { char pad0[0x43c]; struct E *next; char pad1[0x548 - 0x440]; char *s; } E;
extern void fn_8012aa40(void *, void *);
extern void fn_80135cc4(void *, void *);
void fn_800a040c(char *o, void *b) {
    int j;
    E *f;
    for (j = 0; j < 8; j++) {
        for (f = *(E **)(o + j * 0x14 + 0x64); f != 0; f = f->next) {
            char *m = f->s;
            struct Ring *r_;
            struct Slot *s;
            s8 i_;
            s8 st_;
            s32 k_;
            fn_8012aa40(*(void **)(m + 0x104), b);
            fn_80135cc4(*(void **)(m + 0x108), b);
            r_ = (struct Ring *)(m + 8);
            RING_POST(m, 0x40000, "+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++Failed to find a message??????\n", s)
            *(u8 *)s = 0;
            *((u8 *)s + 4) = 1;
            s->flag = 1;
        }
    }
}

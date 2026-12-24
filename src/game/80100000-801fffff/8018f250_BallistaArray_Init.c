/* 8018f250 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func BallistaArray_Init */
#include "match/ctx.h"
static const char *const pre_802ff5b0[] = {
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
"ballistas"
};
typedef unsigned int u32;
typedef struct { int *arr; u32 cnt; } O;
void BallistaArray_Allocate(O *, int, const char *);
static inline void body(O *o, u32 z) {
    u32 i;
    for (i = z; i < o->cnt; i++) o->arr[i] = z;
}
void BallistaArray_Init(O *o, int a) {
    BallistaArray_Allocate(o, a, "ballistas");
    body(o, 0);
}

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
/* GC 8006901c puts ET_BALLISTA3 pointers into this array via 8018f2b4. */
typedef struct Ballista3 Ballista3;
typedef struct { Ballista3 **items; u32 count; } BallistaArray;
void BallistaArray_Allocate(BallistaArray *, int, const char *);
static inline void Clear(BallistaArray *array) {
    u32 i;
    for (i = 0; i < array->count; i++) array->items[i] = 0;
}
void BallistaArray_Init(BallistaArray *array, int capacity) {
    BallistaArray_Allocate(array, capacity, "ballistas");
    Clear(array);
}

/* the texts at the end of the pool of this unit; no function of the program reads them */
static const char *unreadText[1] = {
    "GC_HW2_Release_Prefix.h",
};

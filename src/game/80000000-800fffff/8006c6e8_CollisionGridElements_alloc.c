/* CollisionGridElements_alloc @ 8006c6e8 EXACT GC/2.7 -O4,s -str pool (lin.py lifter); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Evidence: 8006c124 passes the text "collision grid elements". */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
static const char *const pre_802ee728[] = {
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
"",
"OLFS\\WAYPT_INDICES.IND",
"environment_load.cpp",
"pathfinder sort pad",
"OLFS\\PLANES.COL",
"GC_HW2_Release_Prefix.h"
};

/* owned array: pointer and element count */
typedef struct CollisionGridElements {
    int *data;
    int count;
} CollisionGridElements;
extern char D_803174D0[];    /* name of this file */
extern void *Memory_Alloc(u32 size, const char *file, const char *header, int line, int);
/* name says what the memory is for; the release build does not use it */
void CollisionGridElements_alloc(CollisionGridElements *a, int n, const char *name) {
    a->data = Memory_Alloc(n * 4, D_803174D0, "GC_HW2_Release_Prefix.h", 0x38, 4);
    a->count = n;
}

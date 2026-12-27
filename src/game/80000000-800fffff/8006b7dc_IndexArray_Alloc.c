/* WaypointList_alloc @ 8006b7dc EXACT GC/2.7 -O4,s -str pool (lin.py lifter); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Evidence: 8006c124 passes the text "dependent waypoints". 80067ad0 also uses this four-byte array for "ladder handles". */
/* Name: allocates an array of words with its count; the pair of IndexArray_Free; names such as "ladder handles", "multimanager targets".
   */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
static const char *const pre_802edc2c[] = {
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

/* owned array: pointer and element count */
typedef struct IntArray {
    int *data;
    int count;
} IntArray;
extern char D_80316E10[];    /* name of this file */
extern void *Memory_Alloc(u32 size, const char *file, const char *header, int line, int);
/* name says what the memory is for; the release build does not use it */
void IndexArray_Alloc(IntArray *a, int n, const char *name) {
    a->data = Memory_Alloc(n * 4, D_80316E10, "GC_HW2_Release_Prefix.h", 0x38, 4);
    a->count = n;
}

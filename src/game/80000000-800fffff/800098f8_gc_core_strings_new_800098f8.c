/* gc_core_strings_new_800098f8 @ 800098f8 EXACT GC/2.7 -O4,s -str pool (hand, smA.py) */
static const char *const pre_[] = {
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
"COMPRESSED_PIXEL_FORMAT_COUNT"
};

extern char D_80311570[];
extern void *fn_80268b30(int, char *, const char *, int, int);
typedef struct V21 { void *data; int n; int m; unsigned cap; int d; } V21;
V21 *fn_800098f8(V21 *t, unsigned c) {
    t->n = 0; t->m = 0;
    t->cap = c ? c : 8;
    t->d = 0;
    t->data = fn_80268b30((t->cap * 4 + 3) & ~3, D_80311570, "GC_HW2_Release_Prefix.h", 0x38, 4);
    return t;
}

/* flipbook_new_800612c4 @ 800612c4 EXACT GC/2.7 -O4,s -str pool (hand, smA.py) */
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

typedef struct F20 { char *name; int a; int b; int c; } F20;
extern int strlen(const char *);
extern char *strcpy(char *, const char *);
extern char D_80316CA0[];
extern void *gcmm20(int, char *, const char *, int, int);
void fn_800612c4(F20 *f, char *name, int a, int b, int c) {
    int n = strlen(name) + 1;
    f->name = (char *)gcmm20(n, D_80316CA0, "GC_HW2_Release_Prefix.h", 0x38, 4);
    strcpy(f->name, name);
    f->a = a;
    f->b = b;
    f->c = c;
}

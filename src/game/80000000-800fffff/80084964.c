/* 80084964 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80084964 */
#include "match/ctx.h"
typedef unsigned int u32;
typedef struct H { char p[4]; u32 x4; } H;
typedef struct T { char p[4]; H *x4; char *x8; int xc; } T;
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
"COMPRESSED_PIXEL_FORMAT_COUNT",
"gc_texture_file.cpp",
"invalid version number for texture palette"
};
extern char D_80318248[];
extern T D_80384bc8[];
extern int sda_m73d0;
extern void fn_80269024(void);
extern void fn_80269028(void);
extern char *fn_802cd314(char *, const char *);
extern u32 fn_802cd3cc(const char *);
extern int fn_802d2188(const char *, const char *);
extern char *fn_802cd10c(const char *, int);
extern char *fn_802cd2a4(char *, const char *);
extern void fn_80006ed8(void);
extern void fn_800848c4(H **, char *);
extern char *fn_80268b30(u32, char *, char *, int, int);
extern char *fn_802cd0c4(const char *, int);
extern int fn_802d2168(const char *, const char *, int);
extern void fn_802bc344(H *, char *, u32);
extern char *fn_802cd05c(const char *, const char *);
extern void fn_802b998c(char *, int, int);
u32 fn_80084964(char *name, T **out) {
    char buf[0x208];
    u32 i;
    char *p;
    fn_80269024();
    fn_802cd314(buf, name);
    if (fn_802cd3cc(buf) > 4 && fn_802d2188(buf + fn_802cd3cc(buf) - 4, ".tm2") == 0) {
        fn_802cd314(buf + fn_802cd3cc(buf) - 4, ".tpl");
    }
    if (fn_802cd10c(buf, '.') == 0) fn_802cd2a4(buf, ".tpl");
    *out = &D_80384bc8[sda_m73d0++];
    (*out)->x4 = 0;
    fn_80006ed8();
    fn_800848c4(&(*out)->x4, buf);
    fn_80269028();
    fn_80006ed8();
    (*out)->x8 = fn_80268b30((*out)->x4->x4 << 5, D_80318248, "GC_HW2_Release_Prefix.h", 0x38, 4);
    if ((p = fn_802cd0c4(buf, '\\')) != 0 && fn_802d2168(p, "\\env", 4) == 0) {
        (*out)->xc = 7;
    } else {
        (*out)->xc = 5;
    }
    for (i = 0; i < (*out)->x4->x4; i++) {
        fn_802bc344((*out)->x4, (*out)->x8 + i * 0x20, i);
        if (fn_802cd05c(buf, "fe_")) fn_802b998c((*out)->x8 + i * 0x20, 0, 0);
    }
    return (*out)->x4->x4;
}

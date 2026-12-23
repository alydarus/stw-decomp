/* __ct__8AresKindFv @ 80096ca4  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__8AresKindFv */
/* Name (gama20000, PR 180): 8005b868 selects this constructor for CT_ARES (52); it installs the class table 8031b238. */
#include "match/ctx.h"
typedef unsigned char u8;
typedef signed char s8;
typedef float f32;
typedef struct M44 { f32 m[4][4]; } M44;
typedef struct { int a, b; } P2;
typedef struct O {
    void *x0;
    char p4[0x2c - 4];
    char *x2c, *x30, *x34, *x38, *x3c;
    f32 x40, x44, x48;
    char p4c[0x50 - 0x4c];
    char *x50;
    int x54;
    int x58;
    char p5c[4];
    int x60;
    int x64;
    char p68[4];
    char x6c[0x284 - 0x6c];
    char x284[0x49c - 0x284];
    char x49c[0x6b4 - 0x49c];
    char x6b4[0x8cc - 0x6b4];
    char x8cc[0xae4 - 0x8cc];
    int xae4[5];
    int xaf8;
    u8 xafc;
    u8 xafd;
    char pafe[2];
    int xb00;
    int xb04;
    char *xb08;
    u8 xb0c, xb0d, xb0e, xb0f;
    u8 xb10;
    char pb11[3];
    M44 xb14;
} O;
extern char D_8031b238[];
extern char D_80316cc4[], D_80316cd0[];
extern M44 D_8034c0fc;
extern s8 sda_m7939;
extern char D_80318280[];
extern char D_8031af98[];
extern char D_80359ce0[];
extern f32 sda2_m6cb8, sda2_m6c90, sda2_m6ca8;
extern void fn_8008e79c(O *);
extern void fn_8009799c(int *);
extern void idx_8020c7f8(void *);
extern void fn_8020c844(void *, char *, int);
extern void fn_8020e388(int *, char *);
extern char *strcpy(char *, const char *);
extern char *strcat(char *, const char *);
extern void *fn_80268b30(int, char *, char *, int, int);
extern void *fn_8003b85c(void *, int, char *);
extern P2 *Table_get_word(void *, int);
extern void fn_802582cc(void);
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x802f4320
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
/* text of the functions that come before this one in the file, in pool order from 0x802f44a9 */
static const char *earlierText[27] = {
    "standard",
    "shiney",
    "metallic",
    "shadow",
    "body\\",
    "BONES.CAS",
    "GC_HW2_Release_Prefix.h",
    "TEXTURE",
    "TEXTURE_EXTRAS",
    "face",
    "SHA",
    ".cas",
    "spear\\variation_2\\",
    "shield\\variation_2\\",
    "sword\\variation_2\\",
    "axe\\variation_1\\",
    "2.CAS",
    ".CAS",
    "%sTYPE%d",
    "wings",
    "body_standard.CAS",
    "body_standard",
    "body_shiney",
    "extras_standard",
    "extras_shiney",
    "body",
    "extras",
};
O *__ct__8AresKindFv(O *o) {
    char buf[0x100];
    void *p;
    int i;
    fn_8008e79c(o);
    fn_8009799c(&o->x54);
    o->x50 = D_8031b238;
    o->x2c = D_8031b238 + 8;
    o->x30 = D_8031b238 + 0x14;
    o->x34 = D_8031b238 + 0x20;
    o->x38 = D_8031b238 + 0x2c;
    o->x3c = D_8031b238 + 0x38;
    o->x54 = 0;
    o->x58 = 0;
    o->x60 = 0;
    o->x64 = 0;
    idx_8020c7f8(o->x6c);
    idx_8020c7f8(o->x284);
    idx_8020c7f8(o->x49c);
    idx_8020c7f8(o->x6b4);
    idx_8020c7f8(o->x8cc);
    o->xb08 = D_80316cc4;
    o->xb00 = 0;
    o->xb08 = D_80316cd0;
    if (!sda_m7939) {
        D_8034c0fc.m[0][0] = 1.0f;
        D_8034c0fc.m[0][1] = 0.0f;
        D_8034c0fc.m[0][2] = 0.0f;
        D_8034c0fc.m[0][3] = 0.0f;
        D_8034c0fc.m[1][0] = 0.0f;
        D_8034c0fc.m[1][1] = 1.0f;
        D_8034c0fc.m[1][2] = 0.0f;
        D_8034c0fc.m[1][3] = 0.0f;
        D_8034c0fc.m[2][0] = 0.0f;
        D_8034c0fc.m[2][1] = 0.0f;
        D_8034c0fc.m[2][2] = 1.0f;
        D_8034c0fc.m[2][3] = 0.0f;
        D_8034c0fc.m[3][0] = 0.0f;
        D_8034c0fc.m[3][1] = 0.0f;
        D_8034c0fc.m[3][2] = 0.0f;
        D_8034c0fc.m[3][3] = 1.0f;
        sda_m7939 = 1;
    }
    o->xb14 = D_8034c0fc;
    o->xb10 = 0;
    o->xb0c = 0xff;
    o->xb0d = 0xff;
    o->xb0e = 0xff;
    o->xb0f = 0xff;
    o->xafc = 0;
    for (i = 0; i < 5; i++) o->xae4[i] = 0;
    o->xaf8 = 0x34;
    o->x40 = 0.6f;
    o->x44 = 4.0f;
    o->x48 = 1.5f;
    strcpy(buf, D_80318280 + (o->xaf8 << 6));
    strcat(buf, "body_standard.CAS");
    p = fn_80268b30(0x67c, D_8031af98, "GC_HW2_Release_Prefix.h", 0x33, 4);
    if (p) p = fn_8003b85c(p, o->xaf8, buf);
    o->x0 = p;
    strcpy(buf, D_80318280 + (o->xaf8 << 6));
    strcat(buf, "body_standard");
    fn_8020c844(o->x6c, buf, 0);
    strcpy(buf, D_80318280 + (o->xaf8 << 6));
    strcat(buf, "body_shiney");
    fn_8020c844(o->x49c, buf, 2);
    strcpy(buf, D_80318280 + (o->xaf8 << 6));
    strcat(buf, "extras_standard");
    fn_8020c844(o->x284, buf, 0);
    strcpy(buf, D_80318280 + (o->xaf8 << 6));
    strcat(buf, "extras_shiney");
    fn_8020c844(o->x6b4, buf, 2);
    strcpy(buf, D_80318280 + (o->xaf8 << 6));
    strcat(buf, "body");
    fn_8020e388(&o->x54, buf);
    strcpy(buf, D_80318280 + (o->xaf8 << 6));
    strcat(buf, "extras");
    fn_8020e388(&o->x60, buf);
    strcpy(buf, D_80318280 + (o->xaf8 << 6));
    strcat(buf, "shadow");
    fn_8020c844(o->x8cc, buf, 0);
    o->xafd = 0;
    {
        P2 *r = Table_get_word(D_80359ce0 + 0x18, 0x2d);
        o->xb00 = r->a;
        o->xb04 = r->b;
    }
    o->xb10 = 1;
    fn_802582cc();
    return o;
}

/* 80096528 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80096528 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { char p[0x54]; int x54; int x58; char p5c[4]; int x60; int x64; char p68[4]; char x6c[0x284 - 0x6c]; char x284[0x49c - 0x284]; int x49c; int x4a0; } O;
typedef struct { void *x0; char p4[0x28]; void *x2c, *x30, *x34, *x38, *x3c; char p40[0x10]; void *x50; } OV;
extern char D_8031b2a0[];
extern char D_80318280[][64];
extern char D_803197c0[][64];
extern char D_8031af98[];
extern void fn_8008e79c(O *);
extern void idx_8020c7f8(char *);
extern char *strcpy(char *, const char *);
extern char *strcat(char *, const char *);
extern void *fn_80268b30(int, char *, const char *, int, int);
extern void *fn_8003b85c(void *, int, char *);
extern void fn_8020c844(char *, char *, int);
extern void fn_8020e388(int *, char *);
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
static const char *earlierText[20] = {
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
};
O *fn_80096528(O *o) {
    char buf[0x100];
    void *p;
    fn_8008e79c(o);
    ((OV *)o)->x50 = D_8031b2a0;
    ((OV *)o)->x2c = D_8031b2a0 + 8;
    ((OV *)o)->x30 = D_8031b2a0 + 0x14;
    ((OV *)o)->x34 = D_8031b2a0 + 0x20;
    ((OV *)o)->x38 = D_8031b2a0 + 0x2c;
    ((OV *)o)->x3c = D_8031b2a0 + 0x38;
    o->x54 = 0;
    o->x58 = 0;
    o->x60 = 0;
    o->x64 = 0;
    idx_8020c7f8(o->x6c);
    idx_8020c7f8(o->x284);
    o->x49c = 0;
    o->x4a0 = 0x39;
    strcpy(buf, D_80318280[o->x4a0]);
    strcat(buf, D_803197c0[o->x4a0]);
    strcat(buf, ".CAS");
    p = fn_80268b30(0x67c, D_8031af98, "GC_HW2_Release_Prefix.h", 0x33, 4);
    if (p) p = fn_8003b85c(p, o->x4a0, buf);
    ((OV *)o)->x0 = p;
    strcpy(buf, D_80318280[o->x4a0]);
    strcat(buf, D_803197c0[o->x4a0]);
    fn_8020c844(o->x6c, buf, 0);
    strcpy(buf, D_80318280[o->x4a0]);
    strcat(buf, "wings");
    fn_8020c844(o->x284, buf, 0);
    strcpy(buf, D_80318280[o->x4a0]);
    strcat(buf, D_803197c0[o->x4a0]);
    fn_8020e388(&o->x54, buf);
    strcpy(buf, D_80318280[o->x4a0]);
    strcat(buf, "wings");
    fn_8020e388(&o->x60, buf);
    return o;
}

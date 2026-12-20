/* 80095504 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80095504 */
#include "match/ctx.h"
typedef struct { char p[0x54]; int x54; int x58; char p5c[4]; char x60[0x278 - 0x60]; char x278[0x490 - 0x278]; char x490[0x6a8 - 0x490]; int x6a8; int x6ac; } O;
typedef struct { void *x0; char p4[0x28]; void *x2c, *x30, *x34, *x38, *x3c; float x40, x44, x48; char p4c[4]; void *x50; } OV;
extern char D_8031b3d8[];
extern char D_80318280[][64];
extern char D_803197c0[][64];
extern char D_8031af98[];
extern float sda2_m6c94;
extern float sda2_m6c90;
extern void fn_8008e79c(O *);
extern void fn_8009799c(void *);
extern void fn_8020c7f8(char *);
extern char *fn_802cd314(char *, const char *);
extern char *fn_802cd2a4(char *, const char *);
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
static const char *earlierText[18] = {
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
};
O *fn_80095504(O *o) {
    char buf[0x100];
    void *p;
    fn_8008e79c(o);
    fn_8009799c(&o->x54);
    ((OV *)o)->x50 = D_8031b3d8;
    ((OV *)o)->x2c = D_8031b3d8 + 8;
    ((OV *)o)->x30 = D_8031b3d8 + 0x14;
    ((OV *)o)->x34 = D_8031b3d8 + 0x20;
    ((OV *)o)->x38 = D_8031b3d8 + 0x2c;
    ((OV *)o)->x3c = D_8031b3d8 + 0x38;
    o->x54 = 0;
    o->x58 = 0;
    fn_8020c7f8(o->x60);
    fn_8020c7f8(o->x278);
    fn_8020c7f8(o->x490);
    o->x6a8 = 0;
    o->x6ac = 9;
    ((OV *)o)->x40 = 0.5f;
    ((OV *)o)->x44 = 4.0f;
    ((OV *)o)->x48 = 0.5f;
    fn_802cd314(buf, D_80318280[o->x6ac]);
    fn_802cd2a4(buf, D_803197c0[o->x6ac]);
    fn_802cd2a4(buf, ".CAS");
    p = fn_80268b30(0x67c, D_8031af98, "GC_HW2_Release_Prefix.h", 0x33, 4);
    if (p) p = fn_8003b85c(p, o->x6ac, buf);
    ((OV *)o)->x0 = p;
    fn_802cd314(buf, D_80318280[o->x6ac]);
    fn_802cd2a4(buf, D_803197c0[o->x6ac]);
    fn_8020c844(o->x60, buf, 0);
    fn_802cd314(buf, D_80318280[o->x6ac]);
    fn_802cd2a4(buf, D_803197c0[o->x6ac]);
    fn_8020e388(&o->x54, buf);
    fn_802cd314(buf, D_80318280[o->x6ac]);
    fn_802cd2a4(buf, "shiney");
    fn_8020c844(o->x278, buf, 1);
    fn_802cd314(buf, D_80318280[o->x6ac]);
    fn_802cd2a4(buf, "shadow");
    fn_8020c844(o->x490, buf, 0);
    return o;
}

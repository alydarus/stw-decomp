/* 800959b4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800959b4 */
#include "match/ctx.h"
typedef struct { char p[0x10]; } S58;
typedef struct { void *x0; char p4[0x2c - 4]; char *x2c, *x30, *x34, *x38, *x3c; char p40[0x10]; char *x50; int x54; S58 x58; char p68[0x270 - 0x68]; char x270[4]; int x274; char p278[4]; int x27c; } O;
extern char D_8031b370[];
extern char D_80318280[];
extern char D_803197c0[];
extern char D_8031af98[];
extern void fn_8008e79c(O *);
extern void fn_8020c7f8(S58 *);
extern void fn_802cd314(char *, char *);
extern void fn_802cd2a4(char *, char *);
extern void *fn_80268b30(int, char *, char *, int, int);
extern void *fn_8003b85c(void *, int, char *);
extern void fn_8020c844(S58 *, char *, int);
extern void fn_8020e388(char *, char *);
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
O *fn_800959b4(O *o) {
    char buf[0xf8];
    void *p;
    fn_8008e79c(o);
    o->x50 = D_8031b370;
    o->x2c = D_8031b370 + 8;
    o->x30 = D_8031b370 + 0x14;
    o->x34 = D_8031b370 + 0x20;
    o->x38 = D_8031b370 + 0x2c;
    o->x3c = D_8031b370 + 0x38;
    fn_8020c7f8(&o->x58);
    *(int *)o->x270 = 0;
    o->x274 = 0;
    o->x54 = 0;
    o->x27c = 10;
    fn_802cd314(buf, D_80318280 + o->x27c * 64);
    fn_802cd2a4(buf, D_803197c0 + o->x27c * 64);
    fn_802cd2a4(buf, ".CAS");
    p = fn_80268b30(0x67c, D_8031af98, "GC_HW2_Release_Prefix.h", 0x33, 4);
    if (p) p = fn_8003b85c(p, o->x27c, buf);
    o->x0 = p;
    fn_802cd314(buf, D_80318280 + o->x27c * 64);
    fn_802cd2a4(buf, D_803197c0 + o->x27c * 64);
    fn_8020c844(&o->x58, buf, 0);
    fn_802cd314(buf, D_80318280 + o->x27c * 64);
    fn_802cd2a4(buf, D_803197c0 + o->x27c * 64);
    fn_8020e388(o->x270, buf);
    return o;
}

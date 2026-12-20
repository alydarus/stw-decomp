/* 80094a38 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80094a38 */
#include "match/ctx.h"
typedef unsigned int u32;
typedef struct { char p[0x54]; int x54; int x58; int x5c; char x60[0x278 - 0x60]; int x278; } O;
typedef struct { void *x0; char p4[0x28]; void *x2c, *x30, *x34, *x38, *x3c; float x40, x44, x48; char p4c[4]; void *x50; } OV;
extern char D_8031b4a8[];
extern char D_80318280[][64];
extern char D_803197c0[][64];
extern char D_8031af98[];
extern char *sda_m72f0;
extern void fn_8008e79c(O *);
extern void fn_8009799c(void *);
extern void fn_8020c7f8(char *);
extern char *fn_802cd314(char *, const char *);
extern char *fn_802cd2a4(char *, const char *);
extern void *fn_80268b30(int, char *, const char *, int, int);
extern void *fn_8003b85c(void *, int, char *);
extern void fn_8020c844(char *, char *, int);
extern void fn_8020e388(char *, char *);
extern void *fn_802c3214(void *, char *, void *, int, u32);
extern void fn_80098998(void);
extern void fn_800988c0(void);
extern int fn_802c9f14(char *, const char *, ...);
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
static const char *earlierText[19] = {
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
};
O *fn_80094a38(O *o, int k) {
    char buf[0x100];
    void *p;
    int i;
    fn_8008e79c(o);
    fn_8009799c(&o->x54);
    ((OV *)o)->x50 = D_8031b4a8;
    ((OV *)o)->x2c = D_8031b4a8 + 8;
    ((OV *)o)->x30 = D_8031b4a8 + 0x14;
    ((OV *)o)->x34 = D_8031b4a8 + 0x20;
    ((OV *)o)->x38 = D_8031b4a8 + 0x2c;
    ((OV *)o)->x3c = D_8031b4a8 + 0x38;
    o->x58 = 0;
    o->x54 = 0;
    o->x5c = 0;
    fn_8020c7f8(o->x60);
    o->x278 = k;
    ((OV *)o)->x40 = 0.01f;
    ((OV *)o)->x44 = 0.01f;
    ((OV *)o)->x48 = 0.01f;
    fn_802cd314(buf, D_80318280[o->x278]);
    fn_802cd2a4(buf, D_803197c0[o->x278]);
    fn_802cd2a4(buf, ".CAS");
    p = fn_80268b30(0x67c, D_8031af98, "GC_HW2_Release_Prefix.h", 0x33, 4);
    if (p) p = fn_8003b85c(p, o->x278, buf);
    ((OV *)o)->x0 = p;
    fn_802cd314(buf, D_80318280[o->x278]);
    fn_802cd2a4(buf, D_803197c0[o->x278]);
    fn_8020c844(o->x60, buf, 0);
    if (sda_m72f0 == 0) {
        sda_m72f0 = fn_802c3214(fn_80268b30(0x4c, D_8031af98, "GC_HW2_Release_Prefix.h", 0x38, 4), (char *)fn_80098998, fn_800988c0, 0xc, 5);
        for (i = 0; i < 4; i++) {
            fn_802c9f14(buf, "%sTYPE%d", D_80318280[1], i + 1);
            fn_8020e388(sda_m72f0 + i * 0xc, buf);
        }
        fn_802cd314(buf, D_80318280[0x43]);
        fn_802cd2a4(buf, D_803197c0[0x43]);
        fn_8020e388(sda_m72f0 + 0x30, buf);
    }
    return o;
}

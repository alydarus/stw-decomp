/* __ct__9TalosKindFii @ 80097504  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__9TalosKindFii */
/* Name (gama20000, PR 180): 8005b990 selects this constructor for CT_TALOS (76); it installs the class table 8031b1d0. */
#include "match/ctx.h"
typedef struct { void *x0; char p4[0x28]; void *x2c, *x30, *x34, *x38, *x3c; char p40[0x10]; void *x50; int x54; int x58; char x5c[0x218]; char x274[0x218]; char x48c[0x6a4 - 0x48c]; char x6a4[0xc]; char x6b0[0xc]; int x6bc; char x6c0[4]; char x6c4[0x40]; } O;
extern char D_8031b1d0[];
extern char D_80318280[][64];
extern char D_803197c0[][64];
extern char D_8031af98[];
extern void fn_8008e79c(O *);
extern void fn_8009799c(void *);
extern void idx_8020c7f8(void *);
extern void __dt__13Grid_8020d9e8Fv(void *);
extern void fn_80098998(void *);
extern void __dt__10N_800988c0Fv(void *);
extern void __construct_array(void *, void *, void *, int, int);
extern char *strcpy(char *, const char *);
extern char *strcat(char *, const char *);
extern void *fn_80268b30(int, char *, const char *, int, int);
extern void *fn_8003b85c(void *, int, char *);
extern void fn_8020c844(void *, char *, int);
extern void fn_8020e388(void *, char *);
extern void __ct__8FileNameFiPCc(char *, int, char *);
extern void fn_8008ea34(char *, void *);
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
static const char *earlierText[30] = {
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
    "1.CAS",
    "1",
    "2",
};
O *__ct__9TalosKindFii(O *o, int k, int a) {
    char buf2[0x110];
    char buf[0x100];
    void *p;
    fn_8008e79c(o);
    fn_8009799c(&o->x54);
    o->x50 = D_8031b1d0;
    o->x2c = D_8031b1d0 + 8;
    o->x30 = D_8031b1d0 + 0x14;
    o->x34 = D_8031b1d0 + 0x20;
    o->x38 = D_8031b1d0 + 0x2c;
    o->x3c = D_8031b1d0 + 0x38;
    __construct_array(o->x5c, idx_8020c7f8, __dt__13Grid_8020d9e8Fv, 0x218, 2);
    idx_8020c7f8(o->x48c);
    __construct_array(o->x6a4, fn_80098998, __dt__10N_800988c0Fv, 0xc, 2);
    o->x54 = 0;
    o->x58 = k;
    strcpy(buf, D_80318280[k]);
    strcat(buf, D_803197c0[k]);
    strcat(buf, "1.CAS");
    p = fn_80268b30(0x67c, D_8031af98, "GC_HW2_Release_Prefix.h", 0x33, 4);
    if (p) p = fn_8003b85c(p, k, buf);
    o->x0 = p;
    strcpy(buf, D_80318280[k]);
    strcat(buf, D_803197c0[k]);
    strcat(buf, "1");
    fn_8020c844(o->x5c, buf, 0);
    strcpy(buf, D_80318280[k]);
    strcat(buf, D_803197c0[k]);
    strcat(buf, "2");
    fn_8020c844(o->x274, buf, 0);
    strcpy(buf, D_80318280[k]);
    strcat(buf, D_803197c0[k]);
    strcat(buf, "1");
    fn_8020e388(o->x6a4, buf);
    strcpy(buf, D_80318280[k]);
    strcat(buf, D_803197c0[k]);
    strcat(buf, "2");
    fn_8020e388(o->x6b0, buf);
    __ct__8FileNameFiPCc(buf2, k, D_80318280[k]);
    strcpy(o->x6c4, D_80318280[k]);
    fn_8008ea34(buf2, o->x6c0);
    o->x6bc = a;
    return o;
}

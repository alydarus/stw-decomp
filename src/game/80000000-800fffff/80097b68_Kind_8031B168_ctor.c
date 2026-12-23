/* __ct__13Kind_8031B168Fiii @ 80097b68  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__13Kind_8031B168Fiii */
/* Name (gama20000, PR 180): constructor that installs the class table 8031b168; 8005bacc passes a third argument in r6, which the body does not read. */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { void *x0; char p4[0x28]; void *x2c, *x30, *x34, *x38, *x3c; char p40[0x10]; void *x50; char x54[0xf38 - 0x54]; int xf38, xf3c; char pf40[4]; int xf44; int xf48; int xf4c, xf50, xf54, xf58; } O;
typedef struct { int *x0; int x4; } H;
typedef struct { int x0, x4; } Z;
extern char D_8031b168[];
extern char D_80318280[][64];
extern char D_803197c0[][64];
extern char D_8031af98[];
extern u8 sda_m72db;
extern H *sda_m72d4;
extern Z *sda_m72d8;
extern void fn_8008e79c(O *);
extern void fn_80084964(char *, int **);
extern void idx_8020e104(void *);
extern char *strcpy(char *, const char *);
extern char *strcat(char *, const char *);
extern void *fn_80268b30(int, char *, const char *, int, int);
extern void *fn_8003b85c(void *, int, char *);
extern void fn_8020daf8(void *, char *, int);
extern void fn_8020e388(void *, char *);
extern void fn_802731e8(void *, char *);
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
static const char *earlierText[33] = {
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
    "DATA\\GENERIC_GRAPHICS\\TEXTURES\\",
    "ENV.TM2",
    "DATA\\CHR_MDLS\\STONE\\STONE",
};
O *__ct__13Kind_8031B168Fiii(O *o, int k, int a) {
    char *nm;
    char buf[0x100];
    char path[0x100];
    int *h;
    void *p;
    fn_8008e79c(o);
    if (!sda_m72db) {
        strcpy(path, "DATA\\GENERIC_GRAPHICS\\TEXTURES\\");
        strcat(path, "ENV.TM2");
        h = 0;
        fn_80084964(path, &h);
        (*h)++;
        p = fn_80268b30(8, D_8031af98, "GC_HW2_Release_Prefix.h", 0x33, 4);
        if (p) {
            ((H *)p)->x0 = h;
            ((H *)p)->x4 = 0;
        }
        sda_m72d4 = p;
        strcpy(path, "DATA\\CHR_MDLS\\STONE\\STONE");
        p = fn_80268b30(0xc, D_8031af98, "GC_HW2_Release_Prefix.h", 0x33, 4);
        if (p) {
            ((Z *)p)->x0 = 0;
            ((Z *)p)->x4 = 0;
        }
        sda_m72d8 = p;
        fn_8020e388(sda_m72d8, path);
        sda_m72db = 1;
    }
    o->x50 = D_8031b168;
    o->x2c = D_8031b168 + 8;
    o->x30 = D_8031b168 + 0x14;
    o->x34 = D_8031b168 + 0x20;
    o->x38 = D_8031b168 + 0x2c;
    o->x3c = D_8031b168 + 0x38;
    idx_8020e104(o->x54);
    o->xf38 = 0;
    o->xf3c = 0;
    o->xf4c = 0;
    o->xf50 = 0;
    o->xf54 = 0;
    o->xf58 = 0;
    o->xf44 = k;
    nm = D_80318280[k];
    strcpy(buf, nm);
    strcat(buf, D_803197c0[k]);
    strcat(buf, ".CAS");
    p = fn_80268b30(0x67c, D_8031af98, "GC_HW2_Release_Prefix.h", 0x33, 4);
    if (p) p = fn_8003b85c(p, k, buf);
    o->x0 = p;
    strcpy(buf, nm);
    strcat(buf, D_803197c0[k]);
    fn_8020daf8(o->x54, buf, 1);
    strcpy(buf, nm);
    strcat(buf, D_803197c0[k]);
    fn_8020e388(&o->xf38, buf);
    o->xf48 = a;
    strcpy(buf, nm);
    strcat(buf, "face");
    fn_802731e8(&o->xf4c, buf);
    return o;
}

/* 80093b04 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80093b04 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { void *x0; char p4[0x28]; void *x2c, *x30, *x34, *x38, *x3c; float x40, x44, x48; u8 x4c; char p4d[3]; void *x50; int x54, x58, x5c, x60; int x64; int x68; } O;
typedef struct { char p[0x4c]; u8 cnt[0x55]; char pa1[3]; void *a[0x55]; void *b[0x55]; } G;
typedef struct { int x0, x4; } Z;
extern char D_8031b578[];
extern char D_8038b178[];
extern char D_80318280[][64];
extern char D_803197c0[][64];
extern char D_8031af98[];
extern u8 sda_m72f3;
extern void fn_8008e79c(O *);
extern void fn_8009799c(void *);
extern char *fn_802cd314(char *, const char *);
extern char *fn_802cd2a4(char *, const char *);
extern void *fn_80268b30(int, char *, const char *, int, int);
extern void *fn_8003b85c(void *, int, char *);
extern void *fn_8020e104(void *);
extern void fn_8020daf8(void *, char *, int);
extern void fn_8020e388(void *, char *);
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
static const char *earlierText[17] = {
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
};

static char spad[0x4c];
static u8 CNT[0x55];
static void *ARA[0x55];
static void *ARB[0x55];
void *use_spad(int i) { if (i == 0) return spad; if (i == 1) return CNT; if (i == 2) return ARA; return ARB; }
O *fn_80093b04(O *o, int k, int a) {
    char buf[0x100];
    void *p;
    fn_8008e79c(o);
    fn_8009799c(&o->x54);
    o->x50 = D_8031b578;
    o->x2c = D_8031b578 + 8;
    o->x30 = D_8031b578 + 0x14;
    o->x34 = D_8031b578 + 0x20;
    o->x38 = D_8031b578 + 0x2c;
    o->x3c = D_8031b578 + 0x38;
    o->x54 = 0;
    o->x5c = 0;
    o->x58 = 0;
    o->x60 = 0;
    if (!sda_m72f3) {
        int i;
        for (i = 0; i < 0x55; i++) CNT[i] = 0;
        sda_m72f3 = 1;
    }
    o->x64 = k;
    if ((unsigned)(k - 0x2e) <= 1 || k == 0x30) {
        o->x40 = 1.0f;
        o->x44 = 3.3f;
        o->x48 = 1.5f;
    }
    o->x4c = 1;
    fn_802cd314(buf, D_80318280[k]);
    fn_802cd2a4(buf, D_803197c0[k]);
    fn_802cd2a4(buf, "2.CAS");
    p = fn_80268b30(0x67c, D_8031af98, "GC_HW2_Release_Prefix.h", 0x33, 4);
    if (p) p = fn_8003b85c(p, k, buf);
    o->x0 = p;
    if (!CNT[o->x64]) {
        fn_802cd314(buf, D_80318280[k]);
        fn_802cd2a4(buf, D_803197c0[k]);
        p = fn_80268b30(0xee4, D_8031af98, "GC_HW2_Release_Prefix.h", 0x33, 4);
        if (p) p = fn_8020e104(p);
        ARB[o->x64] = p;
        fn_8020daf8(ARB[o->x64], buf, 0);
        fn_802cd314(buf, D_80318280[k]);
        fn_802cd2a4(buf, D_803197c0[k]);
        p = fn_80268b30(0xc, D_8031af98, "GC_HW2_Release_Prefix.h", 0x33, 4);
        if (p) {
            ((Z *)p)->x0 = 0;
            ((Z *)p)->x4 = 0;
        }
        ARA[o->x64] = p;
        fn_8020e388(ARA[o->x64], buf);
    }
    CNT[o->x64]++;
    o->x68 = a;
    return o;
}

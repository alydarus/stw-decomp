/* 8009799c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8009799c */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { int x0; } R;
typedef struct { R *x0; int x4; } P;
typedef struct { int x0; int x4; int x8; } Q;
extern u8 sda_m72db;
extern P *sda_m72d4;
extern Q *sda_m72d8;
extern char D_802f4320[];
extern char D_8031af98[];
extern void fn_802cd314(char *, char *);
extern void fn_802cd2a4(char *, char *);
extern void fn_80084964(char *, R **);
extern void *fn_80268b30(int, char *, char *, int, int);
extern void fn_8020e388(Q *, char *);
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
static inline void *nw(int n) { return fn_80268b30(n, D_8031af98, "GC_HW2_Release_Prefix.h", 0x33, 4); }
void *fn_8009799c(void *o) {
    if (sda_m72db == 0) {
        char buf[0x100];
        R *h;
        P *p;
        Q *q;
        fn_802cd314(buf, "DATA\\GENERIC_GRAPHICS\\TEXTURES\\");
        fn_802cd2a4(buf, "ENV.TM2");
        h = 0;
        fn_80084964(buf, &h);
        h->x0++;
        p = nw(8);
        if (p != 0) {
            p->x0 = h;
            p->x4 = 0;
        }
        sda_m72d4 = p;
        fn_802cd314(buf, "DATA\\CHR_MDLS\\STONE\\STONE");
        q = nw(0xc);
        if (q != 0) {
            q->x0 = 0;
            q->x4 = 0;
        }
        sda_m72d8 = q;
        fn_8020e388(q, buf);
        sda_m72db = 1;
    }
    return o;
}

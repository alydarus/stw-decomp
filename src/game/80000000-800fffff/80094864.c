/* 80094864 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80094864 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef signed char s8;
typedef struct A { int a, b; } A;
typedef struct T { int p[2]; A *x8; } T;
typedef struct Z3 { int x0, x4; A *x8; } Z3;
typedef struct E E;
struct E {
    char p0[0x18c]; int x18c; char p190[0x233 - 0x190];
    u8 f233_pad:5; u8 f233:1; u8 f233b:2;
    char p234[0x23a - 0x234]; u8 f23a_pad:6; u8 f23a:1; u8 f23ab:1;
    char p23b[0x608 - 0x23b]; E *x608;
};
typedef struct O { char p[0x54]; E *x54; char p58[4]; unsigned x5c; char x60[4]; } O;
extern T *sda_m72d8;
extern char *sda_m72f0;
extern void *sda_m6ee8;
extern char D_8031af98[];
extern char D_802f4320[];
extern void *fn_80268b30(int, char *, const char *, int, int);
extern void *fn_8014904c(void *);
extern void fn_80149234(void *);
extern s8 fn_8014af84(void *, E *);
extern void fn_800845c0(int, int);
extern void fn_800e1fa8(void *, int);
extern void fn_8020a9b8(void *, int, int, int);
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
static const char *earlierText[7] = {
    "standard",
    "shiney",
    "metallic",
    "shadow",
    "body\\",
    "BONES.CAS",
    "GC_HW2_Release_Prefix.h",
};
void fn_80094864(O *o) {
    if (o->x5c) {
        u8 done[5] = {0, 0, 0, 0, 0};
        E *e;
        u8 has = 0;
        int k;
        for (k = 0; k < 5; k++) {
            for (e = o->x54; e; e = e->x608) {
                if (e->f233) {
                    if (!e->f23a) {
                        if (!sda_m6ee8) {
                            void *p = fn_80268b30(0x358, D_8031af98, "GC_HW2_Release_Prefix.h", 0x33, 4);
                            if (p) p = fn_8014904c(p);
                            sda_m6ee8 = p;
                            fn_80149234(p);
                        }
                        if (k == fn_8014af84(sda_m6ee8, e)) {
                            if (!done[k]) {
                                A *a = ((Z3 *)sda_m72f0)[k].x8;
                                if (a) fn_800845c0(a->a, a->b);
                                done[k] = 1;
                            }
                            fn_800e1fa8((char *)e + 0xe40, 0);
                            fn_8020a9b8(o->x60, e->x18c, 1, 0);
                        }
                    } else {
                        has = 1;
                    }
                }
            }
        }
        if (has) {
            A *a = sda_m72d8->x8;
            if (a) fn_800845c0(a->a, a->b);
            for (e = o->x54; e; e = e->x608) {
                if (e->f233 && e->f23a) {
                    fn_800e1fa8((char *)e + 0xe40, 0);
                    fn_8020a9b8(o->x60, e->x18c, 1, 0);
                }
            }
        }
    }
}

/* 801d2664 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801d2664 */
#include "match/ctx.h"
typedef unsigned int u32;
typedef struct O {
    char p0[0x28];
    u32 *x28, *x2c, *x30, *x34, *x38, *x3c, *x40, *x44;
    int x48, x4c, x50, x54, x58;
} O;
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x80301e98
   (a pointer table of the same 18 names survived, at 0x80325728) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
/* text of the functions that come before this one in the file, in pool order from 0x8030200a */
static const char *earlierText[1] = {
    "GC_HW2_Release_Prefix.h",
};
extern int sprintf(char *, const char *, ...);
extern void fn_8018383c(char *, u32 *, int);
void fn_801d2664(O *o) {
    char buf[40];
    u32 i;
    for (i = 0; i < 5; i++) {
        o->x28[i] = 0;
        sprintf(buf, "MaleMaleConvStart%d", i + 1);
        fn_8018383c(buf, &o->x28[i], 0);
        if (o->x28[i]) {
            o->x48++;
            o->x2c[i] = 0;
            sprintf(buf, "MaleMaleConvEnd%d", i + 1);
            fn_8018383c(buf, &o->x2c[i], 0);
        }
        o->x38[i] = 0;
        sprintf(buf, "FemaleFemaleConvStart%d", i + 1);
        fn_8018383c(buf, &o->x38[i], 0);
        if (o->x38[i]) {
            o->x50++;
            o->x3c[i] = 0;
            sprintf(buf, "FemaleFemaleConvEnd%d", i + 1);
            fn_8018383c(buf, &o->x3c[i], 0);
        }
        o->x30[i] = 0;
        sprintf(buf, "MaleFemaleConvStart%d", i + 1);
        fn_8018383c(buf, &o->x30[i], 0);
        if (o->x30[i]) {
            o->x4c++;
            sprintf(buf, "MaleFemaleConvEnd%d", i + 1);
            o->x34[i] = 0;
            fn_8018383c(buf, &o->x34[i], 0);
        }
    }
    for (i = 0; i < 10; i++) {
        o->x40[i] = 0;
        sprintf(buf, "MaleGenChat%d", i + 1);
        fn_8018383c(buf, &o->x40[i], 0);
        if (o->x40[i]) o->x54++;
        o->x44[i] = 0;
        sprintf(buf, "FemaleGenChat%d", i + 1);
        fn_8018383c(buf, &o->x44[i], 0);
        if (o->x44[i]) o->x58++;
    }
}

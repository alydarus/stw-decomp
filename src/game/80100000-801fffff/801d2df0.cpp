/* 801d2df0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801d2df0 */
//CPP
#include "match/ctx.h"



typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
struct H;
struct W { virtual void s0(); virtual void s1(); virtual void s2(); virtual void v3(char *, struct H *); };
struct H { char p[6]; u16 x6; char p8[0xc]; char x14[4]; };
struct O { char p[0x20]; int x20; int x24; W **x28; char p2c[4]; W **x30; char p34[4]; W **x38; char p3c[0x48 - 0x3c]; u32 x48; u32 x4c; u32 x50; char p54[0x5c - 0x54]; H *x5c; u32 x60; char p64[0x6c - 0x64]; u8 x6c; };
extern "C" u32 D_804575a0[];
extern "C" char sda_m6630;
extern "C" u8 fn_8015b128(int);
extern "C" u8 fn_8015b440(int);
extern "C" int fn_80206120(char *, int);
extern "C" void fn_8007bad8(const char *, ...);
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
static const char *earlierText[11] = {
    "GC_HW2_Release_Prefix.h",
    "MaleMaleConvStart%d",
    "MaleMaleConvEnd%d",
    "FemaleFemaleConvStart%d",
    "FemaleFemaleConvEnd%d",
    "MaleFemaleConvStart%d",
    "MaleFemaleConvEnd%d",
    "MaleGenChat%d",
    "FemaleGenChat%d",
    "SIMON: End of conversation.\n",
    "SIMON: Playing Ambient one liner.\n",
};
static inline u8 busy() {
    u8 r;
    if (fn_8015b128(3) || fn_8015b440(3) || fn_8015b128(2) || fn_8015b440(2) || D_804575a0[0]) r = 1;
    else r = 0;
    return r;
}
static inline u8 check(O *o) {
    if (!o->x5c) return 0;
    if (o->x60 != o->x5c->x6) { o->x5c = 0; return 0; }
    return 1;
}
extern "C" void fn_801d2df0(O *o);
void fn_801d2df0(O *o) {
    W *w = 0;
    u8 r = 0;
    if (o->x24 == 2 && check(o) && !busy()) {
        switch (o->x20) {
        case 0:
            if (o->x48) w = o->x28[fn_80206120(&sda_m6630, o->x48 - 1)];
            break;
        case 1:
            if (o->x4c) w = o->x30[fn_80206120(&sda_m6630, o->x4c - 1)];
            break;
        case 2:
            if (o->x50) w = o->x38[fn_80206120(&sda_m6630, o->x50 - 1)];
            break;
        }
        if (w) {
            fn_8007bad8("SIMON: Playing start of conversation.\n");
            o->x24 = 3;
            o->x6c = 1;
            w->v3(o->x5c->x14, o->x5c);
            r = 1;
        }
    }
    if (!r) o->x24 = 0;
}

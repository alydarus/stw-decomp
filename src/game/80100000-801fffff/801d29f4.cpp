/* 801d29f4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801d29f4 */
//CPP
#include "match/ctx.h"



typedef unsigned char u8;
typedef unsigned int u32;
struct E;
struct W { virtual void s0(); virtual void s1(); virtual void s2(); virtual void v3(char *, struct E *); };
struct E { char p[0x14]; char x14[0xb0]; int xc4; };
struct O { char p[0x24]; int x24; char p28[0x40 - 0x28]; W **x40; W **x44; char p48[0x54 - 0x48]; u32 x54; u32 x58; };
extern "C" u32 D_804575a0[];
extern "C" char sda_m6630;
extern "C" u8 fn_8015b128(int);
extern "C" u8 fn_8015b440(int);
extern "C" u8 fn_80066434(E *);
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
static const char *earlierText[10] = {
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
};
static inline u8 busy() {
    u8 r;
    if (fn_8015b128(3) || fn_8015b440(3) || fn_8015b128(2) || fn_8015b440(2) || D_804575a0[0]) r = 1;
    else r = 0;
    return r;
}
extern "C" u8 fn_801d29f4(O *o, E *e);
u8 fn_801d29f4(O *o, E *e) {
    if (o->x24) return 0;
    if (!busy() && fn_80066434(e)) {
        W *w = 0;
        switch (e->xc4) {
        case 0x17:
        case 0x21:
        case 0x4a:
            if (o->x54) w = o->x40[fn_80206120(&sda_m6630, o->x54 - 1)];
            break;
        case 0x18:
        case 0x22:
        case 0x4b:
            if (o->x58) w = o->x44[fn_80206120(&sda_m6630, o->x58 - 1)];
            break;
        }
        if (w) {
            fn_8007bad8("SIMON: Playing Ambient one liner.\n");
            o->x24 = 1;
            w->v3(e->x14, e);
            return 1;
        }
    }
    o->x24 = 0;
    return 0;
}

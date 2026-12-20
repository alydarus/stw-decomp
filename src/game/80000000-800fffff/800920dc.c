/* 800920dc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800920dc */
#include "match/ctx.h"
typedef unsigned char u8;
typedef signed char s8;
typedef float f32;
typedef struct M44 { f32 m[4][4]; } M44;
typedef struct { u8 b0, b1, b2, b3; char name[0x100]; u8 b104; u8 b105; } R;
typedef struct { int a, b; } P2;
typedef struct S { char p[0x218]; } S;
typedef struct O {
    void *x0;
    char p4[0x2c - 4];
    char *x2c, *x30, *x34, *x38, *x3c;
    char p40[0x50 - 0x40];
    char *x50;
    int x54;
    int x58;
    char p5c[4];
    S x60;
    S x278;
    char p490[0x6a8 - 0x490];
    int x6a8;
    int x6ac;
    u8 x6b0;
    char p6b1[3];
    char x6b4[0x8cc - 0x6b4];
    char x8cc[0xae4 - 0x8cc];
    char xae4[0xcfc - 0xae4];
    char xcfc[0xf14 - 0xcfc];
    char xf14;
    char pf15[3];
    char xf18[0x1130 - 0xf18];
    u8 x1130;
    char p1131[3];
    int x1134;
    int x1138;
    char *x113c;
    u8 x1140, x1141, x1142, x1143;
    u8 x1144;
    char p1145[3];
    M44 x1148;
} O;
extern char D_8031b6b0[];
extern char D_80316cc4[], D_80316cd0[];
extern M44 D_8034c0fc;
extern s8 sda_m7939;
extern char D_80318280[];
extern char D_803197c0[];
extern char D_8031af98[];
extern R D_802f3fd8;
extern char D_80359ce0[];
extern void fn_8008e79c(O *);
extern void fn_8009799c(int *);
extern void fn_8020c7f8(void *);
extern void fn_8020c844(void *, char *, int);
extern void fn_8020e388(int *, char *);
extern char *fn_802cd314(char *, const char *);
extern char *fn_802cd2a4(char *, const char *);
extern void *fn_80268b30(int, char *, char *, int, int);
extern void *fn_8003b85c(void *, int, char *);
extern void fn_8008ed04(void *, int, char *);
extern P2 *fn_80062af0(void *, int);
static const char *const pre_[] = {
"PIXEL_FORMAT_555 ",
"PIXEL_FORMAT_565 ",
"PIXEL_FORMAT_1555",
"PIXEL_FORMAT_4444",
"PIXEL_FORMAT_888 ",
"PIXEL_FORMAT_8888",
"PIXEL_FORMAT_X888",
"PIXEL_FORMAT_GREY",
"PIXEL_FORMAT_DXT1",
"PIXEL_FORMAT_DXT2",
"PIXEL_FORMAT_DXT3",
"PIXEL_FORMAT_DXT4",
"PIXEL_FORMAT_DXT5",
"PIXEL_FORMAT_COUNT",
"COMPRESSED_PIXEL_FORMAT_DXT1",
"COMPRESSED_PIXEL_FORMAT_DXT3",
"COMPRESSED_PIXEL_FORMAT_DXT5",
"COMPRESSED_PIXEL_FORMAT_COUNT",
"<",
">",
"=",
"<=",
">=",
"!=",
"+",
"-",
"*",
"/",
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
"spear\\variation_2\\"
};

O *fn_800920dc(O *o) {
    struct { int w[0x46]; } tmp;
    R L;
    char buf[0x100];
    char sbuf[0x80];
    char *suffix;
    void *p;
    fn_8008e79c(o);
    fn_8009799c(&o->x54);
    o->x50 = D_8031b6b0;
    o->x2c = D_8031b6b0 + 8;
    o->x30 = D_8031b6b0 + 0x14;
    o->x34 = D_8031b6b0 + 0x20;
    o->x38 = D_8031b6b0 + 0x2c;
    o->x3c = D_8031b6b0 + 0x38;
    o->x54 = 0;
    o->x58 = 0;
    fn_8020c7f8(&o->x60);
    fn_8020c7f8(&o->x278);
    fn_8020c7f8(o->p490);
    o->x6b0 = 0;
    fn_8020c7f8(o->x6b4);
    fn_8020c7f8(o->x8cc);
    fn_8020c7f8(o->xae4);
    fn_8020c7f8(o->xcfc);
    fn_8020c7f8(o->xf18);
    o->x113c = D_80316cc4;
    o->x1134 = 0;
    o->x113c = D_80316cd0;
    if (!sda_m7939) {
        D_8034c0fc.m[0][0] = 1.0f;
        D_8034c0fc.m[0][1] = 0.0f;
        D_8034c0fc.m[0][2] = 0.0f;
        D_8034c0fc.m[0][3] = 0.0f;
        D_8034c0fc.m[1][0] = 0.0f;
        D_8034c0fc.m[1][1] = 1.0f;
        D_8034c0fc.m[1][2] = 0.0f;
        D_8034c0fc.m[1][3] = 0.0f;
        D_8034c0fc.m[2][0] = 0.0f;
        D_8034c0fc.m[2][1] = 0.0f;
        D_8034c0fc.m[2][2] = 1.0f;
        D_8034c0fc.m[2][3] = 0.0f;
        D_8034c0fc.m[3][0] = 0.0f;
        D_8034c0fc.m[3][1] = 0.0f;
        D_8034c0fc.m[3][2] = 0.0f;
        D_8034c0fc.m[3][3] = 1.0f;
        sda_m7939 = 1;
    }
    o->x1148 = D_8034c0fc;
    o->x1144 = 0;
    o->x1140 = 0xff;
    o->x1141 = 0xff;
    o->x1142 = 0xff;
    o->x1143 = 0xff;
    o->x6a8 = 0;
    o->x6ac = 0x38;
    fn_802cd314(buf, D_80318280 + (o->x6ac << 6));
    suffix = D_803197c0 + 0xe00;
    fn_802cd2a4(buf, suffix);
    fn_802cd2a4(buf, ".cas");
    p = fn_80268b30(0x67c, D_8031af98, "GC_HW2_Release_Prefix.h", 0x33, 4);
    if (p) p = fn_8003b85c(p, o->x6ac, buf);
    o->x0 = p;
    fn_802cd314(buf, D_80318280 + (o->x6ac << 6));
    fn_802cd2a4(buf, suffix);
    fn_8020c844(&o->x60, buf, 0);
    fn_802cd314(buf, D_80318280 + (o->x6ac << 6));
    fn_802cd2a4(buf, "shiney");
    fn_8020c844(&o->x278, buf, 1);
    fn_802cd314(buf, D_80318280 + (o->x6ac << 6));
    fn_802cd2a4(buf, suffix);
    fn_8020e388(&o->x54, buf);
    fn_8008ed04(tmp.w, 0, D_80318280);
    L = D_802f3fd8;
    fn_802cd314(L.name, D_80318280);
    fn_802cd2a4(L.name, "spear\\variation_2\\");
    if (L.b1) {
        fn_802cd314(sbuf, L.name);
        fn_802cd2a4(sbuf, "standard");
        fn_8020c844(o->x6b4, sbuf, 0);
        o->x6b0 = 1;
    }
    if (L.b105) {
        fn_802cd314(sbuf, L.name);
        fn_802cd2a4(sbuf, "standard");
        fn_8020c844(o->xcfc, sbuf, 0);
        o->x6b0 = 1;
    }
    if (L.b2) {
        o->xf14 = L.b2;
        fn_802cd314(sbuf, L.name);
        fn_802cd2a4(sbuf, "shiney");
        fn_8020c844(o->x8cc, sbuf, 1);
        o->x6b0 = 1;
    }
    if (L.b3) {
        fn_802cd314(sbuf, L.name);
        fn_802cd2a4(sbuf, "metallic");
        fn_8020c844(o->xae4, sbuf, 0);
        o->x6b0 = 1;
    }
    if (L.b104 && o->x6b0) {
        fn_802cd314(sbuf, L.name);
        fn_802cd2a4(sbuf, "shadow");
        fn_8020c844(o->xf18, sbuf, 0);
    }
    o->x1130 = 0;
    {
        P2 *r = fn_80062af0(D_80359ce0 + 0x18, 0x25);
        o->x1134 = r->a;
        o->x1138 = r->b;
    }
    o->x1144 = 1;
    return o;
}

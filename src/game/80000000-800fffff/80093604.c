/* 80093604 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80093604; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
#include "match/ctx.h"
#include "match/ctx.h"
typedef unsigned char u8;
typedef signed char s8;
typedef float f32;
typedef struct M44 { f32 m[4][4]; } M44;
typedef struct { u8 b0, b1, b2, b3; char name[0x100]; u8 b104; u8 b105; } R;
typedef struct { int a, b; } P2;
typedef struct S { char p[0x218]; } S;
extern char D_80316cc4[], D_80316cd0[];
extern M44 D_8034c0fc;
extern s8 sda_m7939;
extern char D_80318280[];
extern char D_80359ce0[];
extern void fn_8020c7f8(void *);
extern void fn_8020c844(void *, char *, int);
extern char *fn_802cd314(char *, const char *);
extern char *fn_802cd2a4(char *, const char *);
extern void fn_8008ed04(void *, int, char *);
extern P2 *fn_80062af0(void *, int);
/* the unit's string pool, in DOL order from 0x802f4320 (the header tables, the operator names, then the texture names used by the constructors in this file) */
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
"spear\\variation_2\\",
"shield\\variation_2\\",
"sword\\variation_2\\"
};
typedef struct Q {
    char p0[0x2c];
    char *x2c, *x30, *x34, *x38, *x3c;
    char p40[0x50 - 0x40];
    char *x50;
    char p54[0xf5c - 0x54];
    u8 xf5c;
    char pf5d[3];
    char xf60[0x1178 - 0xf60];
    char x1178[0x1390 - 0x1178];
    char x1390[0x15a8 - 0x1390];
    char x15a8[0x17c0 - 0x15a8];
    char x17c0;
    char p17c1[3];
    char x17c4[0x19dc - 0x17c4];
    int x19dc;
    int x19e0;
    char *x19e4;
    u8 x19e8, x19e9, x19ea, x19eb;
    u8 x19ec;
    char p19ed[3];
    M44 x19f0;
    u8 x1a30;
} Q;
extern char D_8031b5e0[];
extern R D_802f40e0;
extern void *__ct__13Kind_8031B168Fiii(Q *, int, int, int);
Q *fn_80093604(Q *o) {
    struct { int w[0x46]; } tmp;
    R L;
    char sbuf[0x80];
    __ct__13Kind_8031B168Fiii(o, 0x35, 10, 0);
    o->x50 = D_8031b5e0;
    o->x2c = D_8031b5e0 + 8;
    o->x30 = D_8031b5e0 + 0x14;
    o->x34 = D_8031b5e0 + 0x20;
    o->x38 = D_8031b5e0 + 0x2c;
    o->x3c = D_8031b5e0 + 0x38;
    o->xf5c = 0;
    fn_8020c7f8(o->xf60);
    fn_8020c7f8(o->x1178);
    fn_8020c7f8(o->x1390);
    fn_8020c7f8(o->x15a8);
    fn_8020c7f8(o->x17c4);
    o->x19e4 = D_80316cc4;
    o->x19dc = 0;
    o->x19e4 = D_80316cd0;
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
    o->x19f0 = D_8034c0fc;
    o->x19ec = 0;
    o->x19e8 = 0xff;
    o->x19e9 = 0xff;
    o->x19ea = 0xff;
    o->x19eb = 0xff;
    fn_8008ed04(tmp.w, 0, D_80318280);
    L = D_802f40e0;
    fn_802cd314(L.name, D_80318280);
    fn_802cd2a4(L.name, "axe\\variation_1\\");
    if (L.b1) {
        fn_802cd314(sbuf, L.name);
        fn_802cd2a4(sbuf, "standard");
        fn_8020c844(o->xf60, sbuf, 0);
        o->xf5c = 1;
    }
    if (L.b105) {
        fn_802cd314(sbuf, L.name);
        fn_802cd2a4(sbuf, "standard");
        fn_8020c844(o->x15a8, sbuf, 0);
        o->xf5c = 1;
    }
    if (L.b2) {
        o->x17c0 = L.b2;
        fn_802cd314(sbuf, L.name);
        fn_802cd2a4(sbuf, "shiney");
        fn_8020c844(o->x1178, sbuf, 1);
        o->xf5c = 1;
    }
    if (L.b3) {
        fn_802cd314(sbuf, L.name);
        fn_802cd2a4(sbuf, "metallic");
        fn_8020c844(o->x1390, sbuf, 0);
        o->xf5c = 1;
    }
    if (L.b104 && o->xf5c) {
        fn_802cd314(sbuf, L.name);
        fn_802cd2a4(sbuf, "shadow");
        fn_8020c844(o->x17c4, sbuf, 0);
    }
    {
        P2 *r = fn_80062af0(D_80359ce0 + 0x18, 0x27);
        o->x19dc = r->a;
        o->x19e0 = r->b;
    }
    o->x19ec = 1;
    o->x1a30 = 0;
    return o;
}

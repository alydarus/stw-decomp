/* 800ee640 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Frontend_open_section */
#include "match/ctx.h"
/* 800ee640 DRAFT GC/2.7 -O4,s -relax_pointers -str pool - PORT11 from FP/game/800ee640_Frontend_open_section.c: fn_800f43bc returns fe+0x24 (the section name) and fn_8018c238 takes it (r3 flows from one call into the next on the GameCube) */
#include "match/ctx.h"
typedef unsigned char u8;
typedef float f32;
typedef struct Col { u8 r, g, b, a; } Col;
typedef struct V4 { f32 x, y, z, w; } V4;
typedef struct Gfx { char p0[8]; char x8[0xcc - 8]; char xcc[4]; } Gfx;
typedef struct Sub { void *x0; } Sub;
typedef struct Fe {
    char p0[0xa4]; int xa4; Sub *xa8; u8 xac; char pad[3]; int xb0; char pb4[4]; int xb8, xbc, xc0; char pc4[8];
    f32 xcc, xd0; char pd4; u8 xd5;
} Fe;
extern u8 sda_m6ff4;
extern Fe *sda_m74e0;
extern int sda_m6ff8;
extern Gfx D_80365d8c;
extern char D_8038b774[], D_80361984[], D_80361bf8[], D_8038d9e0[];
extern void Debug_Printf(const char *, ...);
extern void fn_80006e64(void);
extern void fn_80007678(int);
extern void fn_80008d10(int);
extern void SetScreen__4GameFii5Color(Gfx *, int, int, Col);
extern void *fn_800ff5f0(void *);
extern f32 StickX__9PadReaderFv(void *);
extern f32 StickY__9PadReaderFv(void *);
extern V4 *fn_800ff4b8(V4 *, f32, f32, f32);
extern void fn_800ff370(Gfx *, V4 *);
extern void fn_800ff348(Gfx *, V4 *);
extern const u8 *fn_800f43bc(Fe *);
extern void fn_8018c238(const u8 *);
extern void fn_801aecb4(void), fn_801586a0(void), fn_8015aba0(void), fn_80187b18(void);
extern void fn_8015ac98(void), fn_800ff33c(void), fn_801fdabc(void), fn_801ad808(void);
extern void idx_800a90cc(void *);
extern signed char fn_80080d4c(void *);
extern void fn_800ff334(int);
extern void fn_800f4354(void *, char *);
extern char *strcat(char *, const void *);
extern void TextManager_Init(void *, int);
extern char *LanguageName__5TextsFv(void *);
extern u8 Renderer_LoadMaterials(Gfx *, char *, char *, char *, int);
extern void fn_8007fc34(void *);
extern void fn_800dfb4c(void *);
extern void fn_800ff250(void *);
extern void *__nw__FUl(int);
extern int fn_800f434c(Fe *);
extern Sub *__ct__1OFPc(void *, int);
extern void fn_800f2654(Fe *), fn_800f21b8(Fe *);
extern void fn_800f4414(Fe *, int, int);
extern void MenuPage_Enter(void *, int);
extern void fn_80268f30(void), fn_801aefdc(void), fn_8018c32c(void);
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x802fa2b8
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
static const char *headerVerse = "KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo";

void Frontend_open_section(Fe *fe) {
    char b1[0x100];
    char b2[0x100];
    char b3[0x100];
    V4 v1;
    V4 v2;
    Col c;
    void *p;
    sda_m6ff4 = 1;
    Debug_Printf("FRONT_END::open_section()\n");
    fn_80006e64();
    fn_80007678(0x100000);
    fn_80008d10(0xc800);
    c.r = 0;
    c.g = 0;
    c.b = 0;
    c.a = 0;
    SetScreen__4GameFii5Color(&D_80365d8c, 0xee, 300, c);
    sda_m74e0 = fe;
    fe->xa4 = 0;
    fe->xd5 = 0;
    fe->xcc = StickX__9PadReaderFv(fn_800ff5f0(D_80365d8c.x8));
    fe->xd0 = StickY__9PadReaderFv(fn_800ff5f0(D_80365d8c.x8));
    fn_800ff370(&D_80365d8c, fn_800ff4b8(&v1, 0.0f, 0.0f, 0.0f));
    fn_800ff348(&D_80365d8c, fn_800ff4b8(&v2, 0.0f, 0.0f, 1.0f));
    fn_8018c238(fn_800f43bc(fe));
    fn_801aecb4();
    fn_801586a0();
    fn_8015aba0();
    fn_80187b18();
    fn_8015ac98();
    fn_800ff33c();
    fn_801fdabc();
    fn_801ad808();
    idx_800a90cc(D_8038b774);
    fn_800ff334(fn_80080d4c(D_80365d8c.xcc));
    fn_800f4354(D_80361984, b1);
    strcat(b1, "WORLD\\fe.mtl");
    fn_800f4354(D_80361984, b2);
    strcat(b2, "WORLD");
    TextManager_Init(D_80361bf8, sda_m6ff8);
    fn_800f4354(D_80361984, b3);
    strcat(strcat(b3, "text\\"), LanguageName__5TextsFv(D_80361bf8));
    fe->xac = Renderer_LoadMaterials(&D_80365d8c, b1, b2, b3, 1);
    fn_8007fc34(D_80365d8c.xcc);
    fn_800dfb4c(D_8038d9e0);
    fn_800ff250(fn_800ff5f0(D_80365d8c.x8));
    p = __nw__FUl(0x778);
    if (p) p = __ct__1OFPc(p, fn_800f434c(fe));
    fe->xa8 = p;
    if (fe->xa8->x0) {
        fe->xb8 = 0;
        fe->xbc = 0;
        fe->xc0 = 0;
        fe->xb0 = -1;
        fn_800f2654(fe);
        fn_800f21b8(fe);
        fn_800f4414(fe, 0x51, 2);
        sda_m6ff4 = 0;
        MenuPage_Enter(fe->xa8->x0, 0);
    } else {
        sda_m6ff4 = 0;
    }
    fn_80268f30();
    fn_801aefdc();
    fn_8018c32c();
}

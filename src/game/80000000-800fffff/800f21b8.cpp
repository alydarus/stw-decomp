/* 800f21b8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800f21b8 */
//CPP
#include "match/ctx.h"

/* Writes the global controller table back into profile o: option bytes by id, then the 7 button rows (sent through a helper
   with an unsigned row: the DOL keeps the option number apart from the row, mr r25, r26 at 0x800f23f4) and the three byte lists. */
typedef unsigned char u8;
typedef short s16;
typedef float f32;
struct W { int a, b, c; virtual void set(u8); };
struct P { char p0[0xb8]; W wb8; W wc8; W wd8; W we8; char pf8[0x10c - 0xf8]; u8 x10c; char p10d[0x11c - 0x10d]; u8 x11c; char p11d[0x128 - 0x11d]; W w128; W w138; };
struct S { char p0[0xa8]; P *xa8; char pac[0xb4 - 0xac]; f32 xb4; };
struct G {
    char p0[0x18]; u8 x18; char p19[0x20 - 0x19]; u8 x20, x21, x22, x23; s16 x24, x26; u8 x28, x29, x2a, x2b, x2c;
    char p2d[0x30 - 0x2d]; char x30[0x4c - 0x30]; char x4c[0x53 - 0x4c]; char x53[0x68 - 0x53]; u8 x68; char x69[0x82 - 0x69];
    char x82[0xac - 0x82]; char xac[0x10];
};
extern "C" {
extern G D_803a7ed0;
extern u8 sda_m78f4;
extern u8 sda_m78f3;
extern int sda_m6ff8;
extern int sda_m700c;
extern u8 sda_m7008;
extern u8 sda_m6ff3;
void fn_800f4414(S *, int, u8);
void fn_800f4438(S *, int, u8);
void fn_800f44a4(S *, u8, char *);
int *fn_800f6f54(void *, int);
u8 *fn_800f6f48(void *, int);
u8 *fn_800f6f40(void *, int);
u8 *fn_800f6f70(void *, u8);
u8 *fn_800f6f68(void *, u8);
u8 *fn_800f6f60(void *, u8);
int sprintf(char *, const char *, ...);
}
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
/* text of the functions that come before this one in the file, in pool order from 0x802fa47a */
static const char *earlierText[11] = {
    "FRONT_END::open_section()\n", "WORLD\\fe.mtl", "WORLD", "text\\", "fake_int", "GC_HW2_Release_Prefix.h", "",
    "Loading level %s\n", "EXIT", "fake_bool", "UI",
};
static inline void sendRow(S *o, int base, unsigned int row, u8 v) { fn_800f4414(o, row + base, v); }
static inline u8 *pad(int row) { return fn_800f6f48(D_803a7ed0.x53, row); }
static inline u8 *pad4(int row) { return fn_800f6f40(D_803a7ed0.x4c, row); }
extern "C" void fn_800f21b8(S *o) {
    u8 i;
    char buf[0x20];
    fn_800f4414(o, 0x15, D_803a7ed0.x18);
    fn_800f4414(o, 0x16, D_803a7ed0.x68);
    o->xa8->wb8.set(D_803a7ed0.x20);
    o->xa8->wd8.set(D_803a7ed0.x21);
    o->xa8->wc8.set(D_803a7ed0.x22);
    o->xa8->we8.set(D_803a7ed0.x23);
    o->xa8->w128.set(10 - D_803a7ed0.x24);
    o->xa8->w138.set(10 - D_803a7ed0.x26);
    o->xa8->x10c = sda_m78f4;
    o->xb4 = 1.0f;
    o->xa8->x11c = sda_m78f3;
    fn_800f4414(o, 0x50, sda_m6ff8);
    fn_800f4414(o, 0x52, D_803a7ed0.x28);
    fn_800f4414(o, 0x53, D_803a7ed0.x29);
    fn_800f4414(o, 0x54, D_803a7ed0.x2a);
    fn_800f4414(o, 0x55, D_803a7ed0.x2b);
    fn_800f4414(o, 0x56, D_803a7ed0.x2c);
    for (i = 0; i < 7; i++) {
        sprintf(buf, "%d", *fn_800f6f54(D_803a7ed0.x30, i));
        fn_800f44a4(o, i, buf);
        sendRow(o, 0x33, i, pad(i)[0]);
        sendRow(o, 0x3a, i, pad(i)[1]);
        sendRow(o, 0x41, i, pad(i)[2]);
        sendRow(o, 0x48, i, pad4(i)[0]);
    }
    sprintf(buf, "%d", sda_m700c);
    fn_800f44a4(o, 7, buf);
    fn_800f4414(o, 0x4f, sda_m7008);
    fn_800f4438(o, 5, sda_m6ff3);
    for (u8 j = 0; j < 0x19; j++) fn_800f4414(o, j + 0x1a, *fn_800f6f70(D_803a7ed0.x69, (u8)j));
    for (u8 j = 0; j < 0x2a; j++) fn_800f4414(o, j + 0x58, *fn_800f6f68(D_803a7ed0.x82, (u8)j));
    for (u8 j = 0; j < 0xe; j++) fn_800f4414(o, j + 0x82, *fn_800f6f60(D_803a7ed0.xac, (u8)j));
}



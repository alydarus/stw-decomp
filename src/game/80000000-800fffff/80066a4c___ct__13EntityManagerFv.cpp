/* __ct__13EntityManagerFv @ 80066a4c  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__1OFv; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Class name: 0x80316e10, passed to the allocations here, is "entity_manager.cpp"; the static initialiser at 8006bd68 runs this on D_8035b330, the object
 * 80069bd4 / 80069df0 / 8006a1b4 log as the "entity system". */
#include "match/ctx.h"

/* 80066a4c PORT10 corrected draft of FP/game/80066a4c.cpp (Sub::Sub = fn_8009a8b0, bl at 80066b68 in main.dol). Was: EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__1OFv */

typedef unsigned char u8;
typedef unsigned int u32;
extern "C" char D_80316e10[];
extern "C" char D_802edc2c[];
extern "C" void *Memory_Alloc(u32, void *, const char *, int, int);
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x802edc2c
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
inline void *Alloc(u32 s) { return Memory_Alloc(s, D_80316e10, "GC_HW2_Release_Prefix.h", 0x38, 4); }
struct Vec {
    int *data; u32 cap; u32 n;
    Vec() : cap(8), n(0) { data = (int *)Alloc((cap * 4 + 3) & ~3); }
};
extern "C" void __ct__6ParserFv(void *);
/* GC 80066b68 calls 8009a8b0 on +0x3f08. Parser::~Parser at 8009a8e4 ends with the array at +0x24. */
struct Parser { char p[0x2c]; Parser() { __ct__6ParserFv(this); } };
struct EntityManager {
    int x0; int x4; u8 x8; u8 x9; u8 xa; int xc; int x10; int x14; int x18; int x1c; int x20; int x24; int x28; int x2c; int x30; int x34; int x38; int x3c;
    float x40; int x44; char big[0x3ec8 - 0x48]; int x3ec8; int x3ecc; u8 x3ed0; u8 x3ed1; u8 x3ed2; u8 x3ed3; int x3ed4; int x3ed8; int x3edc;
    u8 x3ee0; u8 x3ee1; u8 x3ee2; u8 x3ee3; int x3ee4; short x3ee8; char p3eea[6]; Vec a; Vec b; Parser particle_parser; u8 x3f34; u8 x3f35; int x3f38; int x3f3c; int x3f40; int x3f44; int x3f48;
    EntityManager();
};
EntityManager::EntityManager() : x0(0), x4(0), x8(0), x9(0), xa(0), xc(0), x10(0), x14(0), x18(0), x1c(0), x20(0), x24(0), x28(0), x2c(0), x30(0), x34(0), x38(0), x3c(0),
    x40(0.0f), x44(0), x3ec8(0), x3ecc(0), x3ed0(0), x3ed1(0), x3ed2(0), x3ed3(0), x3ed8(0), x3edc(0), x3ee4(0), x3ee8(0) {
    x3f34 = 0;
    x3f35 = 0;
    x3f38 = 0;
    x3f3c = 0;
    x3f40 = 0;
    x3f44 = 0;
    x3f48 = 0;
    x3ee0 = 0;
    x3ee1 = 0;
    x3ee2 = 0;
    x3ee3 = 0;
}

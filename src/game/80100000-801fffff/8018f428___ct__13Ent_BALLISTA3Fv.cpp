/* 8018f428 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__13Ent_BALLISTA3Fv; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8018f428 installs 8032e4c4 and uses "entity_classes_ballista.cpp" (8032e4a8). 8006901c names type 0x9c ET_BALLISTA3. 8026f994 constructs it before 8018f648. */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned long size_t;
char D_8032e4a8[] = "entity_classes_ballista.cpp";
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x802ff748
   (a pointer table of the same 18 names survived, at 0x80325728) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
extern "C" void *Memory_Alloc(unsigned long, char *, const char *, int, int);
inline void *operator new(unsigned long n, char *pool, const char *file, int line, int align) { return Memory_Alloc(n, pool, file, line, align); }
struct EntityBase { virtual void v0(); EntityBase() {} };
struct EntityInterface : EntityBase { short a, b; int c, d; short e; unsigned char f0:1, f1:1, f2:1, f3:1, f4:1, f5:1, f6:1, f7:1; EntityInterface() { a = 0; b = 0; c = 0; d = 0; e = 0; f0 = 1; f1 = 1; } virtual ~EntityInterface(); };
struct UpdateListEntity : EntityInterface { int m14, m18; u8 m1c; UpdateListEntity() { m1c = 0; m18 = 0; m14 = 0; } virtual ~UpdateListEntity(); };
struct TriggerArea : UpdateListEntity { int m20, m24, m28, m2c, m30, m34, m38, m3c, m40; TriggerArea() { m20 = 0; m24 = 0; m3c = 0; m40 = 0; m34 = 0; m38 = 0; m28 = -1; m2c = -1; m30 = -1; } virtual ~TriggerArea(); };
struct Vec4 { char p[0x10]; Vec4(); };
struct Ent_BALLISTA3;
struct Order_UseBallista { char p[0x104]; Order_UseBallista(Ent_BALLISTA3 *); };
struct Ent_BALLISTA3 : TriggerArea {
    char p44[0xcc - 0x44]; int xcc, xd0; int pd4; int xd8, xdc; int pe0; int xe4; char pe8[0xfc - 0xe8]; int xfc; char p100[0x174 - 0x100];
    Vec4 arr[2]; Order_UseBallista *x194; int x198; char p19c[0x1b0 - 0x19c]; u8 b1b0, b1b1, b1b2;
    u8 b1b3; int x1b4, x1b8;
    Ent_BALLISTA3();
    virtual ~Ent_BALLISTA3();
};
Ent_BALLISTA3::Ent_BALLISTA3() : xcc(0), xd0(0), xd8(0), xdc(0), xe4(0), xfc(0) {
    m28 = 2;
    m2c = 2;
    m30 = 1;
    x194 = new (D_8032e4a8, "GC_HW2_Release_Prefix.h", 0x33, 4) Order_UseBallista(this);
    b1b0 = 0;
    x198 = 0;
    b1b1 = 0;
    b1b2 = 0;
}

#include "match/as_ent_classes.h"
SAME_SIZE(Ent_BALLISTA3, Shared_Ent_BALLISTA3);

/* the texts at the end of the pool of this unit; no function of the program reads them */
static const char *unreadText[20] = {
    ".toggle", ".reset", ".minus", ".pf_on", ".pf_off", ".pf_ab", ".pf_ba", ".ladder_on", ".ladder_off",
    ".ladder_up", ".ladder_down", ".limit_up", ".limit_down", ".limiter_limit_up", ".limiter_limit_down", ".remove",
    ".unreachable_on", ".unreachable_off", ".open", ".close",
};

/* 80232a6c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__10Ent_SHRINEFv */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned long size_t;
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x80309f08
   (a pointer table of the same 18 names survived, at 0x80325728) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
char D_8033bf90[] = "entity_classes_shrine.cpp";
extern "C" void *Memory_Alloc(unsigned long, char *, const char *, int, int);
inline void *operator new(unsigned long n, char *pool, const char *file, int line, int align) { return Memory_Alloc(n, pool, file, line, align); }
struct EntityBase { virtual void v0(); EntityBase() {} };
struct EntityInterface : EntityBase { short a, b; int c, d; short e; unsigned char f0:1, f1:1, f2:1, f3:1, f4:1, f5:1, f6:1, f7:1; EntityInterface() { a = 0; b = 0; c = 0; d = 0; e = 0; f0 = 1; f1 = 1; } virtual ~EntityInterface(); };
struct UpdateListEntity : EntityInterface { int m14, m18; u8 m1c; UpdateListEntity() { m1c = 0; m18 = 0; m14 = 0; } virtual ~UpdateListEntity(); };
struct Ent_SHRINE;
struct Order_PrayAtShrine { char p[0x70]; Order_PrayAtShrine(void *); };
struct Ent_SHRINE : UpdateListEntity {
    char p20[0x4c - 0x20]; Order_PrayAtShrine *x4c; int x50; char p54[4]; int x58, x5c; u8 c0:1, c1:1; int x64;
    Ent_SHRINE(); virtual ~Ent_SHRINE();
};
Ent_SHRINE::Ent_SHRINE() : x58(0), x5c(0) {
    c0 = 0;
    x64 = 0;
    x4c = new (D_8033bf90, "GC_HW2_Release_Prefix.h", 0x33, 4) Order_PrayAtShrine(this);
    x50 = -1;
}

/* the texts at the end of the pool of this unit; no function of the program reads them */
static const char *unreadText[20] = {
    ".toggle", ".reset", ".minus", ".pf_on", ".pf_off", ".pf_ab", ".pf_ba", ".ladder_on", ".ladder_off",
    ".ladder_up", ".ladder_down", ".limit_up", ".limit_down", ".limiter_limit_up", ".limiter_limit_down", ".remove",
    ".unreachable_on", ".unreachable_off", ".open", ".close",
};

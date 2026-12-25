/* 801d21dc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__24Ent_GENERIC_CHAT_MANAGERFv */
//CPP
#include "match/ctx.h"

#pragma exceptions off
typedef unsigned char u8;
typedef unsigned long size_t;
extern "C" { char D_80330590[] = "entity_classes_infotext.cpp"; }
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
"COMPRESSED_PIXEL_FORMAT_COUNT"
};
extern "C" void *Memory_Alloc(size_t, char *, const char *, int, int);
inline void *operator new[](size_t s) { return Memory_Alloc(s, D_80330590, "GC_HW2_Release_Prefix.h", 0x38, 4); }
struct EntityBase { virtual void v0(); EntityBase() {} };
struct EntityInterface : EntityBase { short a, b; int c, d; short e; unsigned char f0:1, f1:1, f2:1, f3:1, f4:1, f5:1, f6:1, f7:1; EntityInterface() { a = 0; b = 0; c = 0; d = 0; e = 0; f0 = 1; f1 = 1; } virtual ~EntityInterface(); };
struct UpdateListEntity : EntityInterface { int m14, m18; u8 m1c; UpdateListEntity() { m1c = 0; m18 = 0; m14 = 0; } virtual ~UpdateListEntity(); };
struct Ent_GENERIC_CHAT_MANAGER : UpdateListEntity {
    char p20[8];
    char *x28, *x2c, *x30, *x34, *x38, *x3c, *x40, *x44;
    int x48, x4c, x50, x54, x58;
    int x5c;
    char p60[4];
    int x64;
    char p68[4];
    u8 x6c;
    Ent_GENERIC_CHAT_MANAGER(); virtual ~Ent_GENERIC_CHAT_MANAGER();
};
Ent_GENERIC_CHAT_MANAGER::Ent_GENERIC_CHAT_MANAGER() {
    x5c = 0;
    x64 = 0;
    x28 = new char[0x14];
    x2c = new char[0x14];
    x30 = new char[0x14];
    x34 = new char[0x14];
    x38 = new char[0x14];
    x3c = new char[0x14];
    x40 = new char[0x28];
    x44 = new char[0x28];
    x48 = 0;
    x4c = 0;
    x50 = 0;
    x54 = 0;
    x58 = 0;
    x6c = 0;
}

#include "match/as_ent_classes.h"
SAME_SIZE(Ent_GENERIC_CHAT_MANAGER, Shared_Ent_GENERIC_CHAT_MANAGER);

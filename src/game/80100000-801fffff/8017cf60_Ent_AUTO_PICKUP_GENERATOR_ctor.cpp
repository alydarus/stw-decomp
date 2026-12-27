/* 8017cf60 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__25Ent_AUTO_PICKUP_GENERATORFUiUcUii */
//CPP
#include "match/ctx.h"


typedef unsigned char u8;
typedef unsigned long size_t;
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x802fe888
   (pointer tables that survived: 0x80325728 and 0x80323264) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
static const char *headerVerse = "KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo";
/* text of the functions that come before this one in the file, in pool order from 0x802fea33 */
static const char *earlierText[14] = {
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
    "dynamic pickups",
    "queued pickups",
    "queued pickup ptrs",
    "placed pickups",
};
char D_8032d600[] = "entity_classes_pickups.cpp";
extern "C" void *Memory_Alloc(size_t, void *, const char *, int, int);
inline void *operator new[](size_t s) { return Memory_Alloc(s, D_8032d600, "GC_HW2_Release_Prefix.h", 0x38, 4); }
struct EntityBase { virtual ~EntityBase(); EntityBase() {} };
struct EntityInterface : EntityBase { short a, b; int c, d; short e; unsigned char f0:1, f1:1, f2:1, f3:1, f4:1, f5:1, f6:1, f7:1; EntityInterface() { a = 0; b = 0; c = 0; d = 0; e = 0; f0 = 1; f1 = 1; } virtual ~EntityInterface(); };
struct UpdateListEntity : EntityInterface { int m14, m18; u8 m1c; UpdateListEntity() { m1c = 0; m18 = 0; m14 = 0; } virtual ~UpdateListEntity(); };
struct Ent_AUTO_PICKUP_GENERATOR;
extern "C" void Entity_add_to_update_list(Ent_AUTO_PICKUP_GENERATOR *);
struct Ent_AUTO_PICKUP_GENERATOR : UpdateListEntity {
    int *x20; u8 *x24; u8 b28, b29, b2a, b2b; int x2c; float x30, x34;
    Ent_AUTO_PICKUP_GENERATOR(unsigned n, u8 b, unsigned c, int d);
    virtual ~Ent_AUTO_PICKUP_GENERATOR();
};
Ent_AUTO_PICKUP_GENERATOR::Ent_AUTO_PICKUP_GENERATOR(unsigned n, u8 b, unsigned c, int d) {
    x20 = new int[n];
    x24 = new u8[n];
    for (signed char i = 0; i < n; i++) x24[i] = 0;
    b2a = 0;
    b28 = n;
    b29 = b;
    x30 = c;
    x34 = x30;
    x2c = d;
    b2b = b28 + 1;
    Entity_add_to_update_list(this);
}

#include "match/as_ent_classes.h"
SAME_SIZE(Ent_AUTO_PICKUP_GENERATOR, Shared_Ent_AUTO_PICKUP_GENERATOR);

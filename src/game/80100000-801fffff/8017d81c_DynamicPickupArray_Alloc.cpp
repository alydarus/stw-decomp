/* 8017d81c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func DynamicPickupArray_Alloc */
//CPP
#include "match/ctx.h"

/* header string tables; only their strings were kept, they open this file's pool at 0x802fe888 */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ", "PIXEL_FORMAT_8888",
    "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2", "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4",
    "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT", "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3",
    "COMPRESSED_PIXEL_FORMAT_DXT5", "COMPRESSED_PIXEL_FORMAT_COUNT"
};
static const char *headerVerse = "KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo";
static const char *comparisonName[6] = { "<", ">", "=", "<=", ">=", "!=" };
static const char *operatorName[4] = { "+", "-", "*", "/" };
/* the texts of 0x8017a248 and 0x8017a848, which come before in this pool */
static const char *earlierText[4] = { "dynamic pickups", "queued pickups", "queued pickup ptrs", "placed pickups" };
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;
/* array new of this file: memory name at 0x8032d600, 4-byte alignment */
extern char D_8032d600[];
extern "C" void *Memory_Alloc(u32 size, void *name, const char *file, int line, int align);
inline void *operator new[](unsigned long n) { return Memory_Alloc(n, D_8032d600, "GC_HW2_Release_Prefix.h", 56, 4); }
struct Vec4 { f32 x, y, z, w; };
struct Entity {    /* vtable 0x80316CF0; unnamed virtual functions are called by their table offset */
    virtual void f08(); virtual void f0C(); virtual void f10(); virtual void f14();
    virtual void Trigger(Entity *who); virtual void f1C(); virtual void f20(); virtual void OnEnable();
    virtual void OnDisable(); virtual void f2C(); virtual void f30(); virtual void f34(); virtual void f38();
    virtual void f3C(); virtual void f40(); virtual void f44(); virtual void f48(); virtual void f4C();
    virtual void f50(); virtual void f54(); virtual void f58(); virtual void f5C(); virtual void f60();
    virtual void f64(); virtual void f68(); virtual void f6C(); virtual void f70(); virtual void f74();
    virtual void f78();
    virtual ~Entity();    /* 0x8003ae8c */
    u16 x4, x6;
    int x8;
    Entity *parent;
    u16 x10;
    u8 enabled : 1, x12 : 7;
};
struct Pickup : Entity {    /* vtable 0x8032E05C, 0x13c bytes, constructor 0x80177efc */
    u8 parts;    /* one bit for each of the three parts */
    char p15[3];
    int value;
    Vec4 pos;
    char p2c[0x28];
    int x54;
    char p58[0x5c];
    Vec4 partPos[3];
    char pe4[0x58];
    Pickup();              /* 0x80177efc */
    virtual ~Pickup();     /* 0x8017d9fc */
};
struct Pickups { Pickup *item; u32 count; };
extern "C" void DynamicPickupArray_Alloc(Pickups *a, int n, const char *name) {
    a->item = new Pickup[n];
    a->count = n;
}

/* the texts at the end of the pool of this unit; no function of the program reads them */
static const char *unreadText[20] = {
    ".toggle", ".reset", ".minus", ".pf_on", ".pf_off", ".pf_ab", ".pf_ba", ".ladder_on", ".ladder_off",
    ".ladder_up", ".ladder_down", ".limit_up", ".limit_down", ".limiter_limit_up", ".limiter_limit_down", ".remove",
    ".unreachable_on", ".unreachable_off", ".open", ".close",
};

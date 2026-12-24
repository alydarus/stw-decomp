/* 8017a848 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PickupManager_AllocPlaced */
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
/* the texts of 0x8017a248, which comes before in this pool */
static const char *earlierText[3] = { "dynamic pickups", "queued pickups", "queued pickup ptrs" };
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;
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
struct UpdateListEntity : Entity {    /* vtable 0x8031B858; can be switched on and off */
    Entity *prev, *next;    /* list of the active ones, 0x80066840 */
    u8 active;
    virtual ~UpdateListEntity();    /* 0x8009a544 */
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
    virtual ~Pickup();
};
struct QueuedPickup {    /* a pickup that is still to be made, 0x38 bytes (0x8017a888) */
    int type;
    f32 x4[8];
    int x24;
    u8 x28;
    int x2c, x30;
    u8 x34, x35;
};
extern "C" {
void QueuedPickupPtrArray_Free(struct QueuedPickupPtrs *);
void QueuedPickupArray_Free(struct QueuedPickups *);
void DynamicPickupArray_Free(struct Pickups *);
void PlacedPickupArray_Free(struct PickupPtrs *);
}
/* arrays, each freed by a function of its own */
struct PickupPtrs { Pickup **item; u32 count; ~PickupPtrs() { PlacedPickupArray_Free(this); } };
struct Pickups { Pickup *item; u32 count; ~Pickups() { DynamicPickupArray_Free(this); } };
struct QueuedPickups { QueuedPickup *item; u32 count; ~QueuedPickups() { QueuedPickupArray_Free(this); } };
struct QueuedPickupPtrs { QueuedPickup **item; u32 count; ~QueuedPickupPtrs() { QueuedPickupPtrArray_Free(this); } };
struct PickupManager : UpdateListEntity {    /* vtable 0x8032DF30 */
    PickupPtrs placed;
    Pickups dynamic;
    QueuedPickups queued;
    QueuedPickupPtrs queuedPtrs;
    u32 x40, x44, x48;
    virtual ~PickupManager();
};
extern "C" void PlacedPickupArray_Alloc(PickupPtrs *, int count, const char *what);    /* makes the array */
extern "C" void PickupManager_AllocPlaced(PickupManager *m, int count) {
    PlacedPickupArray_Alloc(&m->placed, count, "placed pickups");
}

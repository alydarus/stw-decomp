/* 8017d75c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func QueuedPickupArray_Alloc */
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
typedef unsigned int u32;
typedef float f32;
/* array new of this file: memory name at 0x8032d600, 4-byte alignment */
extern char D_8032d600[];
extern "C" void *Memory_Alloc(u32 size, void *name, const char *file, int line, int align);
inline void *operator new[](unsigned long n) { return Memory_Alloc(n, D_8032d600, "GC_HW2_Release_Prefix.h", 56, 4); }
struct QueuedPickup {    /* a pickup that is still to be made, 0x38 bytes (0x8017a888) */
    int type;
    f32 x4[8];
    int x24;
    u8 x28;
    int x2c, x30;
    u8 x34, x35;
    QueuedPickup();    /* 0x8017da90 */
};
struct QueuedPickups { QueuedPickup *item; u32 count; };
extern "C" void QueuedPickupArray_Alloc(QueuedPickups *a, int n, const char *name) {
    a->item = new QueuedPickup[n];
    a->count = n;
}

/* 8017a248 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PickupManager_Start; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 8017abe0 starts the free-slot search at +0x40. GC 8017ac68/8017b23c adjust the live count at +0x44.
 * GC 8017a888/8017a974 add and remove queued pickups using the count at +0x48.
 * GC 8017d81c/8017d75c allocate the two record sizes for the arrays named by the strings here. */
//CPP
#include "match/ctx.h"

struct Pickup { char pad[0x13c]; };
struct QueuedPickup { char pad[0x38]; };
struct PickupManager {
    char pad[0x28];
    struct { Pickup *item; u32 count; } dynamic;
    struct { QueuedPickup *item; u32 count; } queued;
    struct { QueuedPickup **item; u32 count; } queuedPtrs;
    u32 searchStart, liveCount, queuedCount;
};
extern "C" void DynamicPickupArray_Alloc(void *, int, const char *);
extern "C" void QueuedPickupArray_Alloc(void *, int, const char *);
extern "C" void QueuedPickupPtrArray_Alloc(void *, int, const char *);
extern "C" void Entity_set_enabled(void *, int);
extern "C" void Entity_add_to_update_list(void *);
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
/* the operator names of the same header tables (kept as pointer tables at 0x80323264 for another file); here their strings
   follow the verse, from 0x802fea33 */
static const char *comparisonName[6] = { "<", ">", "=", "<=", ">=", "!=" };
static const char *operatorName[4] = { "+", "-", "*", "/" };
extern "C" void Start__13PickupManagerFv(PickupManager *manager) {
    unsigned i;
    int j;
    manager->searchStart = 0;
    manager->liveCount = 0;
    manager->queuedCount = 0;
    DynamicPickupArray_Alloc(&manager->dynamic, 0x14, "dynamic pickups");
    QueuedPickupArray_Alloc(&manager->queued, 0x14, "queued pickups");
    QueuedPickupPtrArray_Alloc(&manager->queuedPtrs, 0x14, "queued pickup ptrs");
    for (j = 0; j < 20; j++)
        manager->queuedPtrs.item[j] = &manager->queued.item[j];
    for (i = manager->searchStart; i < manager->dynamic.count; i++)
        Entity_set_enabled(&manager->dynamic.item[i], 0);
    Entity_add_to_update_list(manager);
}

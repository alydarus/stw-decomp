/* EntLoad_PICKUP_SPAWN_CONTROL @ 8026b46c  EXACT with GC/2.7 -O4,s -str reuse,pool (variant pool) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "include/shared/limits.h"
#define PickupManager Shared_PickupManager    /* its class, with the constructor, is below */
#include "match/pickup.h"

extern "C" {
#undef PickupManager
typedef struct S8026b46c {
    char p0[ENTITY_MANAGER_AT(0x3ee4)];
    void *pickup_manager;
} S8026b46c;
static const char *const pool_0 = "PIXEL_FORMAT_555 \000PIXEL_FORMAT_565 \000PIXEL_FORMAT_1555\000PIXEL_FORMAT_4444\000PIXEL_FORMAT_888 \000PIXEL_FORMAT_8888\000PIXEL_FORMAT_X888\000PIXEL_FORMAT_GREY\000PIXEL_FORMAT_DXT1\000PIXEL_FORMAT_DXT2\000PIXEL_FORMAT_DXT3\000PIXEL_FORMAT_DXT4\000PIXEL_FORMAT_DXT5\000PIXEL_FORMAT_COUNT\000COMPRESSED_PIXEL_FORMAT_DXT1\000COMPRESSED_PIXEL_FORMAT_DXT3\000COMPRESSED_PIXEL_FORMAT_DXT5\000COMPRESSED_PIXEL_FORMAT_COUNT\000<\000>\000=\000<=\000>=\000!=\000+\000-\000*\000/\000KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo";
extern char D_8033e328[];

struct PickupManager : Shared_PickupManager { PickupManager(); };
void PickupManager_init(void *);
void *Memory_Alloc(M2C_UNK, void *, void *, M2C_UNK, M2C_UNK);
extern "C++" inline void *operator new(unsigned long size, void * heap, const char *file, M2C_UNK line, M2C_UNK align) { return Memory_Alloc(size, heap, (char *)file, line, align); }

void *EntLoad_PICKUP_SPAWN_CONTROL(S8026b46c *arg0, void *context) {
    void *var_r31;

    var_r31 = new (D_8033e328, "GC_HW2_Release_Prefix.h", 0x33, 4) PickupManager;
    PickupManager_init(var_r31);
    arg0->pickup_manager = var_r31;
    return var_r31;
}
}

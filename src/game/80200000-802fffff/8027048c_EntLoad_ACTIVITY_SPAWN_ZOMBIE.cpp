/* EntLoad_ACTIVITY_SPAWN_ZOMBIE @ 8027048c  EXACT with GC/2.7 -O4,s -str reuse,pool (variant pool) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/ent_load.h"
#include "match/ent_new.h"

struct Ent_ACTIVITY_SPAWN_ZOMBIE : Shared_Ent_ACTIVITY_SPAWN_ZOMBIE { Ent_ACTIVITY_SPAWN_ZOMBIE(); };
extern "C" {
static const char *const pool_0 = "PIXEL_FORMAT_555 \000PIXEL_FORMAT_565 \000PIXEL_FORMAT_1555\000PIXEL_FORMAT_4444\000PIXEL_FORMAT_888 \000PIXEL_FORMAT_8888\000PIXEL_FORMAT_X888\000PIXEL_FORMAT_GREY\000PIXEL_FORMAT_DXT1\000PIXEL_FORMAT_DXT2\000PIXEL_FORMAT_DXT3\000PIXEL_FORMAT_DXT4\000PIXEL_FORMAT_DXT5\000PIXEL_FORMAT_COUNT\000COMPRESSED_PIXEL_FORMAT_DXT1\000COMPRESSED_PIXEL_FORMAT_DXT3\000COMPRESSED_PIXEL_FORMAT_DXT5\000COMPRESSED_PIXEL_FORMAT_COUNT\000<\000>\000=\000<=\000>=\000!=\000+\000-\000*\000/\000KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo";
extern char D_8033e328[];
s32 Order_SetReactions(void *, u32 *, u32 *);
s32 Ent_CHARACTER_add_order(void *, void *);

LoadedOrder *EntLoad_ACTIVITY_SPAWN_ZOMBIE(EntLoader *manager, LoadContext *context) {
    LoadedOrder *order;
    ActivityRecord *record;

    record = (ActivityRecord *)context->record;
    order = (LoadedOrder *)new (D_8033e328, "GC_HW2_Release_Prefix.h", 0x33, 4) Ent_ACTIVITY_SPAWN_ZOMBIE;
    order->squad_filter = record->squad_filter;
    Ent_CHARACTER_add_order(manager->entities[record->spawn_point], order);
    Order_SetReactions(order, record->reaction_codes, record->reaction_params);
    return order;
}
}

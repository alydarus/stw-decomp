/* EntLoad_ACTIVITY_SPAWN_ZOMBIE @ 8027048c  EXACT with GC/2.7 -O4,s -str reuse,pool (variant pool) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/ent_load.h"
#include "match/ent_classes.h"
static const char *const pool_0 = "PIXEL_FORMAT_555 \000PIXEL_FORMAT_565 \000PIXEL_FORMAT_1555\000PIXEL_FORMAT_4444\000PIXEL_FORMAT_888 \000PIXEL_FORMAT_8888\000PIXEL_FORMAT_X888\000PIXEL_FORMAT_GREY\000PIXEL_FORMAT_DXT1\000PIXEL_FORMAT_DXT2\000PIXEL_FORMAT_DXT3\000PIXEL_FORMAT_DXT4\000PIXEL_FORMAT_DXT5\000PIXEL_FORMAT_COUNT\000COMPRESSED_PIXEL_FORMAT_DXT1\000COMPRESSED_PIXEL_FORMAT_DXT3\000COMPRESSED_PIXEL_FORMAT_DXT5\000COMPRESSED_PIXEL_FORMAT_COUNT\000<\000>\000=\000<=\000>=\000!=\000+\000-\000*\000/\000KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo";
extern char D_8033E328[];
void *Memory_Alloc(s32, void *, void *, s32, s32);
s32 fn_8002ecd4(void *, u32 *, u32 *);
void *__ct__10D_803130fcFv(void *);
s32 EntityZone_add_entity(void *, void *);

LoadedOrder *EntLoad_ACTIVITY_SPAWN_ZOMBIE(EntLoader *manager, LoadContext *context) {
    LoadedOrder *order;
    ActivityRecord *record;

    record = context->record;
    order = Memory_Alloc(sizeof(Ent_ACTIVITY_SPAWN_ZOMBIE), D_8033E328, "GC_HW2_Release_Prefix.h", 0x33, 4);
    if (order != 0) {
        order = __ct__10D_803130fcFv(order);
    }
    order->squad_filter = record->squad_filter;
    EntityZone_add_entity(manager->entities[record->zone], order);
    fn_8002ecd4(order, record->reaction_codes, record->reaction_params);
    return order;
}

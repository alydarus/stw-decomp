/* EntLoad_ACT_CIVILIAN_PATROL @ 8026fea0  EXACT with GC/2.7 -O4,s -str reuse,pool (variant pool) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/ent_load.h"
#include "match/ent_new.h"

struct Ent_ACT_CIVILIAN_PATROL : Shared_Ent_ACT_CIVILIAN_PATROL { Ent_ACT_CIVILIAN_PATROL(); };
extern "C" {
typedef struct Record {
    ActivityRecord base;
    int waypoint_id;                /* 0x70 */
    int chat_manager_id;
    int panic_order_id;
} Record;
static const char *const pool_0 = "PIXEL_FORMAT_555 \000PIXEL_FORMAT_565 \000PIXEL_FORMAT_1555\000PIXEL_FORMAT_4444\000PIXEL_FORMAT_888 \000PIXEL_FORMAT_8888\000PIXEL_FORMAT_X888\000PIXEL_FORMAT_GREY\000PIXEL_FORMAT_DXT1\000PIXEL_FORMAT_DXT2\000PIXEL_FORMAT_DXT3\000PIXEL_FORMAT_DXT4\000PIXEL_FORMAT_DXT5\000PIXEL_FORMAT_COUNT\000COMPRESSED_PIXEL_FORMAT_DXT1\000COMPRESSED_PIXEL_FORMAT_DXT3\000COMPRESSED_PIXEL_FORMAT_DXT5\000COMPRESSED_PIXEL_FORMAT_COUNT\000<\000>\000=\000<=\000>=\000!=\000+\000-\000*\000/\000KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo";
extern char D_8033e328[];

s32 Order_SetReactions(void *, void *, void *);
s32 Ent_ACT_CIVILIAN_PATROL_init(void *, s32, s32, s32);
s32 Ent_CHARACTER_add_order(void *, void *);
void *EntLoad_ACT_CIVILIAN_PATROL(EntLoader *manager, LoadContext *context) {
    char *entity;
    Record *record;

    record = (Record *)context->record;
    entity = (char *)new (D_8033e328, "GC_HW2_Release_Prefix.h", 0x33, 4) Ent_ACT_CIVILIAN_PATROL;
    Ent_ACT_CIVILIAN_PATROL_init(entity, record->waypoint_id, record->panic_order_id, record->chat_manager_id);
    ((LoadedOrder *)entity)->squad_filter = record->base.squad_filter;
    Ent_CHARACTER_add_order(manager->entities[record->base.spawn_point], entity);
    Order_SetReactions(entity, record->base.reaction_codes, record->base.reaction_params);
    return entity;
}
}

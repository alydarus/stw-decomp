/* EntLoad_ACT_KILLZONE_BALLISTA3 @ 8026fd00  EXACT with GC/2.7 -O4,s -str reuse,pool (variant pool) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/ent_load.h"
#include "match/ent_classes.h"
typedef struct Record {
    ActivityRecord base;
    int killzone_id;                        /* 0x70 */
    int target_mode;
    int target_uid;
    int marker_id;
} Record;
static const char *const pool_0 = "PIXEL_FORMAT_555 \000PIXEL_FORMAT_565 \000PIXEL_FORMAT_1555\000PIXEL_FORMAT_4444\000PIXEL_FORMAT_888 \000PIXEL_FORMAT_8888\000PIXEL_FORMAT_X888\000PIXEL_FORMAT_GREY\000PIXEL_FORMAT_DXT1\000PIXEL_FORMAT_DXT2\000PIXEL_FORMAT_DXT3\000PIXEL_FORMAT_DXT4\000PIXEL_FORMAT_DXT5\000PIXEL_FORMAT_COUNT\000COMPRESSED_PIXEL_FORMAT_DXT1\000COMPRESSED_PIXEL_FORMAT_DXT3\000COMPRESSED_PIXEL_FORMAT_DXT5\000COMPRESSED_PIXEL_FORMAT_COUNT\000<\000>\000=\000<=\000>=\000!=\000+\000-\000*\000/\000KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo";
extern char D_8033e328[];

s32 Order_SetReactions(void *, void *, void *);
void *Ent_ACT_KILLZONE_BALLISTA3_ctor(void *, s32, s32, s32, s32);
s32 Ent_CHARACTER_add_order(void *, void *);
void *Memory_Alloc(s32, void *, void *, s32, s32);
char *EntLoad_ACT_KILLZONE_BALLISTA3(EntLoader *manager, LoadContext *context) {
    char *entity;
    Record *record;

    record = context->record;
    entity = Memory_Alloc(sizeof(Ent_ACT_KILLZONE_BALLISTA3), D_8033e328, "GC_HW2_Release_Prefix.h", 0x33, 4);
    if (entity != 0) {
        entity = Ent_ACT_KILLZONE_BALLISTA3_ctor(entity, record->marker_id, record->killzone_id, record->target_mode, record->target_uid);
    }
    ((LoadedOrder *)entity)->squad_filter = record->base.squad_filter;
    Ent_CHARACTER_add_order(manager->entities[record->base.spawn_point], entity);
    Order_SetReactions(entity, record->base.reaction_codes, record->base.reaction_params);
    return entity;
}

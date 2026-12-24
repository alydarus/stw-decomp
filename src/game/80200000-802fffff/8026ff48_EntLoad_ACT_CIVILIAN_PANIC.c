/* EntLoad_ACT_CIVILIAN_PANIC @ 8026ff48  EXACT with GC/2.7 -O4,s -str reuse,pool (variant pool) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/ent_load.h"
#include "match/ent_classes.h"
typedef struct Record {
    ActivityRecord base;
    int entity_id;                  /* 0x70 */
} Record;
static const char *const pool_0 = "PIXEL_FORMAT_555 \000PIXEL_FORMAT_565 \000PIXEL_FORMAT_1555\000PIXEL_FORMAT_4444\000PIXEL_FORMAT_888 \000PIXEL_FORMAT_8888\000PIXEL_FORMAT_X888\000PIXEL_FORMAT_GREY\000PIXEL_FORMAT_DXT1\000PIXEL_FORMAT_DXT2\000PIXEL_FORMAT_DXT3\000PIXEL_FORMAT_DXT4\000PIXEL_FORMAT_DXT5\000PIXEL_FORMAT_COUNT\000COMPRESSED_PIXEL_FORMAT_DXT1\000COMPRESSED_PIXEL_FORMAT_DXT3\000COMPRESSED_PIXEL_FORMAT_DXT5\000COMPRESSED_PIXEL_FORMAT_COUNT\000<\000>\000=\000<=\000>=\000!=\000+\000-\000*\000/\000KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo";
extern char D_8033E328[];

s32 fn_8002ecd4(void *, void *, void *);
void *__ct__10D_80313a10Fv(void *);
s32 Ent_ACT_CIVILIAN_PANIC_init(void *, s32);
s32 EntityZone_add_entity(void *, void *);
void *Memory_Alloc(s32, void *, void *, s32, s32);
void *fn_8026ff48(EntLoader *manager, LoadContext *context) {
    char *entity;
    Record *record;

    record = context->record;
    entity = Memory_Alloc(sizeof(Ent_ACT_CIVILIAN_PANIC), D_8033E328, "GC_HW2_Release_Prefix.h", 0x33, 4);
    if (entity != 0) {
        entity = __ct__10D_80313a10Fv(entity);
    }
    Ent_ACT_CIVILIAN_PANIC_init(entity, record->entity_id);
    ((LoadedOrder *)entity)->squad_filter = record->base.squad_filter;
    EntityZone_add_entity(manager->entities[record->base.zone], entity);
    fn_8002ecd4(entity, record->base.reaction_codes, record->base.reaction_params);
    return entity;
}

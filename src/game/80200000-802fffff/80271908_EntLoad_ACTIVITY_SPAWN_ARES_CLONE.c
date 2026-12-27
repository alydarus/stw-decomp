/* EntLoad_ACTIVITY_SPAWN_ARES_CLONE @ 80271908  EXACT with GC/2.7 -O4,s -str reuse,pool (variant pool) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/ent_load.h"
#include "match/ent_classes.h"
typedef struct Record {
    ActivityRecord base;
    int entity_id;                  /* 0x70 */
} Record;
static const char *const pool_0 = "PIXEL_FORMAT_555 \000PIXEL_FORMAT_565 \000PIXEL_FORMAT_1555\000PIXEL_FORMAT_4444\000PIXEL_FORMAT_888 \000PIXEL_FORMAT_8888\000PIXEL_FORMAT_X888\000PIXEL_FORMAT_GREY\000PIXEL_FORMAT_DXT1\000PIXEL_FORMAT_DXT2\000PIXEL_FORMAT_DXT3\000PIXEL_FORMAT_DXT4\000PIXEL_FORMAT_DXT5\000PIXEL_FORMAT_COUNT\000COMPRESSED_PIXEL_FORMAT_DXT1\000COMPRESSED_PIXEL_FORMAT_DXT3\000COMPRESSED_PIXEL_FORMAT_DXT5\000COMPRESSED_PIXEL_FORMAT_COUNT\000<\000>\000=\000<=\000>=\000!=\000+\000-\000*\000/\000KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo";
extern char D_8033e328[];

void *Ent_ACTIVITY_SPAWN_ARES_CLONE_ctor(void *);
int Ent_CHARACTER_add_order(void *, void *);
int Ent_ACTIVITY_SPAWN_ARES_CLONE_init(void *, s32);
void *Memory_Alloc(int, void *, void *, int, int);

void *EntLoad_ACTIVITY_SPAWN_ARES_CLONE(EntLoader *manager, LoadContext *context) {
    void *entity;
    Record *record;

    record = context->record;
    entity = Memory_Alloc(sizeof(Ent_ACTIVITY_SPAWN_ARES_CLONE), D_8033e328, "GC_HW2_Release_Prefix.h", 0x33, 4);
    if (entity != 0) {
        entity = Ent_ACTIVITY_SPAWN_ARES_CLONE_ctor(entity);
    }
    Ent_CHARACTER_add_order(manager->entities[record->base.spawn_point], entity);
    Ent_ACTIVITY_SPAWN_ARES_CLONE_init(entity, record->entity_id);
    return entity;
}

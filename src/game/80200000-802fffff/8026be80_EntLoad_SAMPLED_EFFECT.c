/* EntLoad_SAMPLED_EFFECT @ 8026be80  EXACT with GC/2.7 -O4,s -str reuse,pool (variant pool) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/ent_load.h"
#include "match/ent_classes.h"
typedef struct Record {
    LevelRecord head;
    char p38[4];
    int effect_name;               /* 0x3c offset in names */
    char p40[4];
    int points;                    /* 0x44 offset in data, and how many */
    int point_count;
} Record;
static const char *const pool_0 = "PIXEL_FORMAT_555 \000PIXEL_FORMAT_565 \000PIXEL_FORMAT_1555\000PIXEL_FORMAT_4444\000PIXEL_FORMAT_888 \000PIXEL_FORMAT_8888\000PIXEL_FORMAT_X888\000PIXEL_FORMAT_GREY\000PIXEL_FORMAT_DXT1\000PIXEL_FORMAT_DXT2\000PIXEL_FORMAT_DXT3\000PIXEL_FORMAT_DXT4\000PIXEL_FORMAT_DXT5\000PIXEL_FORMAT_COUNT\000COMPRESSED_PIXEL_FORMAT_DXT1\000COMPRESSED_PIXEL_FORMAT_DXT3\000COMPRESSED_PIXEL_FORMAT_DXT5\000COMPRESSED_PIXEL_FORMAT_COUNT\000<\000>\000=\000<=\000>=\000!=\000+\000-\000*\000/\000KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo";
extern char D_8033E328[];
void *Memory_Alloc(s32, void *, void *, s32, s32);
void *__ct__18Ent_SAMPLED_EFFECTFv(void *);
void Ent_SAMPLED_EFFECT_Setup(void *, char *name, void *points, s32 count);

void *fn_8026be80(EntLoader *manager, LoadContext *context) {
    void *entity;
    Record *record;

    entity = Memory_Alloc(sizeof(Ent_SAMPLED_EFFECT), D_8033E328, "GC_HW2_Release_Prefix.h", 0x33, 4);
    if (entity != 0) {
        entity = __ct__18Ent_SAMPLED_EFFECTFv(entity);
    }
    record = context->record;
    Ent_SAMPLED_EFFECT_Setup(entity, manager->names + record->effect_name, manager->data + record->points, record->point_count);
    return entity;
}

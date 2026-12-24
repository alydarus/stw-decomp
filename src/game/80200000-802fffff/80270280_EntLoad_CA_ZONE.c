/* EntLoad_CA_ZONE @ 80270280  EXACT with GC/2.7 -O4,s -str reuse,pool (variant pool) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/ent_load.h"
#include "match/ent_classes.h"
typedef struct Record {
    LevelRecord head;
    int first_target;                      /* 0x38 */
    char p3c[4];
    int targets;
    int note;
    f32 range;
    int kind;
} Record;
static const char *const pool_0 = "PIXEL_FORMAT_555 \000PIXEL_FORMAT_565 \000PIXEL_FORMAT_1555\000PIXEL_FORMAT_4444\000PIXEL_FORMAT_888 \000PIXEL_FORMAT_8888\000PIXEL_FORMAT_X888\000PIXEL_FORMAT_GREY\000PIXEL_FORMAT_DXT1\000PIXEL_FORMAT_DXT2\000PIXEL_FORMAT_DXT3\000PIXEL_FORMAT_DXT4\000PIXEL_FORMAT_DXT5\000PIXEL_FORMAT_COUNT\000COMPRESSED_PIXEL_FORMAT_DXT1\000COMPRESSED_PIXEL_FORMAT_DXT3\000COMPRESSED_PIXEL_FORMAT_DXT5\000COMPRESSED_PIXEL_FORMAT_COUNT\000<\000>\000=\000<=\000>=\000!=\000+\000-\000*\000/\000KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo";
extern char D_8033E328[];

void *__ct__11Ent_CA_ZONEFv(void *);
int TriggerArea_set_x3c_x40(void *, s32, char *);
int Ent_CA_ZONE_init(void *, s32, s32, f32);
void *Memory_Alloc(int, void *, void *, int, int);

void *EntLoad_CA_ZONE(EntLoader *manager, LoadContext *context) {
    void *entity;
    Record *record;

    record = context->record;
    entity = Memory_Alloc(sizeof(Ent_CA_ZONE), D_8033E328, "GC_HW2_Release_Prefix.h", 0x33, 4);
    if (entity != 0) {
        entity = __ct__11Ent_CA_ZONEFv(entity);
    }
    Ent_CA_ZONE_init(entity, record->kind, record->note, record->range);
    TriggerArea_set_x3c_x40(entity, record->first_target, manager->data + record->targets);
    return entity;
}

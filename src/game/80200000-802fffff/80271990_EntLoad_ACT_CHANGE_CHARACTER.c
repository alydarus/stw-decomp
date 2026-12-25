/* EntLoad_ACT_CHANGE_CHARACTER @ 80271990  EXACT with GC/2.7 -O4,s -str reuse,pool (variant pool) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/ent_load.h"
#include "match/ent_classes.h"
typedef struct Record {
    ActivityRecord base;
    int new_char_type;              /* 0x70 */
} Record;
static const char *const pool_0 = "PIXEL_FORMAT_555 \000PIXEL_FORMAT_565 \000PIXEL_FORMAT_1555\000PIXEL_FORMAT_4444\000PIXEL_FORMAT_888 \000PIXEL_FORMAT_8888\000PIXEL_FORMAT_X888\000PIXEL_FORMAT_GREY\000PIXEL_FORMAT_DXT1\000PIXEL_FORMAT_DXT2\000PIXEL_FORMAT_DXT3\000PIXEL_FORMAT_DXT4\000PIXEL_FORMAT_DXT5\000PIXEL_FORMAT_COUNT\000COMPRESSED_PIXEL_FORMAT_DXT1\000COMPRESSED_PIXEL_FORMAT_DXT3\000COMPRESSED_PIXEL_FORMAT_DXT5\000COMPRESSED_PIXEL_FORMAT_COUNT\000<\000>\000=\000<=\000>=\000!=\000+\000-\000*\000/\000KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo";
extern char D_8033E328[];

void *__ct__10D_8031408cFi(void *, s32);
int fn_8002ecd4(void *, u32 *, u32 *);
int EntityZone_add_entity(void *, void *);
void *Memory_Alloc(int, void *, void *, int, int);

void *EntLoad_ACT_CHANGE_CHARACTER(EntLoader *manager, LoadContext *context) {
    void *entity;
    Record *record;

    record = context->record;
    entity = Memory_Alloc(sizeof(Ent_ACT_CHANGE_CHARACTER), D_8033E328, "GC_HW2_Release_Prefix.h", 0x33, 4);
    if (entity != 0) {
        entity = __ct__10D_8031408cFi(entity, record->new_char_type);
    }
    EntityZone_add_entity(manager->entities[record->base.zone], entity);
    fn_8002ecd4(entity, record->base.reaction_codes, record->base.reaction_params);
    return entity;
}

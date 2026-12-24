/* EntLoad_ACT_HURT @ 80271814  EXACT with GC/2.7 -O4,s -str reuse,pool (variant pool) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/ent_load.h"
#include "match/ent_classes.h"
typedef struct Record {
    LevelRecord head;
    int character_id;
    char p3c[0x70 - 0x3c];
    int damage;                    /* 0x70 */
    int kind;
} Record;
static const char *const pool_0 = "PIXEL_FORMAT_555 \000PIXEL_FORMAT_565 \000PIXEL_FORMAT_1555\000PIXEL_FORMAT_4444\000PIXEL_FORMAT_888 \000PIXEL_FORMAT_8888\000PIXEL_FORMAT_X888\000PIXEL_FORMAT_GREY\000PIXEL_FORMAT_DXT1\000PIXEL_FORMAT_DXT2\000PIXEL_FORMAT_DXT3\000PIXEL_FORMAT_DXT4\000PIXEL_FORMAT_DXT5\000PIXEL_FORMAT_COUNT\000COMPRESSED_PIXEL_FORMAT_DXT1\000COMPRESSED_PIXEL_FORMAT_DXT3\000COMPRESSED_PIXEL_FORMAT_DXT5\000COMPRESSED_PIXEL_FORMAT_COUNT\000<\000>\000=\000<=\000>=\000!=\000+\000-\000*\000/\000KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo";
extern char D_8033E328[];

void *__ct__12Ent_ACT_HURTFv(void *);
int Ent_ACT_HURT_init(void *, s32, s32, s32);
void *Memory_Alloc(int, void *, void *, int, int);

void *fn_80271814(EntLoader *manager, LoadContext *context) {
    void *entity;
    Record *record;

    entity = Memory_Alloc(sizeof(Ent_ACT_HURT), D_8033E328, "GC_HW2_Release_Prefix.h", 0x33, 4);
    if (entity != 0) {
        entity = __ct__12Ent_ACT_HURTFv(entity);
    }
    record = context->record;
    Ent_ACT_HURT_init(entity, record->character_id, record->damage, record->kind);
    return entity;
}

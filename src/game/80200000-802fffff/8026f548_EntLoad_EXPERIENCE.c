/* EntLoad_EXPERIENCE @ 8026f548  EXACT with GC/2.7 -O4,s -str reuse,pool (variant pool) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/ent_load.h"
#include "match/ent_classes.h"
typedef struct Record {
    LevelRecord head;
    u32 kind;                         /* 0x38 */
    int amount;
} Record;
static const char *const pool_0 = "PIXEL_FORMAT_555 \000PIXEL_FORMAT_565 \000PIXEL_FORMAT_1555\000PIXEL_FORMAT_4444\000PIXEL_FORMAT_888 \000PIXEL_FORMAT_8888\000PIXEL_FORMAT_X888\000PIXEL_FORMAT_GREY\000PIXEL_FORMAT_DXT1\000PIXEL_FORMAT_DXT2\000PIXEL_FORMAT_DXT3\000PIXEL_FORMAT_DXT4\000PIXEL_FORMAT_DXT5\000PIXEL_FORMAT_COUNT\000COMPRESSED_PIXEL_FORMAT_DXT1\000COMPRESSED_PIXEL_FORMAT_DXT3\000COMPRESSED_PIXEL_FORMAT_DXT5\000COMPRESSED_PIXEL_FORMAT_COUNT\000<\000>\000=\000<=\000>=\000!=\000+\000-\000*\000/\000KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo";
extern char D_8033E328[];

void *Memory_Alloc(s32, void *, void *, s32, s32);
void *__ct__14Ent_EXPERIENCEFUiSc(void *, s32, s8);
void *EntLoad_EXPERIENCE(EntLoader *manager, LoadContext *context) {
    void *entity;
    Record *record;

    record = context->record;
    entity = Memory_Alloc(sizeof(Ent_EXPERIENCE), D_8033E328, "GC_HW2_Release_Prefix.h", 0x33, 4);
    if (entity != 0) {
        entity = __ct__14Ent_EXPERIENCEFUiSc(entity, record->kind, (s8) record->amount);
    }
    return entity;
}

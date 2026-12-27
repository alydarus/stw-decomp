/* EntLoad_KILL_O_METER @ 80270db0  EXACT with GC/2.7 -O4,s -str reuse,pool (variant pool) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/ent_load.h"
#include "match/ent_classes.h"
typedef struct Record {
    LevelRecord head;
    int unread_38;                        /* 0x38 */
    int unread_3c;
    int unread_40;
} Record;
static const char *const pool_0 = "PIXEL_FORMAT_555 \000PIXEL_FORMAT_565 \000PIXEL_FORMAT_1555\000PIXEL_FORMAT_4444\000PIXEL_FORMAT_888 \000PIXEL_FORMAT_8888\000PIXEL_FORMAT_X888\000PIXEL_FORMAT_GREY\000PIXEL_FORMAT_DXT1\000PIXEL_FORMAT_DXT2\000PIXEL_FORMAT_DXT3\000PIXEL_FORMAT_DXT4\000PIXEL_FORMAT_DXT5\000PIXEL_FORMAT_COUNT\000COMPRESSED_PIXEL_FORMAT_DXT1\000COMPRESSED_PIXEL_FORMAT_DXT3\000COMPRESSED_PIXEL_FORMAT_DXT5\000COMPRESSED_PIXEL_FORMAT_COUNT\000<\000>\000=\000<=\000>=\000!=\000+\000-\000*\000/\000KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo";
extern char D_8033e328[];

void *__ct__16Ent_KILL_O_METERFcic(void *, u8, s32, s32);
void *Memory_Alloc(s32, void *, void *, s32, s32);
void *EntLoad_KILL_O_METER(EntLoader *manager, LoadContext *context) {
    void *entity;
    u8 temp_r31;
    Record *record;

    record = context->record;
    temp_r31 = record->unread_40 != 0;
    entity = Memory_Alloc(sizeof(Ent_KILL_O_METER), D_8033e328, "GC_HW2_Release_Prefix.h", 0x33, 4);
    if (entity != 0) {
        entity = __ct__16Ent_KILL_O_METERFcic(entity, (u8) record->unread_3c, record->unread_38, temp_r31 == 0);
    }
    return entity;
}

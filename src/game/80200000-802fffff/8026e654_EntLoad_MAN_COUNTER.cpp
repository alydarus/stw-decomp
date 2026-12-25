/* EntLoad_MAN_COUNTER @ 8026e654  EXACT with GC/2.7 -O4,s -str reuse,pool (variant pool) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/ent_load.h"
#include "match/ent_new.h"

struct Ent_MAN_COUNTER : Shared_Ent_MAN_COUNTER { Ent_MAN_COUNTER(int, int, int); };
extern "C" {
typedef struct Record {
    LevelRecord head;
    int limit;                        /* 0x38 */
    int kind;
    int counted;
    int group_id;
} Record;
static const char *const pool_0 = "PIXEL_FORMAT_555 \000PIXEL_FORMAT_565 \000PIXEL_FORMAT_1555\000PIXEL_FORMAT_4444\000PIXEL_FORMAT_888 \000PIXEL_FORMAT_8888\000PIXEL_FORMAT_X888\000PIXEL_FORMAT_GREY\000PIXEL_FORMAT_DXT1\000PIXEL_FORMAT_DXT2\000PIXEL_FORMAT_DXT3\000PIXEL_FORMAT_DXT4\000PIXEL_FORMAT_DXT5\000PIXEL_FORMAT_COUNT\000COMPRESSED_PIXEL_FORMAT_DXT1\000COMPRESSED_PIXEL_FORMAT_DXT3\000COMPRESSED_PIXEL_FORMAT_DXT5\000COMPRESSED_PIXEL_FORMAT_COUNT\000<\000>\000=\000<=\000>=\000!=\000+\000-\000*\000/\000KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo";
extern char D_8033E328[];


void *EntLoad_MAN_COUNTER(EntLoader *manager, LoadContext *context) {
    void *entity;
    void *entity_2;
    Record *record;

    record = (Record *)context->record;
    if ((u32) record->kind == 3U) {
        entity_2 = new (D_8033E328, "GC_HW2_Release_Prefix.h", 0x33, 4) Ent_MAN_COUNTER(record->limit, (s32) record->kind, record->group_id);
        return entity_2;
    }
    entity = new (D_8033E328, "GC_HW2_Release_Prefix.h", 0x33, 4) Ent_MAN_COUNTER(record->limit, (s32) record->kind, record->counted);
    return entity;
}
}

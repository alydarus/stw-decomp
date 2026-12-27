/* EntLoad_ACT_TOGGLE_VIP @ 80270b54  EXACT with GC/2.7 -O4,s -str reuse,pool (variant pool) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/ent_load.h"
#include "match/ent_new.h"

struct Ent_ACT_TOGGLE_VIP : Shared_Ent_ACT_TOGGLE_VIP { Ent_ACT_TOGGLE_VIP(); };
extern "C" {
typedef struct Record {
    LevelRecord head;
    int character_id;               /* 0x38 */
    int crowd_key;
} Record;
static const char *const pool_0 = "PIXEL_FORMAT_555 \000PIXEL_FORMAT_565 \000PIXEL_FORMAT_1555\000PIXEL_FORMAT_4444\000PIXEL_FORMAT_888 \000PIXEL_FORMAT_8888\000PIXEL_FORMAT_X888\000PIXEL_FORMAT_GREY\000PIXEL_FORMAT_DXT1\000PIXEL_FORMAT_DXT2\000PIXEL_FORMAT_DXT3\000PIXEL_FORMAT_DXT4\000PIXEL_FORMAT_DXT5\000PIXEL_FORMAT_COUNT\000COMPRESSED_PIXEL_FORMAT_DXT1\000COMPRESSED_PIXEL_FORMAT_DXT3\000COMPRESSED_PIXEL_FORMAT_DXT5\000COMPRESSED_PIXEL_FORMAT_COUNT\000<\000>\000=\000<=\000>=\000!=\000+\000-\000*\000/\000KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo";
extern char D_8033e328[];

int Ent_ACT_TOGGLE_VIP_init(void *, s32, s32);

void *EntLoad_ACT_TOGGLE_VIP(EntLoader *manager, LoadContext *context) {
    void *entity;
    Record *record;

    entity = new (D_8033e328, "GC_HW2_Release_Prefix.h", 0x33, 4) Ent_ACT_TOGGLE_VIP;
    record = (Record *)context->record;
    Ent_ACT_TOGGLE_VIP_init(entity, record->character_id, record->crowd_key);
    return entity;
}
}

/* EntLoad_REPOSITION_CHARACTER @ 8026c2e0  EXACT with GC/2.7 -O4,s -str reuse,pool (variant pool) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/ent_load.h"
#include "match/ent_new.h"

struct Ent_REPOSITION_CHARACTER : Shared_Ent_REPOSITION_CHARACTER { Ent_REPOSITION_CHARACTER(int, f32); };
extern "C" {
typedef struct Record {
    LevelRecord head;
    int spawn_point;                       /* 0x38 */
    int target_id;
    f32 heading;
} Record;
static const char *const pool_0 = "PIXEL_FORMAT_555 \000PIXEL_FORMAT_565 \000PIXEL_FORMAT_1555\000PIXEL_FORMAT_4444\000PIXEL_FORMAT_888 \000PIXEL_FORMAT_8888\000PIXEL_FORMAT_X888\000PIXEL_FORMAT_GREY\000PIXEL_FORMAT_DXT1\000PIXEL_FORMAT_DXT2\000PIXEL_FORMAT_DXT3\000PIXEL_FORMAT_DXT4\000PIXEL_FORMAT_DXT5\000PIXEL_FORMAT_COUNT\000COMPRESSED_PIXEL_FORMAT_DXT1\000COMPRESSED_PIXEL_FORMAT_DXT3\000COMPRESSED_PIXEL_FORMAT_DXT5\000COMPRESSED_PIXEL_FORMAT_COUNT\000<\000>\000=\000<=\000>=\000!=\000+\000-\000*\000/\000KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo";
extern char D_8033E328[];

int Ent_CHARACTER_add_order(void *, void *);

void *EntLoad_REPOSITION_CHARACTER(EntLoader *manager, LoadContext *context) {
    void *entity;
    Record *record;

    record = (Record *)context->record;
    entity = new (D_8033E328, "GC_HW2_Release_Prefix.h", 0x33, 4) Ent_REPOSITION_CHARACTER(record->target_id, record->heading);
    Ent_CHARACTER_add_order(manager->entities[record->spawn_point], entity);
    return entity;
}
}

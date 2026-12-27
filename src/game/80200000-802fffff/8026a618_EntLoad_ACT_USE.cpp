/* EntLoad_ACT_USE @ 8026a618  EXACT with GC/2.7 -O4,s -str reuse,pool (variant pool) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/ent_load.h"
#include "match/ent_new.h"

struct __vt__11Ent_ACT_USE : Shared_Ent_ACT_USE { __vt__11Ent_ACT_USE(); };
extern "C" {
typedef struct Record {
    ActivityRecord base;
    int target_id;                  /* 0x70 */
} Record;
static const char *const pool_0 = "PIXEL_FORMAT_555 \000PIXEL_FORMAT_565 \000PIXEL_FORMAT_1555\000PIXEL_FORMAT_4444\000PIXEL_FORMAT_888 \000PIXEL_FORMAT_8888\000PIXEL_FORMAT_X888\000PIXEL_FORMAT_GREY\000PIXEL_FORMAT_DXT1\000PIXEL_FORMAT_DXT2\000PIXEL_FORMAT_DXT3\000PIXEL_FORMAT_DXT4\000PIXEL_FORMAT_DXT5\000PIXEL_FORMAT_COUNT\000COMPRESSED_PIXEL_FORMAT_DXT1\000COMPRESSED_PIXEL_FORMAT_DXT3\000COMPRESSED_PIXEL_FORMAT_DXT5\000COMPRESSED_PIXEL_FORMAT_COUNT\000<\000>\000=\000<=\000>=\000!=\000+\000-\000*\000/\000KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo";
extern char D_8033e328[];

int Order_SetReactions(void *, u32 *, u32 *);
int Ent_ACT_USE_init(void *, s32);
int Ent_CHARACTER_add_order(void *, void *);

void *EntLoad_ACT_USE(EntLoader *manager, LoadContext *context) {
    void *entity;
    Record *record;

    record = (Record *)context->record;
    entity = new (D_8033e328, "GC_HW2_Release_Prefix.h", 0x33, 4) __vt__11Ent_ACT_USE;
    Ent_ACT_USE_init(entity, record->target_id);
    Ent_CHARACTER_add_order(manager->entities[record->base.spawn_point], entity);
    Order_SetReactions(entity, record->base.reaction_codes, record->base.reaction_params);
    return entity;
}
}

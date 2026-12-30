/* EntLoad_MEDUSA_BEAM @ 8026c108  EXACT with GC/2.7 -O4,s -str reuse,pool (variant pool+bf) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "include/shared/entity.h"
static const char *const pool_0 = "PIXEL_FORMAT_555 \000PIXEL_FORMAT_565 \000PIXEL_FORMAT_1555\000PIXEL_FORMAT_4444\000PIXEL_FORMAT_888 \000PIXEL_FORMAT_8888\000PIXEL_FORMAT_X888\000PIXEL_FORMAT_GREY\000PIXEL_FORMAT_DXT1\000PIXEL_FORMAT_DXT2\000PIXEL_FORMAT_DXT3\000PIXEL_FORMAT_DXT4\000PIXEL_FORMAT_DXT5\000PIXEL_FORMAT_COUNT\000COMPRESSED_PIXEL_FORMAT_DXT1\000COMPRESSED_PIXEL_FORMAT_DXT3\000COMPRESSED_PIXEL_FORMAT_DXT5\000COMPRESSED_PIXEL_FORMAT_COUNT\000<\000>\000=\000<=\000>=\000!=\000+\000-\000*\000/\000KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo";
extern char D_8033e328[];
extern char D_80314708[], D_80316CF0[], __vt__15Ent_MEDUSA_BEAM[];    /* class tables: the two bases and its own */
void *Memory_Alloc(int, void *, void *, int, int);

/* an entity with nothing of its own */
Entity *EntLoad_MEDUSA_BEAM(void *manager, void *context) {
    Entity *entity;

    entity = Memory_Alloc(sizeof(Entity), D_8033e328, "GC_HW2_Release_Prefix.h", 0x33, 4);
    if (entity != NULL) {
        entity->vtbl = D_80314708;
        entity->vtbl = D_80316CF0;
        entity->target_id = 0;
        entity->uid = 0;
        entity->name = 0;
        entity->parent = 0;
        entity->set_control_id = 0;
        entity->ent_flags.b0 = 1;
        entity->ent_flags.b1 = 1;
        entity->vtbl = __vt__15Ent_MEDUSA_BEAM;
    }
    return entity;
}

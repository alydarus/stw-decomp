/* EntLoad_CHARACTER_ZONE @ 80269868  EXACT with GC/2.7 -O4,s -str reuse,pool (variant pool) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/ent_load.h"
#include "match/ent_classes.h"
typedef struct Record {
    LevelRecord head;
    int group_count;               /* 0x38 character groups, the records that follow */
} Record;
static const char *const pool_0 = "PIXEL_FORMAT_555 \000PIXEL_FORMAT_565 \000PIXEL_FORMAT_1555\000PIXEL_FORMAT_4444\000PIXEL_FORMAT_888 \000PIXEL_FORMAT_8888\000PIXEL_FORMAT_X888\000PIXEL_FORMAT_GREY\000PIXEL_FORMAT_DXT1\000PIXEL_FORMAT_DXT2\000PIXEL_FORMAT_DXT3\000PIXEL_FORMAT_DXT4\000PIXEL_FORMAT_DXT5\000PIXEL_FORMAT_COUNT\000COMPRESSED_PIXEL_FORMAT_DXT1\000COMPRESSED_PIXEL_FORMAT_DXT3\000COMPRESSED_PIXEL_FORMAT_DXT5\000COMPRESSED_PIXEL_FORMAT_COUNT\000<\000>\000=\000<=\000>=\000!=\000+\000-\000*\000/\000KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo";
extern char D_8033E328[];

void *__ct__18Ent_CHARACTER_ZONEFv(void *);
int Ent_CHARACTER_ZONE_init(void *, s32, s32);
void *Memory_Alloc(int, void *, void *, int, int);

void *EntLoad_CHARACTER_ZONE(EntLoader *manager, LoadContext *context) {
    void *zone;
    Record *record;

    record = context->record;
    zone = Memory_Alloc(sizeof(Ent_CHARACTER_ZONE), D_8033E328, "GC_HW2_Release_Prefix.h", 0x33, 4);
    if (zone != 0) {
        zone = __ct__18Ent_CHARACTER_ZONEFv(zone);
    }
    Ent_CHARACTER_ZONE_init(zone, record->group_count, manager->first_zone == 0);
    context->zone = zone;
    context->zone_groups = 0;
    if (manager->first_zone == 0) {
        manager->first_zone = zone;
    }
    return zone;
}

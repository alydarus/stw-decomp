/* EntLoad_CHARACTER_GROUP @ 80269478  EXACT with GC/2.7 -O4,s -str reuse,pool (variant pool+postinc) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/ent_load.h"
#include "match/ent_classes.h"
/* the characters of one type that appear together */
typedef struct Record {
    LevelRecord head;
    int char_type;                 /* 0x38 0 to 84 */
    u32 active;                    /* 0x3c */
    u32 points;                    /* 0x40 number of spawn points, the records that follow */
    int unread_44;
} Record;
static const char *const pool_0 = "PIXEL_FORMAT_555 \000PIXEL_FORMAT_565 \000PIXEL_FORMAT_1555\000PIXEL_FORMAT_4444\000PIXEL_FORMAT_888 \000PIXEL_FORMAT_8888\000PIXEL_FORMAT_X888\000PIXEL_FORMAT_GREY\000PIXEL_FORMAT_DXT1\000PIXEL_FORMAT_DXT2\000PIXEL_FORMAT_DXT3\000PIXEL_FORMAT_DXT4\000PIXEL_FORMAT_DXT5\000PIXEL_FORMAT_COUNT\000COMPRESSED_PIXEL_FORMAT_DXT1\000COMPRESSED_PIXEL_FORMAT_DXT3\000COMPRESSED_PIXEL_FORMAT_DXT5\000COMPRESSED_PIXEL_FORMAT_COUNT\000<\000>\000=\000<=\000>=\000!=\000+\000-\000*\000/\000KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo";
char D_8033e328[] = "entity_manager_load_pass_one.cpp";

void *__ct__19Ent_CHARACTER_GROUPFv(void *);
int Ent_CHARACTER_ZONE_set_member(void *, s32, void *);
int init__19Ent_CHARACTER_GROUPFiiUiiUc(void *, s32, u32, u32, s32, s32);
void *Memory_Alloc(int, void *, void *, int, int);

void *EntLoad_CHARACTER_GROUP(EntLoader *manager, LoadContext *context) {
    void *group;
    Record *record;

    record = context->record;
    group = Memory_Alloc(sizeof(Ent_CHARACTER_GROUP), D_8033e328, "GC_HW2_Release_Prefix.h", 0x33, 4);
    if (group != 0) {
        group = __ct__19Ent_CHARACTER_GROUPFv(group);
    }
    init__19Ent_CHARACTER_GROUPFiiUiiUc(group, record->char_type, record->active, record->points, record->unread_44, manager->first_zone == context->zone);
    Ent_CHARACTER_ZONE_set_member(context->zone, context->zone_groups++, group);
    context->group = group;
    context->group_size = 0;
    if (manager->first_zone == context->zone) {
        context->first_points.data[record->char_type] = record->points;
        context->first_active.data[record->char_type] = record->active;
    } else {
        if (record->points > context->most_points.data[record->char_type]) {
            context->most_points.data[record->char_type] = record->points;
        }
        if (record->active > context->most_active.data[record->char_type]) {
            context->most_active.data[record->char_type] = record->active;
        }
    }
    return group;
}

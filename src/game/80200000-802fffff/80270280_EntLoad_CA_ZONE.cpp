/* EntLoad_CA_ZONE @ 80270280  EXACT with GC/2.7 -O4,s -str reuse,pool (variant pool) - auto: m2c draft, rebuild/tools/match_batch.py */
/* box_count, boxes: in all the levels' ENTITIES files the word at +0x40 is the place of +0x38 boxes of 0x24 bytes in the data block (a point, then the lowest and highest corner from it). They were called first_target and targets here. */
#include "match/ctx.h"
#include "match/ent_load.h"
#include "match/ent_new.h"

struct Ent_CA_ZONE : Shared_Ent_CA_ZONE { Ent_CA_ZONE(); };
extern "C" {
typedef struct Record {
    LevelRecord head;
    int box_count;                      /* 0x38 */
    char p3c[4];
    int boxes;
    int note;
    f32 range;
    int kind;
} Record;
static const char *const pool_0 = "PIXEL_FORMAT_555 \000PIXEL_FORMAT_565 \000PIXEL_FORMAT_1555\000PIXEL_FORMAT_4444\000PIXEL_FORMAT_888 \000PIXEL_FORMAT_8888\000PIXEL_FORMAT_X888\000PIXEL_FORMAT_GREY\000PIXEL_FORMAT_DXT1\000PIXEL_FORMAT_DXT2\000PIXEL_FORMAT_DXT3\000PIXEL_FORMAT_DXT4\000PIXEL_FORMAT_DXT5\000PIXEL_FORMAT_COUNT\000COMPRESSED_PIXEL_FORMAT_DXT1\000COMPRESSED_PIXEL_FORMAT_DXT3\000COMPRESSED_PIXEL_FORMAT_DXT5\000COMPRESSED_PIXEL_FORMAT_COUNT\000<\000>\000=\000<=\000>=\000!=\000+\000-\000*\000/\000KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo";
extern char D_8033e328[];

int TriggerArea_set_x3c_x40(void *, s32, char *);
int Ent_CA_ZONE_init(void *, s32, s32, f32);

void *EntLoad_CA_ZONE(EntLoader *manager, LoadContext *context) {
    void *entity;
    Record *record;

    record = (Record *)context->record;
    entity = new (D_8033e328, "GC_HW2_Release_Prefix.h", 0x33, 4) Ent_CA_ZONE;
    Ent_CA_ZONE_init(entity, record->kind, record->note, record->range);
    TriggerArea_set_x3c_x40(entity, record->box_count, manager->data + record->boxes);
    return entity;
}
}

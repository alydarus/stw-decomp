/* EntLoad_ACTIVITY_FORWARDER @ 8026f92c  EXACT with GC/2.7 -O4,s -str reuse,pool (variant pool) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/ent_load.h"
typedef struct Record {
    LevelRecord head;
    char p38[0x10];
    int name;
} Record;
typedef struct Ent_ACTIVITY_FORWARDER {
    char p0[0x14];
    int name;
} Ent_ACTIVITY_FORWARDER;
static const char *const pool_0 = "PIXEL_FORMAT_555 \000PIXEL_FORMAT_565 \000PIXEL_FORMAT_1555\000PIXEL_FORMAT_4444\000PIXEL_FORMAT_888 \000PIXEL_FORMAT_8888\000PIXEL_FORMAT_X888\000PIXEL_FORMAT_GREY\000PIXEL_FORMAT_DXT1\000PIXEL_FORMAT_DXT2\000PIXEL_FORMAT_DXT3\000PIXEL_FORMAT_DXT4\000PIXEL_FORMAT_DXT5\000PIXEL_FORMAT_COUNT\000COMPRESSED_PIXEL_FORMAT_DXT1\000COMPRESSED_PIXEL_FORMAT_DXT3\000COMPRESSED_PIXEL_FORMAT_DXT5\000COMPRESSED_PIXEL_FORMAT_COUNT\000<\000>\000=\000<=\000>=\000!=\000+\000-\000*\000/\000KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo";
extern char D_8033E328[];
void *Memory_Alloc(s32, void *, void *, s32, s32);
Ent_ACTIVITY_FORWARDER *__ct__22Ent_ACTIVITY_FORWARDERFv(Ent_ACTIVITY_FORWARDER *);

Ent_ACTIVITY_FORWARDER *EntLoad_ACTIVITY_FORWARDER(EntLoader *manager, LoadContext *context) {
    Ent_ACTIVITY_FORWARDER *forwarder;
    Record *record;

    record = context->record;
    forwarder = Memory_Alloc(0x18, D_8033E328, "GC_HW2_Release_Prefix.h", 0x33, 4);
    if (forwarder != 0) {
        forwarder = __ct__22Ent_ACTIVITY_FORWARDERFv(forwarder);
    }
    forwarder->name = record->name;
    return forwarder;
}

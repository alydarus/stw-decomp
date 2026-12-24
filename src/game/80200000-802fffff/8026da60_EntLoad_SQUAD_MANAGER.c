/* EntLoad_SQUAD_MANAGER @ 8026da60  EXACT with GC/2.7 -O4,s -str reuse,pool (variant pool) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/ent_load.h"
#include "match/ent_classes.h"
typedef struct Record {
    LevelRecord head;
    char p38[4];
    int count;
} Record;
static const char *const pool_0 = "PIXEL_FORMAT_555 \000PIXEL_FORMAT_565 \000PIXEL_FORMAT_1555\000PIXEL_FORMAT_4444\000PIXEL_FORMAT_888 \000PIXEL_FORMAT_8888\000PIXEL_FORMAT_X888\000PIXEL_FORMAT_GREY\000PIXEL_FORMAT_DXT1\000PIXEL_FORMAT_DXT2\000PIXEL_FORMAT_DXT3\000PIXEL_FORMAT_DXT4\000PIXEL_FORMAT_DXT5\000PIXEL_FORMAT_COUNT\000COMPRESSED_PIXEL_FORMAT_DXT1\000COMPRESSED_PIXEL_FORMAT_DXT3\000COMPRESSED_PIXEL_FORMAT_DXT5\000COMPRESSED_PIXEL_FORMAT_COUNT\000<\000>\000=\000<=\000>=\000!=\000+\000-\000*\000/\000KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo";
extern char D_8033E328[];

void *__ct__12SquadManagerFv(void *);
int Init__12SquadManagerFi(void *, s32);
void *Memory_Alloc(int, void *, void *, int, int);

void *fn_8026da60(EntLoader *manager, LoadContext *context) {
    void *entity;
    Record *record;

    record = context->record;
    entity = Memory_Alloc(sizeof(SquadManager), D_8033E328, "GC_HW2_Release_Prefix.h", 0x33, 4);
    if (entity != 0) {
        entity = __ct__12SquadManagerFv(entity);
    }
    Init__12SquadManagerFi(entity, record->count);
    return entity;
}

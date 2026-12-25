/* EntLoad_FLIPBOOK @ 8026a27c  EXACT with GC/2.7 -O4,s -str reuse,pool (variant pool) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/ent_load.h"
#include "match/ent_classes.h"
typedef struct Record {
    LevelRecord head;
    int flipbook;                   /* 0x38 */
    int loop;
    int play_mode;
} Record;
static const char *const pool_0 = "PIXEL_FORMAT_555 \000PIXEL_FORMAT_565 \000PIXEL_FORMAT_1555\000PIXEL_FORMAT_4444\000PIXEL_FORMAT_888 \000PIXEL_FORMAT_8888\000PIXEL_FORMAT_X888\000PIXEL_FORMAT_GREY\000PIXEL_FORMAT_DXT1\000PIXEL_FORMAT_DXT2\000PIXEL_FORMAT_DXT3\000PIXEL_FORMAT_DXT4\000PIXEL_FORMAT_DXT5\000PIXEL_FORMAT_COUNT\000COMPRESSED_PIXEL_FORMAT_DXT1\000COMPRESSED_PIXEL_FORMAT_DXT3\000COMPRESSED_PIXEL_FORMAT_DXT5\000COMPRESSED_PIXEL_FORMAT_COUNT\000<\000>\000=\000<=\000>=\000!=\000+\000-\000*\000/\000KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo";
extern struct { char p0[0x170]; char (*flipbooks)[0x68]; } D_80359CE0;
extern char D_8033E328[];

void *__ct__12Ent_FLIPBOOKFv(void *);
int Ent_FLIPBOOK_init(void *, char *, s32, s32);
void *Memory_Alloc(u32 size, char *pool, const char *file, int line, u32 align);

void *EntLoad_FLIPBOOK(EntLoader *manager, LoadContext *context) {
    void *entity;
    Record *record;

    record = context->record;
    entity = Memory_Alloc(sizeof(Ent_FLIPBOOK), D_8033E328, "GC_HW2_Release_Prefix.h", 0x33, 4);
    if (entity != 0) {
        entity = __ct__12Ent_FLIPBOOKFv(entity);
    }
    Ent_FLIPBOOK_init(entity, D_80359CE0.flipbooks[record->flipbook], record->play_mode, record->loop == 1);
    return entity;
}

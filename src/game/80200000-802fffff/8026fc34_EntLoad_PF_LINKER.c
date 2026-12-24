/* EntLoad_PF_LINKER @ 8026fc34  EXACT with GC/2.7 -O4,s -str reuse,pool (variant pool) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/ent_load.h"
typedef struct Record {
    LevelRecord head;
    int mode;
} Record;
typedef struct Ent_PF_LINKER {
    char p0[0x14];
    int mode;
} Ent_PF_LINKER;
static const char *const pool_0 = "PIXEL_FORMAT_555 \000PIXEL_FORMAT_565 \000PIXEL_FORMAT_1555\000PIXEL_FORMAT_4444\000PIXEL_FORMAT_888 \000PIXEL_FORMAT_8888\000PIXEL_FORMAT_X888\000PIXEL_FORMAT_GREY\000PIXEL_FORMAT_DXT1\000PIXEL_FORMAT_DXT2\000PIXEL_FORMAT_DXT3\000PIXEL_FORMAT_DXT4\000PIXEL_FORMAT_DXT5\000PIXEL_FORMAT_COUNT\000COMPRESSED_PIXEL_FORMAT_DXT1\000COMPRESSED_PIXEL_FORMAT_DXT3\000COMPRESSED_PIXEL_FORMAT_DXT5\000COMPRESSED_PIXEL_FORMAT_COUNT\000<\000>\000=\000<=\000>=\000!=\000+\000-\000*\000/\000KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo";
extern char D_8033E328[];
void *Memory_Alloc(s32, void *, void *, s32, s32);
Ent_PF_LINKER *__ct__13Ent_PF_LINKERFv(Ent_PF_LINKER *);

Ent_PF_LINKER *fn_8026fc34(EntLoader *manager, LoadContext *context) {
    Ent_PF_LINKER *linker;
    Record *record;

    record = context->record;
    linker = Memory_Alloc(0x20, D_8033E328, "GC_HW2_Release_Prefix.h", 0x33, 4);
    if (linker != 0) {
        linker = __ct__13Ent_PF_LINKERFv(linker);
    }
    linker->mode = record->mode;
    context->linkers = context->linkers + 1;
    return linker;
}

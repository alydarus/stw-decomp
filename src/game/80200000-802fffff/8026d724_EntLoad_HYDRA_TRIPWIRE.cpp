/* EntLoad_HYDRA_TRIPWIRE @ 8026d724  EXACT with GC/2.7 -O4,s -str reuse,pool (variant pool) - auto: m2c draft, rebuild/tools/match_batch.py */
/* number: the argument of 8014c1c4, 1 to 7. */
#include "match/ctx.h"
#include "match/ent_load.h"
#include "match/ent_new.h"

struct Ent_HYDRA_TRIPWIRE : Shared_Ent_HYDRA_TRIPWIRE { Ent_HYDRA_TRIPWIRE(int); };
extern "C" {
typedef struct Record {
    LevelRecord head;
    char p38[12];
    int number;
} Record;
static const char *const pool_0 = "PIXEL_FORMAT_555 \000PIXEL_FORMAT_565 \000PIXEL_FORMAT_1555\000PIXEL_FORMAT_4444\000PIXEL_FORMAT_888 \000PIXEL_FORMAT_8888\000PIXEL_FORMAT_X888\000PIXEL_FORMAT_GREY\000PIXEL_FORMAT_DXT1\000PIXEL_FORMAT_DXT2\000PIXEL_FORMAT_DXT3\000PIXEL_FORMAT_DXT4\000PIXEL_FORMAT_DXT5\000PIXEL_FORMAT_COUNT\000COMPRESSED_PIXEL_FORMAT_DXT1\000COMPRESSED_PIXEL_FORMAT_DXT3\000COMPRESSED_PIXEL_FORMAT_DXT5\000COMPRESSED_PIXEL_FORMAT_COUNT\000<\000>\000=\000<=\000>=\000!=\000+\000-\000*\000/\000KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo";
extern char D_8033E328[];


void *EntLoad_HYDRA_TRIPWIRE(EntLoader *manager, LoadContext *context) {
    void *entity;
    Record *record;

    record = (Record *)context->record;
    entity = new (D_8033E328, "GC_HW2_Release_Prefix.h", 0x33, 4) Ent_HYDRA_TRIPWIRE(record->number);
    return entity;
}
}

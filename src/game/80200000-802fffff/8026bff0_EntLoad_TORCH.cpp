/* EntLoad_TORCH @ 8026bff0  EXACT with GC/2.7 -O4,s -str reuse,pool (variant pool) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/ent_load.h"
#include "match/ent_new.h"

struct Ent_TORCH : Shared_Ent_TORCH { Ent_TORCH(); };
extern "C" {
typedef struct Record {
    LevelRecord head;
    char p38[4];
    int points;                    /* 0x3c offset in data */
    char p40[4];
    int lights;                    /* 0x44 offset in data */
    int count;                     /* 0x48 of both */
} Record;
static const char *const pool_0 = "PIXEL_FORMAT_555 \000PIXEL_FORMAT_565 \000PIXEL_FORMAT_1555\000PIXEL_FORMAT_4444\000PIXEL_FORMAT_888 \000PIXEL_FORMAT_8888\000PIXEL_FORMAT_X888\000PIXEL_FORMAT_GREY\000PIXEL_FORMAT_DXT1\000PIXEL_FORMAT_DXT2\000PIXEL_FORMAT_DXT3\000PIXEL_FORMAT_DXT4\000PIXEL_FORMAT_DXT5\000PIXEL_FORMAT_COUNT\000COMPRESSED_PIXEL_FORMAT_DXT1\000COMPRESSED_PIXEL_FORMAT_DXT3\000COMPRESSED_PIXEL_FORMAT_DXT5\000COMPRESSED_PIXEL_FORMAT_COUNT\000<\000>\000=\000<=\000>=\000!=\000+\000-\000*\000/\000KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo";
extern char D_8033e328[];

void Ent_TORCH_Setup(Ent_TORCH *, char *points, char *lights, s32 count);

Ent_TORCH *EntLoad_TORCH(EntLoader *manager, LoadContext *context) {
    char *data;
    Record *record;
    Ent_TORCH *torch;

    torch = new (D_8033e328, "GC_HW2_Release_Prefix.h", 0x33, 4) Ent_TORCH;
    record = (Record *)context->record;
    data = manager->data;
    Ent_TORCH_Setup(torch, data + record->points, data + record->lights, record->count);
    context->flaming_lights = context->flaming_lights + torch->light_count;
    return torch;
}
}

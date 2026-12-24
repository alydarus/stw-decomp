/* EntLoad_TORCH @ 8026bff0  EXACT with GC/2.7 -O4,s -str reuse,pool (variant pool) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/ent_load.h"
typedef struct Record {
    LevelRecord head;
    char p38[4];
    int points;                    /* 0x3c offset in data */
    char p40[4];
    int lights;                    /* 0x44 offset in data */
    int count;                     /* 0x48 of both */
} Record;
typedef struct Ent_TORCH {
    char p0[0x40];
    int light_count;               /* 0x40 (8023548c) */
} Ent_TORCH;
static const char *const pool_0 = "PIXEL_FORMAT_555 \000PIXEL_FORMAT_565 \000PIXEL_FORMAT_1555\000PIXEL_FORMAT_4444\000PIXEL_FORMAT_888 \000PIXEL_FORMAT_8888\000PIXEL_FORMAT_X888\000PIXEL_FORMAT_GREY\000PIXEL_FORMAT_DXT1\000PIXEL_FORMAT_DXT2\000PIXEL_FORMAT_DXT3\000PIXEL_FORMAT_DXT4\000PIXEL_FORMAT_DXT5\000PIXEL_FORMAT_COUNT\000COMPRESSED_PIXEL_FORMAT_DXT1\000COMPRESSED_PIXEL_FORMAT_DXT3\000COMPRESSED_PIXEL_FORMAT_DXT5\000COMPRESSED_PIXEL_FORMAT_COUNT\000<\000>\000=\000<=\000>=\000!=\000+\000-\000*\000/\000KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo";
extern char D_8033E328[];

Ent_TORCH *__ct__9Ent_TORCHFv(Ent_TORCH *);
void Ent_TORCH_Setup(Ent_TORCH *, char *points, char *lights, s32 count);
void *Memory_Alloc(int, char *, const char *, int, int);

Ent_TORCH *fn_8026bff0(EntLoader *manager, LoadContext *context) {
    char *data;
    Record *record;
    Ent_TORCH *torch;

    torch = Memory_Alloc(0x44, D_8033E328, "GC_HW2_Release_Prefix.h", 0x33, 4);
    if (torch != NULL) {
        torch = __ct__9Ent_TORCHFv(torch);
    }
    record = context->record;
    data = manager->data;
    Ent_TORCH_Setup(torch, data + record->points, data + record->lights, record->count);
    context->flaming_lights = context->flaming_lights + torch->light_count;
    return torch;
}

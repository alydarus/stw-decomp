/* EntLoad_LIGHTSOURCE @ 8026f3d4  EXACT GC/2.7 - gama20000 (AI-generated: GPT-6.3 Astra; starting draft: upstream context best clean draft); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Name: 80067ad0 calls this for entity type 0x95 (switch on word 1 of the record), and 8006901c names type 0x95
 * "ET_LIGHTSOURCE". */
/* GC 8026f458 reads unset w. The prologue saves f31 and no instruction defines it
 * before stfs f31,0x14(r1). The fourth position component is left as in retail.
 * Xbox 0013fcb9 builds xyz only (001ad1f0) and 0013fcc8 copies all four words (001ad6f0).
 * GC 8026f41c skips only the constructor on allocation failure. The call at
 * 8026f4ec still receives null, and 802316f4 stores through it at 802316fc.
 * Xbox 0013fc30 also proceeds to 001276c0.
 * GC 8026f3f8 reads the record from r4. The record and context are assumed valid.
 * The layout is inferred from stack stores at 8026f448-8026f4e8. Xbox 0013fc30
 * constructs the four colour components via 00038150. GC narrows each RGB word.
 * Both flags are stored as bytes (8026f474, 8026f4e8; Xbox sete/setne); bool for
 * the first and u8 for the second is chosen from the GC conversion order alone.
 * The allocation site names entity_manager_load_pass_one.cpp at 8033e328.
 */

#include "match/ent_classes.h"

struct Vec4 {
    float x, y, z, w;

    Vec4() {}
    Vec4(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
};

struct InitData {
    Vec4 position;
    bool flag10;
    float yaw;
    int kind;
    Vec4 colour;
    float range;
    u8 enabled;
};

struct Record {
    char p0[0xc];
    float x, y, z, yaw;
    int enabled;
    char p20[0x18];
    unsigned red, green, blue;
    float range;
    int x48, kind;
};

struct LoadContext {
    Record *record;
    char p4[0x5c];
    int fixed_lights, flaming_lights;
};

extern "C" {
    extern char D_8033e328[];
/* texts of the shared header; they open the strings of this unit at 0x8030daf8 */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
/* texts of the functions before this one */
static const char *earlierText[11] = {
    "<", ">", "=", "<=", ">=", "!=", "+", "-", "*", "/", "KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo",
};
    void *Memory_Alloc(unsigned, char *, const char *, int, unsigned);
    void *__ct__15Ent_LIGHTSOURCEFv(void *);
    void Ent_LIGHTSOURCE_init(void *, const InitData *);
}

extern "C" void *fn_8026f3d4(void *, LoadContext *ctx)
{
    void *entity;
    const Record *record = ctx->record;
    InitData data;
    float w;

    entity = Memory_Alloc(sizeof(Ent_LIGHTSOURCE), D_8033e328, "GC_HW2_Release_Prefix.h", 0x33, 4);
    if (entity)
        entity = __ct__15Ent_LIGHTSOURCEFv(entity);

    float y = record->y;
    float z = record->z;
    float x = record->x;
    data.position = Vec4(x, y, z, w);
    data.flag10 = record->x48 == 1;
    data.yaw = record->yaw;
    data.kind = record->kind;
    data.colour = Vec4((u8)record->red, (u8)record->green, (u8)record->blue, 128.0f);
    data.range = record->range;
    data.enabled = record->enabled != 0;
    Ent_LIGHTSOURCE_init(entity, &data);

    switch (data.kind) {
    case 0:
    case 1:
        ++ctx->flaming_lights;
        break;
    case 2:
        ++ctx->fixed_lights;
        break;
    }
    return entity;
}

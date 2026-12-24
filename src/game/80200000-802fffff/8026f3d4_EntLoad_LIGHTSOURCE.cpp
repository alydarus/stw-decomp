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

typedef unsigned char u8;

struct Vec4 {
    float x, y, z, w;

    Vec4() {}
    Vec4(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
};

struct InitData {
    Vec4 position;
    bool flag10;
    float x14;
    int kind;
    Vec4 colour;
    float x2c;
    u8 flag30;
};

struct Record {
    char p0[0xc];
    float x, y, z, x18;
    int x1c;
    char p20[0x18];
    unsigned red, green, blue;
    float x44;
    int x48, kind;
};

struct LoadContext {
    Record *record;
    char p4[0x5c];
    int count60, count64;
};

extern "C" {
    extern char D_8033e328[], D_8030daf8[];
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

    entity = Memory_Alloc(0x4c, D_8033e328, D_8030daf8 + 0x1c2, 0x33, 4);
    if (entity)
        entity = __ct__15Ent_LIGHTSOURCEFv(entity);

    float y = record->y;
    float z = record->z;
    float x = record->x;
    data.position = Vec4(x, y, z, w);
    data.flag10 = record->x48 == 1;
    data.x14 = record->x18;
    data.kind = record->kind;
    data.colour = Vec4((u8)record->red, (u8)record->green, (u8)record->blue, 128.0f);
    data.x2c = record->x44;
    data.flag30 = record->x1c != 0;
    Ent_LIGHTSOURCE_init(entity, &data);

    switch (data.kind) {
    case 0:
    case 1:
        ++ctx->count64;
        break;
    case 2:
        ++ctx->count60;
        break;
    }
    return entity;
}

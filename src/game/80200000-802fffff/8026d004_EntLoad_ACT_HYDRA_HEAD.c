/* EntLoad_ACT_HYDRA_HEAD @ 8026d004  EXACT with GC/2.7 -O4,s -str reuse,pool (variant pool) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/ent_load.h"
#include "match/hydra_heads.h"
typedef struct Record {
    LevelRecord head;
    int zone;                      /* 0x38 */
    u32 x3c;
    u32 x40;
} Record;
/* order of type 0x3a */
typedef struct HydraOrder {
    const void *vtbl;
    char p4[0x69 - 4];
    u8 x69;
} HydraOrder;
static const char *const pool_0 = "PIXEL_FORMAT_555 \000PIXEL_FORMAT_565 \000PIXEL_FORMAT_1555\000PIXEL_FORMAT_4444\000PIXEL_FORMAT_888 \000PIXEL_FORMAT_8888\000PIXEL_FORMAT_X888\000PIXEL_FORMAT_GREY\000PIXEL_FORMAT_DXT1\000PIXEL_FORMAT_DXT2\000PIXEL_FORMAT_DXT3\000PIXEL_FORMAT_DXT4\000PIXEL_FORMAT_DXT5\000PIXEL_FORMAT_COUNT\000COMPRESSED_PIXEL_FORMAT_DXT1\000COMPRESSED_PIXEL_FORMAT_DXT3\000COMPRESSED_PIXEL_FORMAT_DXT5\000COMPRESSED_PIXEL_FORMAT_COUNT\000<\000>\000=\000<=\000>=\000!=\000+\000-\000*\000/\000KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo";
extern char D_8033E328[];
extern void *sda13_m6ee8;    /* the one HydraHeads */
extern char D_80323BE8[];    /* class table */
int __ct__14CharacterOrderFii(void *, s32, s32);
void *__ct__10HydraHeadsFv(void *);
int Reset__10HydraHeadsFv(void *);
void *Ent_ACT_HYDRA_HEAD_ctor(void *);
void *__ct__15HydraHeadEntityFv(void *);
int EntityZone_add_entity(void *, void *);
void *Memory_Alloc(s32, void *, void *, s32, s32);
void *EntLoad_ACT_HYDRA_HEAD(EntLoader *manager, LoadContext *context) {
    void *heads;
    void *head_entity;
    void *head_order;
    HydraOrder *entity;
    Record *record;

    record = context->record;
    if ((u32) sda13_m6ee8 == 0U) {
        heads = Memory_Alloc(sizeof(HydraHeads), D_8033E328, "GC_HW2_Release_Prefix.h", 0x33, 4);
        if (heads != 0) {
            heads = __ct__10HydraHeadsFv(heads);
        }
        sda13_m6ee8 = heads;
        Reset__10HydraHeadsFv(heads);
    }
    if (record->x3c != 0) {
        head_entity = Memory_Alloc(sizeof(HydraHeadEntity), D_8033E328, "GC_HW2_Release_Prefix.h", 0x33, 4);
        if (head_entity != 0) {
            head_entity = __ct__15HydraHeadEntityFv(head_entity);
        }
        entity = head_entity;
    } else if (record->x40 != 0) {
        entity = Memory_Alloc(sizeof(HydraSeveredHead), D_8033E328, "GC_HW2_Release_Prefix.h", 0x33, 4);
        if (entity != 0) {
            __ct__14CharacterOrderFii(entity, 0x3A, 0);
            entity->vtbl = D_80323BE8;
            entity->x69 = 0;
        }
    } else {
        head_order = Memory_Alloc(sizeof(HydraHead), D_8033E328, "GC_HW2_Release_Prefix.h", 0x33, 4);
        if (head_order != 0) {
            head_order = Ent_ACT_HYDRA_HEAD_ctor(head_order);
        }
        entity = head_order;
    }
    EntityZone_add_entity(manager->entities[record->zone], entity);
    return entity;
}

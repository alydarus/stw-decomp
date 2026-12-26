/* EntLoad_ACT_HYDRA_HEAD @ 8026d004  EXACT with GC/2.7 -O4,s -str reuse,pool (variant pool) - auto: m2c draft, rebuild/tools/match_batch.py */
/* is_mother / is_severed: which of the three classes of hydra_heads.h is made; regrowing as in HydraSeveredHead. */
#include "match/ctx.h"
#include "match/ent_load.h"
#define HydraHeads Shared_HydraHeads    /* its class, with the constructor, is below */
#define HydraHeadEntity Shared_HydraHeadEntity    /* its class, with the constructor, is below */
#include "match/hydra_heads.h"

extern "C" {
#undef HydraHeadEntity
#undef HydraHeads
typedef struct Record {
    LevelRecord head;
    int spawn_point;                      /* 0x38 */
    u32 is_mother;
    u32 is_severed;
} Record;
/* order of type 0x3a */
typedef struct HydraOrder {
    const void *vtbl;
    char p4[0x69 - 4];
    u8 regrowing;
} HydraOrder;
static const char *const pool_0 = "PIXEL_FORMAT_555 \000PIXEL_FORMAT_565 \000PIXEL_FORMAT_1555\000PIXEL_FORMAT_4444\000PIXEL_FORMAT_888 \000PIXEL_FORMAT_8888\000PIXEL_FORMAT_X888\000PIXEL_FORMAT_GREY\000PIXEL_FORMAT_DXT1\000PIXEL_FORMAT_DXT2\000PIXEL_FORMAT_DXT3\000PIXEL_FORMAT_DXT4\000PIXEL_FORMAT_DXT5\000PIXEL_FORMAT_COUNT\000COMPRESSED_PIXEL_FORMAT_DXT1\000COMPRESSED_PIXEL_FORMAT_DXT3\000COMPRESSED_PIXEL_FORMAT_DXT5\000COMPRESSED_PIXEL_FORMAT_COUNT\000<\000>\000=\000<=\000>=\000!=\000+\000-\000*\000/\000KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo";
extern char D_8033e328[];
extern void *sda13_g;    /* the one HydraHeads */
extern char __vt__16HydraSeveredHead[];    /* class table */
int __ct__14CharacterOrderFii(void *, s32, s32);
struct HydraHeads : Shared_HydraHeads { HydraHeads(); };
int Reset__10HydraHeadsFv(void *);
void *Ent_ACT_HYDRA_HEAD_ctor(void *);
struct HydraHeadEntity : Shared_HydraHeadEntity { HydraHeadEntity(); };
int Ent_CHARACTER_add_order(void *, void *);
void *Memory_Alloc(s32, void *, void *, s32, s32);
extern "C++" inline void *operator new(unsigned long size, void * heap, const char *file, s32 line, s32 align) { return Memory_Alloc(size, heap, (char *)file, line, align); }
void *EntLoad_ACT_HYDRA_HEAD(EntLoader *manager, LoadContext *context) {
    void *heads;
    void *head_entity;
    void *head_order;
    HydraOrder *entity;
    Record *record;

    record = (Record *)context->record;
    if ((u32) sda13_g == 0U) {
        heads = new (D_8033e328, "GC_HW2_Release_Prefix.h", 0x33, 4) HydraHeads;
        sda13_g = heads;
        Reset__10HydraHeadsFv(heads);
    }
    if (record->is_mother != 0) {
        head_entity = new (D_8033e328, "GC_HW2_Release_Prefix.h", 0x33, 4) HydraHeadEntity;
        entity = (HydraOrder *)head_entity;
    } else if (record->is_severed != 0) {
        entity = (HydraOrder *)Memory_Alloc(sizeof(HydraSeveredHead), D_8033e328, (void *)"GC_HW2_Release_Prefix.h", 0x33, 4);
        if (entity != 0) {
            __ct__14CharacterOrderFii(entity, 0x3A, 0);
            entity->vtbl = __vt__16HydraSeveredHead;
            entity->regrowing = 0;
        }
    } else {
        head_order = Memory_Alloc(sizeof(HydraHead), D_8033e328, (void *)"GC_HW2_Release_Prefix.h", 0x33, 4);
        if (head_order != 0) {
            head_order = Ent_ACT_HYDRA_HEAD_ctor(head_order);
        }
        entity = (HydraOrder *)head_order;
    }
    Ent_CHARACTER_add_order(manager->entities[record->spawn_point], entity);
    return entity;
}
}

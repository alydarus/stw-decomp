/* Ent_EXPERIENCE_dtor @ 8028ddb0  EXACT GC/2.7 -O4,s - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Gemini 4 Neon, GPT-6.3 Astra) */
/* Evidence: GC 80067ad0 case 150 (0x96) -> 8026f548 -> ctor 8028dc28 (vtable 0x803402a0, slot +0x7c destructor);
   Trigger 8028de18 calls 80058058 on player->score (+0xbc -> +0xd0) and 801cf47c(0x15/0x16);
   Xbox entity type 150 = ET_EXPERIENCE. Base entity vtable 0x80316cf0 layout from include/entity_iface_803145bc.h. */
#include "refs/tp/libs/dolphin/include/dolphin/types.h"

struct Entity {
    virtual void vf008(); virtual void vf00c(); virtual void vf010(); virtual void vf014();
    virtual void vf018(Entity *); virtual void vf01c(); virtual void vf020(); virtual void vf024(int);
    virtual void vf028(int); virtual void vf02c(int); virtual void vf030(int); virtual void vf034(int);
    virtual void vf038(int); virtual void vf03c(int); virtual void vf040(int); virtual void vf044(int);
    virtual void vf048(int); virtual void vf04c(int); virtual void vf050(int); virtual void vf054(int);
    virtual void vf058(int); virtual void vf05c(int); virtual void vf060(int); virtual void vf064(int);
    virtual void vf068(int); virtual void vf06c(int); virtual void vf070(int); virtual void vf074(int);
    virtual void vf078(int);
    virtual ~Entity() {
        x8 = 0;
        xc = 0;
    }
    s16 x4;
    u16 uid;
    s32 x8, xc;
    s16 x10;
    u8 b12_0 : 1, b12_1 : 1;
};

struct Ent_EXPERIENCE : Entity {
    virtual void vf018(Entity *);   /* 0x8028de18 */
    virtual ~Ent_EXPERIENCE();
};

Ent_EXPERIENCE::~Ent_EXPERIENCE() {}

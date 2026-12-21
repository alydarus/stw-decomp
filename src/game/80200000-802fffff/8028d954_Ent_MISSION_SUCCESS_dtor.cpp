/* Ent_MISSION_SUCCESS_dtor @ 8028d954  EXACT GC/2.7 -O4,s - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Gemini 4 Neon, GPT-6.3 Astra) */
/* Evidence: GC 80067ad0 case 74 (0x4a) -> 8026c570 -> ctor 8028d8f8 (vtable 0x80340028, slot +0x7c destructor);
   Trigger 8028d9c8 calls 800dc3bc(D_8038D3C8, +0x14) setting +0x7c = 1, parallel to ET_MISSION_FAILED (case 73,
   string "MISSION_FAILED" at 0x8030fc62) setting +0x7c = 2; Xbox entity type 74 = ET_MISSION_SUCCESS.
   Base entity vtable 0x80316cf0 layout from include/entity_iface_803145bc.h. */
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

struct Ent_MISSION_SUCCESS : Entity {
    virtual void vf014();           /* 0x8028d9c4 */
    virtual void vf018(Entity *);   /* 0x8028d9c8 */
    virtual ~Ent_MISSION_SUCCESS();
};

Ent_MISSION_SUCCESS::~Ent_MISSION_SUCCESS() {}

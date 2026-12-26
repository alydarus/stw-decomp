/* 80228548 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Trigger__13Ent_ARTILLERYFP15EntityInterface; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 80228514 sets the two IDs resolved by 8006a218. 801b8b2c takes the
   launch position and target. 80228534 resets +30 to zero and +34 to one.
   80228604 increments +30 without a bound. 80228578 and 80228588 toggle +34.
   Spread at r2-0x3ab0 is 0.0f.
   GC 80228594..a8 uses the lookup and slot +98 results without null checks. */
//CPP
#include "match/ctx.h"

struct Vec4 { float x, y, z, w; };
struct Entity {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual Vec4 *v36();
};

struct Entity_8033A428 {
    char base[0x14];
    int originId;
    int targetId;
    int blastType;
    Vec4 position;
    int launchCount;
    u8 ready;
};

struct MissilePool { char base[4]; };
struct Data_803C76EC {
    char base[0xa50];
    MissilePool missiles;
};

extern "C" char D_8035b330[];
extern "C" Data_803C76EC D_803c76ec;
extern "C" u8 Entity_is_enabled(Entity_8033A428 *);
extern "C" Entity *EntityManager_get_entity_mapped(void *, int);
extern "C" void CatapultShots_LaunchAtEntity(MissilePool *, const Vec4 *, Entity_8033A428 *, Entity *, u8, float);

extern "C" void Trigger__13Ent_ARTILLERYFP15EntityInterface(Entity_8033A428 *entity) {
    if (!Entity_is_enabled(entity)) return;
    if (!entity->ready) {
        entity->ready = 1;
        return;
    }
    entity->ready = 0;
    Vec4 *origin = EntityManager_get_entity_mapped(D_8035b330, entity->originId)->v36();
    entity->position.x = origin->x;
    entity->position.y = origin->y;
    entity->position.z = origin->z;
    entity->position.w = origin->w;

    Entity *target = EntityManager_get_entity_mapped(D_8035b330, entity->targetId);
    CatapultShots_LaunchAtEntity(&D_803c76ec.missiles, &entity->position, entity, target, 1, 0.0f);
    entity->launchCount++;
}

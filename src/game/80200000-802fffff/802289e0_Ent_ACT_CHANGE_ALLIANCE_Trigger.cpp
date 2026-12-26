/* 802289e0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_ACT_CHANGE_ALLIANCE_Trigger */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

typedef unsigned char u8;
typedef unsigned int u32;
struct Obj { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual Character *v42(); };
struct O { char p0[0x14]; int character_id; u8 alliance; u32 crowd_key; };
extern "C" char D_8035b330[];
extern "C" char D_8038ca98[];
extern "C" void Character_NotifyAllianceChanging(Character *, int, int);
extern "C" void Character_NotifyAllianceChanged(Character *, int, int);
extern "C" void Character_SetAllianceGroup(Character *, int);
extern "C" void Entity_trigger_target_as_self(O *);
extern "C" Obj *EntityManager_get_entity_mapped(void *, int);
extern "C" int Alliance_GetGroupForType(void *, int, int);
extern "C" void Trigger__23Ent_ACT_CHANGE_ALLIANCEFP15EntityInterface(O *o) {
    Obj *obj = EntityManager_get_entity_mapped(D_8035b330, o->character_id);
    if (!obj) return;
    Character *u = obj->v42();
    if (!u) return;
    if (u->flags233.b1) return;
    if (o->crowd_key && o->crowd_key != u->crowd_key) return;
    int old = u->alliance_group;
    int now = Alliance_GetGroupForType(D_8038ca98, o->alliance, u->char_type);
    Character_NotifyAllianceChanging(u, old, now);
    Character_SetAllianceGroup(u, now);
    Character_NotifyAllianceChanged(u, old, now);
    Entity_trigger_target_as_self(o);
}

/* 802289e0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_802289e0 */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned int u32;
struct Unit { char p0[0xc4]; int xc4; char pc8[0x16a]; u8 alliance_group; u8 x233_0 : 1, x233_1 : 1, x233_2 : 6; char p234[0x2e8]; u32 x51c; };
struct Obj { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual Unit *v42(); };
struct O { char p0[0x14]; int x14; u8 x18; u32 x1c; };
extern "C" char D_8035b330[];
extern "C" char D_8038ca98[];
extern "C" void Character_NotifyAllianceChanging(Unit *, int, int);
extern "C" void Character_NotifyAllianceChanged(Unit *, int, int);
extern "C" void Character_SetAllianceGroup(Unit *, int);
extern "C" void Entity_trigger_self(O *);
extern "C" Obj *EntityManager_get_entity_mapped(void *, int);
extern "C" int Alliance_GetGroupForType(void *, int, int);
extern "C" void fn_802289e0(O *o) {
    Obj *obj = EntityManager_get_entity_mapped(D_8035b330, o->x14);
    if (!obj) return;
    Unit *u = obj->v42();
    if (!u) return;
    if (u->x233_1) return;
    if (o->x1c && o->x1c != u->x51c) return;
    int old = u->alliance_group;
    int now = Alliance_GetGroupForType(D_8038ca98, o->x18, u->xc4);
    Character_NotifyAllianceChanging(u, old, now);
    Character_SetAllianceGroup(u, now);
    Character_NotifyAllianceChanged(u, old, now);
    Entity_trigger_self(o);
}

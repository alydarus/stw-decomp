/* Ent_SUCK_POWER_vm73 @ 800397f8  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP - alydarus (AI-generated); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Class: the loader switch of 80067ad0 sends entity type 216 to 80271e24, which builds this class (vtable
   80311fe0); the Xbox build names type 216 ET_SUCK_POWER; its think reads the power of the target (Character
   +0xc0). vm73: slot +0x124 of that vtable.
   power (+0xc0) and power (+0x1a): power_state.h. entity_id, entity: 8006a218 looks an entity up by its
   id in 8035b330. */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct EntityInterface;
struct Obj;
struct C1 { char p[0x1a]; short power; };
struct Obj { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual Obj *vget(); char pad[0xc0 - 4]; C1 *power; };
extern "C" Obj *EntityManager_get_entity_mapped(void *, int);
extern char D_8035b330[];
struct Ent_SUCK_POWER { char p[0x54]; int entity_id; Obj *entity; float x5c; bool had_no_power; void OnEnter(EntityInterface *); };
void Ent_SUCK_POWER::OnEnter(EntityInterface *) {
    entity = EntityManager_get_entity_mapped(D_8035b330, entity_id)->vget();
    x5c = 0.0f;
    had_no_power = entity->power->power <= 0;
}

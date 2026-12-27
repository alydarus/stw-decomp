/* Ent_ACT_TELEPORT_vm73 @ 800393dc  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP - alydarus (AI-generated); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Class: the loader switch of 80067ad0 sends entity type 193 to 80270fcc, which builds this class (vtable
   80312278); the Xbox build names type 193 ET_ACT_TELEPORT. vm73: slot +0x124 of that vtable. */
//CPP
#include "match/ctx.h"

extern char D_TBL[0x40];
extern const float sda2_K7c70;
extern "C" struct Ob *EntityManager_get_entity_mapped(void *, int);
struct EntityInterface;
struct Ob { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51();  virtual bool chk(); };
struct Ent_ACT_TELEPORT { char p[0x54]; int destination_id; int other_id; Ob *destination; Ob *other; float wait; void OnEnter(EntityInterface *); };
void Ent_ACT_TELEPORT::OnEnter(EntityInterface *) {
    destination = EntityManager_get_entity_mapped(D_TBL, destination_id);
    if (wait <= sda2_K7c70) {
        other = 0;
    } else {
        other = EntityManager_get_entity_mapped(D_TBL, other_id);
        if (other == 0 || other->chk()) {
            other = 0;
            wait = sda2_K7c70;
        }
    }
}


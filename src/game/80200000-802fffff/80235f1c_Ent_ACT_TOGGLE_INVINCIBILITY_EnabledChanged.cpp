/* 80235f1c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_ACT_TOGGLE_INVINCIBILITY_EnabledChanged */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned int u32;
typedef signed char s8;
struct Stats { char p0[0x65]; s8 default_battle_mode; };
struct Unit { char p0[0x310]; Stats *stats;    /* Character+0x310: health.stats (Health in include/include/w6_types.h) */ char p314[0x38]; int battle_mode; char p350[0x1cc]; u32 crowd_key; };
struct Obj { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual Unit *v42(); };
struct O { char p0[0x14]; int character_id; u32 crowd_key; };
extern "C" char D_8035b330[];
extern "C" u8 Entity_is_enabled_with_parents(O *);
extern "C" Obj *EntityManager_get_entity_mapped(void *, int);
extern "C" void Ent_ACT_TOGGLE_INVINCIBILITY_EnabledChanged(O *o) {
    Obj *obj = EntityManager_get_entity_mapped(D_8035b330, o->character_id);
    if (!obj) return;
    Unit *u = obj->v42();
    if (!u) return;
    if (o->crowd_key && o->crowd_key != u->crowd_key) return;
    if (Entity_is_enabled_with_parents(o)) {
        if (u->battle_mode != 3) u->battle_mode = 3;
    } else if (u->stats->default_battle_mode != 3) {
        u->battle_mode = u->stats->default_battle_mode;
    } else {
        u->battle_mode = 0;
    }
}

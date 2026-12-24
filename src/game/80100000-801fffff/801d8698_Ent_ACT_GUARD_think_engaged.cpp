/* 801d8698 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_ACT_GUARD_think_engaged; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Names: the character fields are named as in character_generated.h and health_generated.h. */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

typedef unsigned char u8;
struct Obj { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void *v42(); };
typedef struct TargetModule { char p[0x2c]; void *target; char p30[0xc]; struct { u8 a : 1, b : 1, c : 1, d : 1, e : 1, f : 1, g : 1, h : 1; } f3c; char p3d[0x98 - 0x3d]; void *wantedId; } TargetModule;
typedef struct { char p[0x20]; Character *owner; char p24[0x6c - 0x24]; void *target; char p70[8]; int state; } O;
extern "C" char D_8035b330[];
extern "C" Obj *EntityManager_get_entity_mapped(void *, void *);
extern "C" void Ent_ACT_GUARD_update_post_choice(O *, void *);
extern "C" void Ent_ACT_GUARD_pass_post_ids(O *, CombatManager *);
extern "C" void Ent_ACT_GUARD_check_disengage(O *, void *);
static inline void *get(TargetModule *x) {
    if (x->f3c.e) {
        if (x->wantedId) {
            Obj *b = EntityManager_get_entity_mapped(D_8035b330, x->wantedId);
            return b->v42();
        }
        return 0;
    }
    return x->target;
}
extern "C" void Ent_ACT_GUARD_think_engaged(O *o) {
    CombatManager *r;
    o->state = 1;
    r = o->owner->combat_mgr;
    Ent_ACT_GUARD_update_post_choice(o, get(r->navigator));
    Ent_ACT_GUARD_pass_post_ids(o, r);
    {
        void *v = get(r->navigator);
        Ent_ACT_GUARD_check_disengage(o, v);
        o->target = v;
    }
}

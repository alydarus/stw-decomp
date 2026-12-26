/* Ent_ACT_JOIN_SQUAD_Trigger @ 80234014  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
//CPP
#include "match/ctx.h"
struct Character;
struct Vt { virtual int v0(); virtual int v1(); virtual int v2(); virtual int v3(); virtual int v4(); virtual int v5(); virtual int v6(); virtual int v7(); virtual int v8(); virtual int v9(); virtual int v10(); virtual int v11(); virtual int v12(); virtual int v13(); virtual int v14(); virtual int v15(); virtual int v16(); virtual int v17(); virtual int v18(); virtual int v19(); virtual int v20(); virtual int v21(); virtual int v22(); virtual int v23(); virtual int v24(); virtual int v25(); virtual int v26(); virtual int v27(); virtual int members_changed(); virtual int v29(); virtual int v30(); virtual int v31(); virtual int v32(); virtual int v33(); virtual int v34(); virtual int v35(); virtual int v36(); virtual int v37(); virtual int v38(); virtual int v39(); virtual int v40(); virtual int v41(); virtual Character *v42(); };
/* field names are address names; v14 and v18 are handles looked up in the table D_8035b330 */
struct E { char pad0[0x28]; int members_changed; char pad2c[4]; void *v30; };
struct T { char pad0[0x14]; int v14; int v18; };
extern char D_8035b330[];
extern "C" Vt *EntityManager_get_entity_mapped(char *, int);
extern "C" void Squad_AddCharacter(void *, Character *, int);
extern "C" void Entity_trigger_target_as_self(T *);
extern "C" void Trigger__18Ent_ACT_JOIN_SQUADFP15EntityInterface(T *t) {
    Character *p = EntityManager_get_entity_mapped(D_8035b330, t->v14)->v42();
    if (p) {
        E *e = (E *)EntityManager_get_entity_mapped(D_8035b330, t->v18);
        Squad_AddCharacter(e->v30, p, 0);
        e->members_changed = 1;
    }
    Entity_trigger_target_as_self(t);
}

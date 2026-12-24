/* Ent_CHARACTER_NAME_OVERRIDE_find @ 801f5454  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
//CPP
#include "match/ctx.h"

struct Character;
struct O { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual Character *v42(); };
struct N { char p[0x14]; void *v; N *next; };
extern N *gHead;
extern "C" O *Entity_get_target(N *);
extern "C" void *Ent_CHARACTER_NAME_OVERRIDE_find(Character *key) {
    N *n;
    for (n = gHead; n; n = n->next) {
        O *o = Entity_get_target(n);
        Character *who = o->v42();
        if (who == key) return n->v;
    }
    return 0;
}

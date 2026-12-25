/* 800266b0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func CombatActivity_HitObjects */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
struct V4 { float x, y, z, w; };
struct X { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(struct Character *, int, int, V4 *); u16 h4; };
struct O { unsigned ids[8]; u8 n; };
extern "C" void *sda_m7538;
extern "C" X *Grid_FindThingAtPoints(void *, int *, void *);
extern "C" u8 CombatActivity_HitObjects(O *o, Character *attacker, V4 *b) {
    u16 id;
    u8 res = 0;
    int idx = 0;
    X *x = Grid_FindThingAtPoints(sda_m7538, &idx, b);
    if (x) {
        id = x->h4;
        u8 found = 0;
        u8 i;
        for (i = 0; i < o->n; i++) {
            if (id == o->ids[i]) { found = 1; break; }
        }
        if (!found) {
            x->v81(attacker, 0, 0, &b[idx]);
            res = 1;
            /* ORIGINAL FAULT: no test: a ninth object in one swing is written behind the array. */
            o->ids[o->n++] = id;
        }
    }
    return res;
}

/* 8023da80 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_COUNTER_AREA_IsCounted */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

typedef unsigned char u8;
/* only the virtual functions of Character; its members are in the shared header */
struct CharacterCalls {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual u8 v44(); virtual u8 v45();
};
struct O { char p[0x44]; int x44; };
extern "C" int Ent_COUNTER_AREA_IsCounted(O *o, Character *e) {
    switch (o->x44) {
    case 0:
        return 1;
    case 1:
        switch (e->char_type) {
        case 0x17: case 0x18: case 0x21: case 0x22: case 0x4a: case 0x4b:
            return 1;
        default:
            return 0;
        }
    case 2: {
        int r = 0;
        if (!((CharacterCalls *)e)->v44() && ((CharacterCalls *)e)->v45()) r = 1;
        return r;
    }
    default:
        return 0;
    }
}

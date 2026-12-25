/* 8002eb34 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Order_Trigger */
/* Field names: flags233 (character_generated.h); squad_filter, squad_id (8002eb34 compares both); order_flags
   (character_hit_800468e0.h: type +0x18, flags +0x1c, owner +0x20). */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

typedef unsigned char u8;
typedef unsigned int u32;
/* only the virtual functions of Character; its members are in the shared header */
struct CharacterCalls {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual u8 v44();
};
struct O { char p0[0x18]; int type; int order_flags; Character *owner; char p24[0x2c]; u32 squad_filter; };
extern "C" void Character_SetOrder(Character *, O *, int);
extern "C" void Trigger__14CharacterOrderFP15EntityInterface(O *o) {
    if (!o->owner) return;
    if (o->owner->flags233.b1 && !((CharacterCalls *)o->owner)->v44() && o->type != 8 && o->type != 20) return;
    if (o->squad_filter && o->squad_filter != o->owner->crowd_key) return;
    Character_SetOrder(o->owner, o, 1);
}

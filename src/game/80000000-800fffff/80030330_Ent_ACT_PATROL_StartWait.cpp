/* 80030330 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_ACT_PATROL_StartWait */
/* Field names: wait_time, waited (800ed910). */
//CPP
#include "match/ctx.h"

/* class, field and helper names are guesses from use; names and comments with an address come from the DOL */
typedef unsigned int u32;
typedef float f32;
struct Actor {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38();
    virtual u32 v39();
};
/* class not known: no vtable holds this function, so it is named after it */
struct Order_80030330 {
    char p0[0x54 - 0x0];
    f32 wait_time;
    f32 waited;
    char p5c[0x64 - 0x5c];
    Actor *entity;
};
extern "C" void Ent_ACT_PATROL_StartWait(Order_80030330 *o) {
    o->wait_time = o->entity->v39();
    o->waited = 0.0f;
}

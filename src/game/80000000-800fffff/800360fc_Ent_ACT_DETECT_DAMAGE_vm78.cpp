/* Ent_ACT_DETECT_DAMAGE_vm78 @ 800360fc  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP - alydarus (AI-generated); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Field names: max_health (battlestats_generated.h); health_hp, order_cur, stats (character_generated.h);
   activity_flags, activity_flags2 (8003fa74 +0x24c..0x2cc). */
/* Class: the loader switch of 80067ad0 sends entity type 95 to 8026d174, which builds this class (vtable
   803127e8); the Xbox build names type 95 ET_ACT_DETECT_DAMAGE; its think refills the health and reads the last
   hitter. vm78: slot +0x138 of that vtable. */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef short s16;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct O;
struct Unit;
struct Obj { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(int, int, int, Unit *); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(O *, int, int, void *); };
struct Stats { char p0[0x52]; s16 max_health; };
struct Unit { char p0[0x24c]; Bits activity_flags; Bits activity_flags2; char p24e[0xc2]; Stats *stats; char p314[6]; s16 health_hp; char p31c[0x220]; Obj *order_cur; };
struct O { char p0[0x20]; Unit *owner; char p24[0x38]; Unit *character; Obj *object; char p64[0x14]; char x78[4]; };
extern "C" void fn_8001e79c(Bits *, int);
static inline void Restart(Unit *u) {
    u->activity_flags.b6 = 1;
    u->activity_flags.b3 = 1;
    u->activity_flags2.b4 = 1;
}
extern "C" void Ent_ACT_DETECT_DAMAGE_vm78(O *o, int a, int b, int c) {
    if (o->character) {
        o->character->order_cur->v76(a, b, c, o->owner);
    } else if (o->object) {
        o->object->v81(o, 1, 0, o->x78);
    }
    o->owner->health_hp = o->owner->stats->max_health;
    Restart(o->owner);
    fn_8001e79c(&o->owner->activity_flags, -1);
}

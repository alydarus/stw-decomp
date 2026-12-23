/* Ent_ACT_KILLZONE_BALLISTA3_vm73 @ 80035988  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP - alydarus (AI-generated); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Field names: walk_activity, walk_state (800ed910 / 800edea0: walk to a place, last activity id and step). */
/* Class: the loader switch of 80067ad0 sends entity type 160 to 8026fd00, which builds this class (vtable
   80312a80); the Xbox build names type 160 ET_ACT_KILLZONE_BALLISTA3. vm73: slot +0x124 of that vtable. */
//CPP
#include "match/ctx.h"

/* class, field and helper names are guesses from use; names and comments with an address come from the DOL */
typedef unsigned int u32;
struct V4 {
    f32 x, y, z, w;
    V4 &operator=(const V4 &v) {
        x = v.x;
        y = v.y;
        z = v.z;
        w = v.w;
        return *this;
    }
};
struct Actor {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual V4 *v36();
};
struct Character {
    char p0[0x14 - 0x0];
    V4 position;
    char p24[0x2d8 - 0x24];
    int walk_activity;
    int walk_state;
};
/* vtable 80312a80 */
struct Ent_ACT_KILLZONE_BALLISTA3 {
    char p0[0x20 - 0x0];
    Character *owner;
    char p24[0x54 - 0x24];
    u32 target;
    char p58[0x68 - 0x58];
    V4 place;
};
static inline void SetIdle(Character *c) {
    c->walk_activity = 211;
    c->walk_state = 0;
}
extern char D_8035b330[];
extern "C" Actor *EntityManager_get_entity_mapped(void *, u32);
extern "C" void Ent_ACT_KILLZONE_BALLISTA3_vm73(Ent_ACT_KILLZONE_BALLISTA3 *o) {
    if (o->target) o->place = *EntityManager_get_entity_mapped(D_8035b330, o->target)->v36();
    else o->place = o->owner->position;
    SetIdle(o->owner);
}

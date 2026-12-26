/* Think__11Ent_ACT_USEFv @ 80032ef8  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP - alydarus (AI-generated); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Field names: carried_object, order_cur (character_generated.h); squad_filter (8002eb34 compares both);
   order_default (80044474); walk (800ed910 / 800edea0: walk to a place, last activity id and step). */
/* Class: the loader switch of 80067ad0 sends entity type 22 to 8026a618, which builds this class (vtable
   80313778); the Xbox build names type 22 ET_ACT_USE. Think: slot +0x120, the only activity call of 80043dc8,
   whose text is "CHARACTER::think.  Activity has no owning character". */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
struct V4 { float x, y, z, w; };
struct W { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32(); virtual void d33(); virtual void d34(); virtual void d35(); virtual V4 *v98(); virtual void e0(); virtual void e1(); virtual void e2(); virtual void e3(); virtual f32 vac(); };
struct Character { char p[0x239]; F8 f239; char p23a[0x24c - 0x23a]; F8 f24c; char p24d[0x2d0 - 0x24d]; unsigned carried_object; int text; char walk[0x53c - 0x2d8]; void *order_cur; char p540[0x554 - 0x540]; void *order_default; };
struct O { char p[0x1c]; F8 f1c; char p1d[3]; Character *owner; char p24[0x50 - 0x24]; unsigned squad_filter; int x54; W *target; char p5c; u8 ready; };
extern "C" u8 Walk_StepToWaypoint(void *, V4 *, int, f32);
extern "C" void Character_SetUseObject(Character *, W *, void *);
extern "C" u8 TryUseObject__9CharacterFi(Character *, int);
extern "C" void Entity_trigger_target_as_self(O *);
extern "C" void Character_SetOrder(Character *, void *, int);
extern "C" void Character_ClearUseObject(Character *);
static inline u8 chk(Character *a) {
    u8 r = 0;
    if (a->f24c.a2 || a->f24c.a1) r = 1;
    return r;
}
extern "C" void Think__11Ent_ACT_USEFv(O *o);
void Think__11Ent_ACT_USEFv(O *o) {
    V4 t;
    V4 *p;
    Character *a;
    if (o->ready == 0) {
        if (chk(o->owner)) o->ready = 1;
        else return;
    }
    p = o->target->v98();
    t.x = p->x;
    t.y = p->y;
    t.z = p->z;
    t.w = p->w;
    if (!Walk_StepToWaypoint(o->owner->walk, &t, 0x10, o->target->vac())) return;
    if (!o->owner->f24c.a1) return;
    if (o->owner->carried_object == 0) Character_SetUseObject(o->owner, o->target, 0);
    if (!TryUseObject__9CharacterFi(o->owner, 1)) {
        o->f1c.a1 = 0;
        a = o->owner;
        if (o->squad_filter != 0) a->f239.a3 = 1;
        Entity_trigger_target_as_self(o);
        if (!o->f1c.a1 && a->order_cur == o) Character_SetOrder(a, a->order_default, 1);
    }
    Character_ClearUseObject(o->owner);
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(Character, AT(Character, f239, Shared_Character, flags239) && AT(Character, f24c, Shared_Character, activity) && AT(Character, carried_object, Shared_Character, carried_object) &&
    AT(Character, text, Shared_Character, text) && AT(Character, walk, Shared_Character, walk_activity) && AT(Character, order_cur, Shared_Character, order_cur) &&
    AT(Character, order_default, Shared_Character, order_default));

/* Ent_COMPOSITE_HEALTH_vm73 @ 80039c74  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP - alydarus (AI-generated); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Class: the loader switch of 80067ad0 sends entity type 217 to 80271ec0, which builds this class (vtable
   80311e94); the Xbox build names type 217 ET_COMPOSITE_HEALTH; 80039c74 adds up the maximum health of its five
   targets. vm73: slot +0x124 of that vtable.
   Fields: uid, health (+0x310: stats, hp at +0xa) and max_health (+0x52 of the stats): character_generated.h and
   80035d04. members: a character with the uid it had, tested again by 80039dc4. */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef signed char s8;
typedef short s16;
struct M { char p[0x52]; s16 max_health; };
struct Q { char p[6]; u16 uid; char p8[0x310 - 8]; M *stats; };
struct R { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9();
    virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19();
    virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29();
    virtual void d30(); virtual void d31(); virtual void d32(); virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39();
    virtual void d40(); virtual void d41(); virtual Q *v42(); };
struct S { Q *character; int uid; };
struct O { char p[0x54]; int entity_ids[5]; S members[5]; s8 count; char p91[3]; float max_health; };
struct D { char p[0x40]; };
extern "C" D D_8035b330;
extern "C" R *EntityManager_get_entity_mapped(D *, int);
extern "C" void OnEnter__20Ent_COMPOSITE_HEALTHFP15EntityInterface(O *o);
void OnEnter__20Ent_COMPOSITE_HEALTHFP15EntityInterface(O *o) {
    s8 i;
    o->count = 0;
    o->max_health = 0.0f;
    for (i = 0; i < 5; i++) {
        if (EntityManager_get_entity_mapped(&D_8035b330, o->entity_ids[i])->v42() != 0) {
            Q *q = EntityManager_get_entity_mapped(&D_8035b330, o->entity_ids[i])->v42();
            S *e = &o->members[o->count];
            e->character = q;
            if (q) e->uid = q->uid;
            o->max_health = o->max_health + o->members[o->count].character->stats->max_health;
            o->count++;
        }
    }
    for (i = o->count; i < 5; i++) o->members[i].character = 0;
}

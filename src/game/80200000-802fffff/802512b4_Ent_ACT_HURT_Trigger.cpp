/* 802512b4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_ACT_HURT_Trigger */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

typedef unsigned char u8;
typedef short s16;
struct R { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32(); virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41(); virtual Character *v42(); };
struct D { char p[0x40]; };
struct O { char p[0x14]; int character_id; int damage; int kind; };
extern "C" D D_8035b330;
extern "C" D D_803c8678;
extern "C" R *EntityManager_get_entity_mapped(D *, int);
extern "C" void Character_ApplyDamage(Character *, int, void *, int);
extern "C" void Light__5BurnsFP9CharactersfPv(D *, Character *, s16, float, void *);
extern "C" void Burns_StartGassed(D *, Character *, s16, float, int);
extern "C" void Character_Gib(Character *, Character *);
extern "C" void Activities_StartFallLoop(Bits8 *);
extern "C" void Activities_StartDeathStandingFrom(Bits8 *, Character *, const int *);
extern "C" void Entity_trigger_target_with_sender(O *, void *);
extern "C" void Trigger__12Ent_ACT_HURTFP15EntityInterface(O *o, void *a);
static inline void kill(Character *e) {
    if (e->health.hp > 0) return;
    if (e->char_type == 0x15) {
        Character_Gib(e, 0);
        return;
    }
    {
        Bits8 *f = &e->activity.data.flags.byte.hi;
        f->b1 = 1;
        f->b4 = 1;
        f[1].b3 = 1;
        if (e->flags234.b0) Activities_StartFallLoop(f);
        else Activities_StartDeathStandingFrom(f, e, 0);
    }
}
void Trigger__12Ent_ACT_HURTFP15EntityInterface(O *o, void *a) {
    Character *e = EntityManager_get_entity_mapped(&D_8035b330, o->character_id)->v42();
    if (e) {
        switch (o->kind) {
        case 0:
            Character_ApplyDamage(e, o->damage, 0, 0);
            break;
        case 1:
            Light__5BurnsFP9CharactersfPv(&D_803c8678, e, o->damage, 3.0f, 0);
            break;
        case 2:
            Burns_StartGassed(&D_803c8678, e, o->damage, 3.0f, 0);
            break;
        }
        kill(e);
    }
    Entity_trigger_target_with_sender(o, a);
}

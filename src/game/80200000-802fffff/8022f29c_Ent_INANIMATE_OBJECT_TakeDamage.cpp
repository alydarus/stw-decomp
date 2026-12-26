/* 8022f29c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_INANIMATE_OBJECT_TakeDamage */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned int u32;

struct Voice {
    virtual void f00(); virtual void f01(); virtual void f02(); virtual void f03(); virtual void f04();
    virtual void f05(); virtual void f06(); virtual void f07(); virtual void f08(); virtual void f09();
    virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14();
    virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19();
    virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24();
    virtual void f25(); virtual void f26(); virtual void f27(); virtual void f28(); virtual void f29();
    virtual void f30(); virtual void f31(); virtual void f32(); virtual void f33(); virtual void f34();
    virtual void f35(); virtual void f36(); virtual void f37(); virtual void f38(); virtual void f39();
    virtual void f40(); virtual void f41(); virtual void f42(); virtual void f43(); virtual void f44();
    virtual void f45(); virtual void f46(); virtual void f47(); virtual void f48(); virtual void f49();
    virtual void f50(); virtual void f51();
    virtual u8 busy();
};
struct Player { char pad[0xc4]; int char_type; };
struct Ent_INANIMATE_OBJECT {
    char pad0[0x20];
    int attackers;
    char pad24[0x34 - 0x24];
    u32 health;
    char pad38[0x48 - 0x38];
    u32 max_health;
    char pad4c[0x50 - 0x4c];
    int *targets;
    u32 target_count;
    u32 *breaking;
    char pad5c[0x60 - 0x5c];
    int hit_entity_id;
};

extern "C" {
extern char D_8035b330[];
Voice *EntityManager_get_entity_mapped(void *mixer, int id);
void EntityManager_trigger(void *mixer, int id, Ent_INANIMATE_OBJECT *s);
void Ent_INANIMATE_OBJECT_Destroy(Ent_INANIMATE_OBJECT *s);
}

extern "C" void TakeDamage__20Ent_INANIMATE_OBJECTFv(Ent_INANIMATE_OBJECT *s, u32 damage, Player *p)
{
    u8 i;

    if (p && ((s->attackers == 0 && p->char_type != 0) || (s->attackers == 2 && p->char_type == 0)))
        return;

    if (damage < s->health) {
        s->health -= damage;
        if (!EntityManager_get_entity_mapped(D_8035b330, s->hit_entity_id)->busy())
            EntityManager_trigger(D_8035b330, s->hit_entity_id, s);
    } else {
        Ent_INANIMATE_OBJECT_Destroy(s);
    }
    for (i = 0; i < s->target_count; i++) {
        if (s->max_health - s->health >= s->breaking[i]) {
            EntityManager_trigger(D_8035b330, s->targets[i], s);
            s->breaking[i] += s->max_health;
        }
    }
}

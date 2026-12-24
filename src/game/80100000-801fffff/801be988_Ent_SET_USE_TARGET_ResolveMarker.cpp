/* 801be988 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_SET_USE_TARGET_ResolveMarker; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8006901c case 0x15 (ET_SET_USE_TARGET) calls this function. 8006a218 maps the ID
   at +88 to the marker stored at +a8 and checked by 801beff0. */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
struct Entity {    /* vtable 0x80316CF0; unnamed virtual functions are called by their table offset */
    virtual void f08(); virtual void f0C(); virtual void f10(); virtual void f14();
    virtual void Trigger(Entity *who); virtual void f1C(); virtual void f20(); virtual void OnEnable();
    virtual void OnDisable();
    u16 x4, x6;
    int x8;
    Entity *parent;
    u16 x10;
    u8 enabled : 1, x12 : 7;
};
struct UpdateListEntity : Entity {    /* vtable 0x8031B858; can be switched on and off */
    Entity *prev, *next;    /* list of the active ones, 0x80066840 */
    u8 active;
};
struct Ent_SET_USE_TARGET : UpdateListEntity {    /* vtable 0x8032FC7C */
    char p20[0x68];
    u32 markerId;    /* number of an entity, or 0 */
    char p8c[0x14];
    u32 xa0;
    char pa4[4];
    Entity *marker;
};
extern char D_8035b330[];    /* the entity manager */
extern "C" Entity *EntityManager_get_entity_mapped(void *manager, u32 id);
extern "C" void Ent_SET_USE_TARGET_ResolveMarker(Ent_SET_USE_TARGET *e) {
    e->marker = 0;
    if (e->markerId) e->marker = EntityManager_get_entity_mapped(D_8035b330, e->markerId);
}

/* 80066900 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Entity_toggle_active */
//CPP
#include "match/ctx.h"


typedef unsigned char u8;
typedef unsigned short u16;
#define TEN(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3(); virtual void n##4(); \
    virtual void n##5(); virtual void n##6(); virtual void n##7(); virtual void n##8(); virtual void n##9();
/* the entity list keeps the active ones in order of x6 */
struct Entity {
    TEN(a) TEN(b) TEN(c) TEN(d) TEN(e) TEN(f) TEN(g)
    virtual void h0();
    virtual void Added();      /* vtable slot 0x124 */
    virtual void Removed();    /* vtable slot 0x128 */
    u16 x4, x6;
    char p8[0x14 - 0x8];
    Entity *prev, *next;
    u8 active;
};
extern char D_8035b330[];      /* the entity manager */
extern "C" {
void list_insert_sorted(void *manager, Entity *);    /* puts it into the list */
void EntityManager_unlink_update_list(void *manager, Entity *);    /* takes it out of the list */
}
/* same as 80066840 */
static inline void Add(Entity *e) {
    if (!e->active) {
        list_insert_sorted(D_8035b330, e);
        e->active = 1;
        e->Added();
    }
}
/* same as 800668a0 */
static inline void Remove(Entity *e) {
    if (e->active) {
        EntityManager_unlink_update_list(D_8035b330, e);
        e->active = 0;
        e->Removed();
    }
}
extern "C" void Entity_toggle_active(Entity *e) {
    if (e->active) Remove(e);
    else Add(e);
}

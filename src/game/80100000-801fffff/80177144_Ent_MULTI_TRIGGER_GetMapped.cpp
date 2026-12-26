/* 80177144 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_MULTI_TRIGGER_GetMapped */
/* Field names: ids_size: 801770f4 allocates the ids at +0x18 with 8006b7dc, which keeps their number behind the pointer. */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned int u32;
#define D9(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3(); virtual void n##4(); virtual void n##5(); virtual void n##6(); virtual void n##7(); virtual void n##8(); virtual void n##9();
struct W { D9(a) D9(b) D9(c) D9(d) virtual void e0(); virtual void e1(); virtual void e2(); virtual void e3(); virtual void e4(); virtual void e5(); virtual void e6(); virtual void e7(); virtual void e8(); virtual u8 f(); };
struct O { char p0[0x14]; u32 count; int *ids; int ids_size; int mode; u32 next; };
struct Mg { int a[4]; };
extern Mg D_8035b330;
extern char sda_m6630;
extern "C" W *EntityManager_get_entity_raw(void *, int);
extern "C" u8 Entity_is_enabled_with_parents(W *);
extern "C" void *EntityManager_get_entity_mapped(void *, int);
extern "C" u32 Rng_int(void *, int);
/* the entity that stands for this one: 8006a218 returns the result */
extern "C" void *GetMapped__17Ent_MULTI_TRIGGERFi(O *o) {
    u32 k;
    Mg *m;
    {
    u32 i;
    i = 0;
    for (; i < o->count; i++) {
        if (!Entity_is_enabled_with_parents(EntityManager_get_entity_raw(&D_8035b330, *(int *)((char *)o->ids + i * 4)))) EntityManager_get_entity_raw(&D_8035b330, *(int *)((char *)o->ids + i * 4))->f();
    }
    }

    do {
        switch (o->mode) {
        case 0:
            { u32 c = o->next; k = c; o->next = (c + 1) % o->count; }
            break;
        case 1:
            k = Rng_int(&sda_m6630, o->ids_size - 1);
            break;
        }
    } while (!Entity_is_enabled_with_parents(EntityManager_get_entity_raw(&D_8035b330, o->ids[k])) && !EntityManager_get_entity_raw(&D_8035b330, o->ids[k])->f());
    return EntityManager_get_entity_mapped(&D_8035b330, o->ids[k]);
}

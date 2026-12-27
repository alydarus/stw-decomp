/* 80069f20 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func EntityManager_Free */
/* Field names: next_dynamic_search_index, loaded_count (80067368 (texts "entities", "entity types")); ladder_handles, masters,
   pf_linkers, scripted_masters (80067ad0 (texts "ladder handles", "pf linkers", "scripted masters", "masters"));
   pickup_manager (8006aeb4); text_index_count, text_name_count (8006af5c);
   cutscene: 8026d3cc stores the CUTSCENE it makes, 801bebd4 and 801bf380 read it. */
//CPP
#include "match/ctx.h"
#include "include/shared/limits.h"

typedef unsigned char u8;
typedef unsigned int u32;
#define V10(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3(); virtual void n##4(); virtual void n##5(); virtual void n##6(); virtual void n##7(); virtual void n##8(); virtual void n##9();
struct W { V10(a) V10(b) virtual void c0(); virtual void c1(); virtual void c2(); virtual void c3(); virtual void c4(); virtual void c5(); virtual void c6(); virtual void c7(); virtual void c8(); virtual ~W(); };
struct N { char p[0x18]; N *next; };
struct O { char p[8]; u8 x8, x9, xa; char pb; W **xc; u32 count; N *update_list; char p18[0x20 - 0x18]; char ladder_handles[8]; char pf_linkers[8]; u32 loaded_count; u32 next_dynamic_search_index; void *data; void *names; float clock; int frames;
    char p48[ENTITY_MANAGER_AT(0x3ed0) - 0x48]; u8 b3ed0; char p3ed1; u8 b3ed2; u8 b3ed3; char p3ed4[0x3ed8 - 0x3ed4]; int unread_3ed8; int cutscene; u8 b3ee0, b3ee1, b3ee2, b3ee3; int pickup_manager;
    char p3ee8[0x3ef8 - 0x3ee8]; u32 text_name_count; char p3efc[0x3f04 - 0x3efc]; u32 text_index_count; char particle_parser[0x3f38 - 0x3f08]; void *state; char scripted_masters[8]; char masters[8]; };
extern "C" char D_802edc2c[];
extern "C" char D_804575a0[];
extern "C" char D_803a8674[];
extern "C" char D_8035a138[];
extern "C" int sda13_m6ac8;
extern "C" {
void EntityManager_log(O *, char *);
void Entity_remove_from_update_list(N *);
void Cutscene_ClearCurrent(char *);
void Checkpoints_free(O *);
void EntityPointerArray_Free(void *);
void Free__10IndexArrayFv(void *);
void PfLinkers_free(void *);
void SquadList_Free(void *);
void EntityArray_free(void *);
void Memory_Free(void *);
void Lighting_Clear(void *);
void BallistaArray_Free(void *);
void Clear__6ParserFv(void *);
void EntityManager_OnFree_stub(O *);
}
static inline void freeall(N *n) {
    while (n != 0) {
        N *nx = n->next;
        Entity_remove_from_update_list(n);
        n = nx;
    }
}
static inline void a3all(O *o, u32 z) { u32 i; for (i = z; i < o->count; i++) { if (o->xc[i] != 0) o->xc[i]->a3(); } }
extern "C" void EntityManager_Free(O *o) {
    u32 i;
    if (!o->b3ed2) return;
    o->b3ed2 = 0;
    o->b3ed3 = 0;
    EntityManager_log(o, &D_802edc2c[0x8f8]);    /* "Stopping entity system\n" */
    freeall(o->update_list);
    Cutscene_ClearCurrent(D_804575a0);
    a3all(o, 0);
    o->next_dynamic_search_index = o->loaded_count;
    for (i = o->next_dynamic_search_index; i < o->loaded_count + 200; i++) o->xc[i] = 0;
    Checkpoints_free(o);
    EntityPointerArray_Free(o->scripted_masters);
    EntityPointerArray_Free(o->masters);
    Free__10IndexArrayFv(o->ladder_handles);
    PfLinkers_free(o->pf_linkers);
    SquadList_Free(D_803a8674);
    {
        u32 n = o->loaded_count;
        while (n != 0) {
            W *w;
            n--;
            w = o->xc[n];
            if (w) delete w;
            o->xc[n] = 0;
        }
    }
    EntityArray_free(&o->xc);
    Memory_Free(o->data);
    o->data = 0;
    Memory_Free(o->names);
    o->names = 0;
    o->pickup_manager = 0;
    o->unread_3ed8 = 0;
    Lighting_Clear(D_8035a138);
    BallistaArray_Free(&sda13_m6ac8);
    o->cutscene = 0;
    o->xa = 0;
    while (o->text_index_count != 0) o->text_index_count--;
    while (o->text_name_count != 0) o->text_name_count--;
    Clear__6ParserFv(o->particle_parser);
    o->clock = 0.0f;
    o->frames = 0;
    EntityManager_OnFree_stub(o);
    o->x9 = 0;
    o->x8 = 0;
    Memory_Free(o->state);
    o->state = 0;
    o->next_dynamic_search_index = 0;
    o->loaded_count = 0;
    o->b3ee0 = 0;
    o->b3ee1 = 0;
    o->b3ee2 = 0;
    o->b3ee3 = 0;
    o->b3ed0 = 0;
}

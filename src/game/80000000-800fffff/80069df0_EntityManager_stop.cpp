/* EntityManager_stop @ 80069df0  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80069df0; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Name: logs "Stopping entity system" (0x802ee524). loaded_count: number of entities in the file, 80067368. started: 80069bd4 sets +0x3ed2. Unit: "entity_manager.cpp" (file name at 0x80316e10); D_8035b330 is its one EntityManager. */
#include "match/ctx.h"
#include "include/shared/limits.h"

typedef unsigned char u8;
typedef unsigned int u32;
extern "C" char D_802edc2c[];
struct W { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); };
struct Entity { char p[0x18]; Entity *next; };
struct EntityManager { char p[0xc]; W **entities; u32 count; Entity *update_list; char p18[0x30 - 0x18]; u32 loaded_count; u32 next_dynamic_search_index; char p38[ENTITY_MANAGER_AT(0x3ed2) - 0x38]; u8 started; u8 updating_or_flushing; };
extern "C" char D_804575a0[];
extern "C" void EntityManager_log(EntityManager *, const char *);
extern "C" void Entity_remove_from_update_list(Entity *);
extern "C" void Cutscene_ClearCurrent(char *);
static inline void freeall(Entity *n) {
    while (n != 0) {
        Entity *nx = n->next;
        Entity_remove_from_update_list(n);
        n = nx;
    }
}
extern "C" void EntityManager_stop(EntityManager *o, u8 keep_entity_state) {
    u32 i;
    o->started = 0;
    o->updating_or_flushing = 0;
    EntityManager_log(o, &D_802edc2c[0x8f8]);    /* "Stopping entity system\n" */
    freeall(o->update_list);
    Cutscene_ClearCurrent(D_804575a0);
    for (i = 0; i < o->count; i++) {
        if (o->entities[i] != 0) o->entities[i]->v3();
    }
    if (!keep_entity_state) {
        for (i = 0; i < o->loaded_count; i++) {
            if (o->entities[i] != 0) o->entities[i]->v35();
        }
    }
    o->next_dynamic_search_index = o->loaded_count;
    for (i = o->next_dynamic_search_index; i < o->loaded_count + 200; i++) o->entities[i] = 0;
}

/* 80043f54 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func ReleaseOrderQueue__9CharacterFv; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   queue_n / queue / combat_mgr and owner (+0x20) as in 800456fc, which has this body inline (Xbox 0xa7c00);
   owner: DOL text 802ebe22 "Activity has no owning character". combat_mgr: include/include/character_generated.h. */
//CPP
#include "match/ctx.h"

typedef signed char s8;
struct Character;
struct CombatManager;
struct Obj {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void vkill();
    char p[0x20 - 4]; Character *owner;
};
struct Array { Obj **data; int n; };
extern "C" void OrderArray_Clear(Array *);
extern "C" CombatManager *CombatManager_dtor(CombatManager *, int);
struct Character {
    char p[0x530]; s8 queue_n; char p531[3]; Array queue; char p53c[0xc]; CombatManager *combat_mgr;
    void ReleaseOrderQueue();
};
void Character::ReleaseOrderQueue() {
    unsigned i;
    for (i = 0; i < queue_n; i++) {
        queue.data[i]->owner = 0;
        queue.data[i]->vkill();
    }
    OrderArray_Clear(&queue);
    queue_n = 0;
    if (combat_mgr) {
        CombatManager_dtor(combat_mgr, 1);
        combat_mgr = 0;
    }
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(Character, AT(Character, queue_n, Shared_Character, queue_count) && AT(Character, queue, Shared_Character, queue) && AT(Character, combat_mgr, Shared_Character, combat_mgr));

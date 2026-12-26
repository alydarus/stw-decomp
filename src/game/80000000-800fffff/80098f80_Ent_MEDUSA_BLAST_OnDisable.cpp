/* 80098f80 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func OnDisable__16Ent_MEDUSA_BLASTFi; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   effects: the pool of 80216f88, which counts the used ones at +0x14; 80217314 resets those and sets the count to 0. */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct EffectPool { char p0[0x10]; int size, used; };
struct World { char p0[0x74]; EffectPool effects; };
extern "C" World *sda_m69c0;
extern "C" void MedusaBeams_StopAll(EffectPool *);
struct Ent_MEDUSA_BLAST;
extern "C" void Entity_remove_from_update_list(Ent_MEDUSA_BLAST *);
struct Ent_MEDUSA_BLAST {    /* vtable 0x8031B72C */
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
    virtual void ResetState();    /* 0x80098ef0, vtable slot +0x94 */
    char p4[0x18];
    u8 active;
    void OnDisable(int);    /* vtable slot +0x28 */
};
void Ent_MEDUSA_BLAST::OnDisable(int) {
    if (active) {
        MedusaBeams_StopAll(&sda_m69c0->effects);
        Entity_remove_from_update_list(this);
    }
    ResetState();
}

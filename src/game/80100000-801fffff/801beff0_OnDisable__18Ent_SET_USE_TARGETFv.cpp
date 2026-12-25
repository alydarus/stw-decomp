/* 801beff0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func OnDisable__18Ent_SET_USE_TARGETFv; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8006901c names type 21 ET_SET_USE_TARGET. 80067ad0 case 21 uses 8026a3e8, which installs
   8032fc7c (OnDisable 801beff0, f34 801bf0a8, destructor 801bfe14).
   801be988 resolves +88 into +a8. 801bebd4 switches on +a0 and uses +a8 for the clip sequence. */
//CPP
#include "match/ctx.h"
#include "include/shared/ent_set_use_target.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
extern void *D_804575a0[];
extern "C" {
void Entity_remove_from_update_list(EntityInterface *);    /* switches an entity off */
u8 UseClip_IsCurrentCutscene(EntityInterface *);
}
/* nothing is running at the marker (the function is expanded here) */
static inline bool IsIdle(Ent_SET_USE_TARGET *t) {
    if (!t->state || !t->marker || !D_804575a0[0] || !UseClip_IsCurrentCutscene(t->marker)) return true;
    return false;
}
void Ent_SET_USE_TARGET::OnDisable(int) {
    if (IsIdle(this)) Entity_remove_from_update_list(this);
}

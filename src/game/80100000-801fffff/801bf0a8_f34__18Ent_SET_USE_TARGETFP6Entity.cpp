/* 801bf0a8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func f34__18Ent_SET_USE_TARGETFP6Entity; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8006901c names type 21 ET_SET_USE_TARGET. 80067ad0 case 21 uses 8026a3e8, which installs
   8032fc7c (OnDisable 801beff0, f34 801bf0a8, destructor 801bfe14).
   801be988 resolves +88 into +a8. 801bebd4 switches on +a0 and uses +a8 for the clip sequence. */
//CPP
#include "match/ctx.h"
#include "include/shared/ent_set_use_target.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
extern char D_8035b330[];    /* the entity manager */
extern "C" void EntityManager_send_f34(void *manager, int id, EntityInterface *who);
void Ent_SET_USE_TARGET::minus(int who) {
    EntityManager_send_f34(D_8035b330, x4, (EntityInterface *)who);
}

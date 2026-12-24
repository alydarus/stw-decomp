/* fn_8028e684 @ 8028e684  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G1; polished by gama20000 (AI-generated: Gemini 4 Neon, GPT-6.3 Astra) */
/* GC 8028e168 looks up the effect at +0x44. GC 8028e3c0 uses the same slot +0xb0 character lookup and flags. */
/* Evidence: helper of ET_MOCAP_ENTITY (GC 80067ad0 case 199, DOL "entity_classes_mocap.cpp" 0x8030fed2/0x803403c0,
   called by 8028e604/8028e624/8028e644/8028e664); +0x20 is the entity id passed to EntityManager_trigger (80066f40);
   slot +0xb0 (vf0b0) from include/entity_iface_803145bc.h. */
//CPP
#include "refs/tp/libs/dolphin/include/dolphin/types.h"
#include "include/entity_iface_803145bc.h"

struct F8 { u8 a0:1, a1:1, a2:1, a3:1, a4:1, a5:1, a6:1, a7:1; };
struct Character { char pad[0x24c]; F8 f24c; F8 f24d; };
struct Effect { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); };
struct Ent_MOCAP_ENTITY { char pad[0x20]; u32 trigger_target; u32 arr[4]; char pad2[0x10]; Effect *effect; F8 b48; };
extern char D_8035b330[];
extern Ent_MOCAP_ENTITY *sda13_m6040;
extern "C" {
u8 fn_80066434(Ent_MOCAP_ENTITY *);
void EntityManager_trigger(void *, u32, Ent_MOCAP_ENTITY *);
void fn_8015aa6c(void);
void fn_80066840(Ent_MOCAP_ENTITY *);
Class_v80316cf0 *EntityManager_get_entity_mapped(void *, u32);
void fn_8015a9b8(void);
void FileStream_CloseAll(void);
void Entity_remove_from_update_list(Ent_MOCAP_ENTITY *);
}
extern "C" void fn_8028e684(Ent_MOCAP_ENTITY *t) {
    if (fn_80066434(t)) {
        if (t->trigger_target) EntityManager_trigger(D_8035b330, t->trigger_target, t);
        fn_8015aa6c();
        sda13_m6040 = t;
        t->b48.a0 = 1;
        t->b48.a1 = 1;
        fn_80066840(t);
    } else {
        u32 i;
        for (i = 0; i < 4; i++) {
            if (t->arr[i]) {
                Character *p = (Character *)EntityManager_get_entity_mapped(D_8035b330, t->arr[i])->vf0b0();
                if (p) {
                    p->f24c.a1 = 1;
                    p->f24c.a4 = 1;
                    p->f24d.a3 = 1;
                }
            }
        }
        fn_8015a9b8();
        FileStream_CloseAll();
        if (t->effect) t->effect->v5();
        if (sda13_m6040 == t) sda13_m6040 = 0;
        t->b48.a0 = 0;
        t->b48.a1 = 0;
        Entity_remove_from_update_list(t);
    }
}

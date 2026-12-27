/* Ent_MOCAP_ENTITY_EnabledChanged @ 8028e684  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G1; polished by gama20000 (AI-generated: Gemini 4 Neon, GPT-6.3 Astra) */
/* GC 8028e168 looks up the effect at +0x44. GC 8028e3c0 uses the same slot +0xb0 character lookup and flags. */
/* Evidence: helper of ET_MOCAP_ENTITY (GC 80067ad0 case 199, DOL "entity_classes_mocap.cpp" 0x8030fed2/0x803403c0,
   called by 8028e604/8028e624/8028e644/8028e664); +0x20 is the entity id passed to EntityManager_trigger (80066f40);
   slot +0xb0 (GetCharacter) from include/entity_iface_803145bc.h. */
//CPP
#include "refs/tp/libs/dolphin/include/dolphin/types.h"
#include "include/entity_iface_803145bc.h"
#include "include/shared/character.h"

struct Effect { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); };
struct Ent_MOCAP_ENTITY { char pad[0x20]; u32 trigger_target; u32 arr[4]; char pad2[0x10]; Effect *effect; Bits8 b48; };
extern char D_8035b330[];
extern Ent_MOCAP_ENTITY *sda13_m6040;
extern "C" {
u8 Entity_is_enabled_with_parents(Ent_MOCAP_ENTITY *);
void EntityManager_trigger(void *, u32, Ent_MOCAP_ENTITY *);
void SoundMixer_StartMocap(void);
void Entity_add_to_update_list(Ent_MOCAP_ENTITY *);
EntityInterface *EntityManager_get_entity_mapped(void *, u32);
void SoundMixer_EndMocap(void);
void FileStream_CloseAll(void);
void Entity_remove_from_update_list(Ent_MOCAP_ENTITY *);
}
extern "C" void Ent_MOCAP_ENTITY_EnabledChanged(Ent_MOCAP_ENTITY *t) {
    if (Entity_is_enabled_with_parents(t)) {
        if (t->trigger_target) EntityManager_trigger(D_8035b330, t->trigger_target, t);
        SoundMixer_StartMocap();
        sda13_m6040 = t;
        t->b48.b0 = 1;
        t->b48.b1 = 1;
        Entity_add_to_update_list(t);
    } else {
        u32 i;
        for (i = 0; i < 4; i++) {
            if (t->arr[i]) {
                Character *p = (Character *)EntityManager_get_entity_mapped(D_8035b330, t->arr[i])->GetCharacter();
                if (p) {
                    p->activity.data.flags.half.f1 = 1;
                    p->activity.data.flags.half.f4 = 1;
                    p->activity.data.flags.half.f11 = 1;
                }
            }
        }
        SoundMixer_EndMocap();
        FileStream_CloseAll();
        if (t->effect) t->effect->v5();
        if (sda13_m6040 == t) sda13_m6040 = 0;
        t->b48.b0 = 0;
        t->b48.b1 = 0;
        Entity_remove_from_update_list(t);
    }
}

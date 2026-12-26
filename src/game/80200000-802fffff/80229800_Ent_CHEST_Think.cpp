/* 80229800 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G3 func Ent_CHEST_Think; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 80229570 starts the sound at +104 at the position +24, and
   saves the manager time at +100 as does 80229214. 80229b70 switches on
   state +fc. 8022430c identifies the blasts receiver at manager +188. */
//CPP
#include "match/ctx.h"

#include "match/G3/hnd.h"
struct D35 { char base[0x40]; float time; };
extern D35 D_8035b330;
struct Blasts { char base[4]; };
struct EffectManager {
    char base[0x188];
    Blasts blasts;
};
extern EffectManager *sda13_m69c0;
extern void *sda13_m7538;
extern int sda13_m7c40;
extern int sda13_m7c44;
struct V3 { float x, y, z; };
extern "C" void FxHandle_update(H *, void *);
extern "C" void Entity_remove_from_update_list(void *);
extern "C" void Entity_trigger_target_with_sender(void *, void *);
extern "C" void Ent_CHEST_SetState(void *, int *);
extern "C" void SoundSystem_PlayAt(int, void *, int);
extern "C" void WorldEffects_StartBarrelExplosion(void *, void *, float);
extern "C" void Grid_Blast(void *, void *, float, int, V3 *, int, void *, int);
struct Entity_8033A7A4 {
    char base[0x24];
    float position[4];
    char pad[0xfc - 0x34];
    int state;
    float startTime;
    H *sound;
};

extern "C" void Think__9Ent_CHESTFv(Entity_8033A7A4 *entity) {
    if (entity->state == 5) {
        if (entity->sound) FxHandle_update(entity->sound, entity->position);
        if (D_8035b330.time >= 2.0f + entity->startTime) {
            Entity_remove_from_update_list(entity);
            if (entity->sound) FxHandle_stop(entity->sound);
            Ent_CHEST_SetState(entity, &sda13_m7c40);
            SoundSystem_PlayAt(0xb, entity->position, 0);
            WorldEffects_StartBarrelExplosion(&sda13_m69c0->blasts, entity->position, 5.0f);
            V3 v;
            v.x = 0.0f;
            v.y = 2.0f;
            v.z = 2.0f;
            Grid_Blast(sda13_m7538, entity->position, 5.0f, 0x32, &v, 1, 0, 0);
            Entity_trigger_target_with_sender(entity, entity);
        }
    } else if (entity->state == 3) {
        if (D_8035b330.time >= 10.0f + entity->startTime) {
            Entity_remove_from_update_list(entity);
            Ent_CHEST_SetState(entity, &sda13_m7c44);
        }
    }
}

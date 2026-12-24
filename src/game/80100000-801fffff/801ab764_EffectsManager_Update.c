/* 801ab764 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func EffectsManager_Update */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { float time; char character_effects[0x184]; char world_effects[4]; } O;
extern float D_80360434[];
extern float sda_m7528;
extern void CharacterEffects_Update(void *, int, float);
extern void WorldEffects_Update(void *, int, float);
void Update__14EffectsManagerFUc(O *o, u8 flag) {
    if (!flag) {
        float dt = D_80360434[1];
        int done = 0;
        o->time += dt;
        if (o->time >= sda_m7528) {
            o->time -= sda_m7528;
            done = 1;
        }
        CharacterEffects_Update(o->character_effects, done, dt);
        WorldEffects_Update(o->world_effects, done, dt);
    }
}

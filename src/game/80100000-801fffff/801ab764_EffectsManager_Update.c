/* 801ab764 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func EffectsManager_Update */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { float f0; char x4[0x184]; char x188[4]; } O;
extern float D_80360434[];
extern float sda_m7528;
extern void CharacterEffects_Update(void *, int, float);
extern void WorldEffects_Update(void *, int, float);
void Update__14EffectsManagerFUc(O *o, u8 flag) {
    if (!flag) {
        float dt = D_80360434[1];
        int done = 0;
        o->f0 += dt;
        if (o->f0 >= sda_m7528) {
            o->f0 -= sda_m7528;
            done = 1;
        }
        CharacterEffects_Update(o->x4, done, dt);
        WorldEffects_Update(o->x188, done, dt);
    }
}

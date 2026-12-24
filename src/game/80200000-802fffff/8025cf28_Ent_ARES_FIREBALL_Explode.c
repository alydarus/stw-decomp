/* 8025cf28 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_ARES_FIREBALL_Explode */
#include "match/ares.h"
typedef struct World { char p0[0x124]; AresFires fires; char p134[0x188 - 0x134]; char explosions[4]; } World;    /* the effects of the level */
extern World *sda_m69c0;
extern void *sda_m6a54;    /* sprite effects */
u8 SpriteEffectsManager_IsValidHandle(void *, int);
void SpriteEffectsManager_BoostEffect(void *, int, int, float);
extern Ares *sda_m62a8;
extern void *sda_m7538;    /* grid */
void WorldEffects_StartBarrelExplosion(void *, V4 *, float);
void Grid_Blast(void *, V4 *, float, int, V3 *, int, Character *, int);
int AresFires_Start(AresFires *fires, int shape, float time, Character *owner);
/* makes the sprites of one of his fires burn higher */
static inline void boost(Ares *ares) {
    AresFire *fire = &sda_m69c0->fires.items[ares->effect2.fire];
    int i;
    int frames = ares->effect2.frames;
    for (i = 0; i < 32; i++) {
        if (!SpriteEffectsManager_IsValidHandle(sda_m6a54, ((int *) fire->handles)[i])) return;
        SpriteEffectsManager_BoostEffect(sda_m6a54, ((int *) fire->handles)[i], frames, 2.5f);
    }
}
static inline void set3(V3 *v, float x, float y, float z) {
    v->x = x;
    v->y = y;
    v->z = z;
}
void Ent_ARES_FIREBALL_Explode(AresFireball *fireball) {
    Ares *ares;
    WorldEffects_StartBarrelExplosion(sda_m69c0->explosions, &fireball->pos, 10.0f);
    {
        V3 v;
        Character *leader = sda_m62a8->leader;
        set3(&v, 0.0f, 4.0f, 2.0f);
        Grid_Blast(sda_m7538, &fireball->pos, 10.0f, 100, &v, 1, leader, 1);
    }
    fireball->stopped = 1;
    ares = sda_m62a8;
    if (ares->effect2.fire == -1) {
        ares->effect2.fire = AresFires_Start(&sda_m69c0->fires, 2, -1.0f, ares->leader);
        ares->effect2.frames = 0;
    }
    ares->effect2.on = 1;
    ares->effect2.frames = 40;
    if (ares->effect2.fire != -1) boost(ares);
    sda_m62a8->effect2.on = 0;
}

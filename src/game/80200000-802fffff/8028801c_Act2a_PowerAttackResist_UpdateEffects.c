/* 8028801c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G1 func Act2a_PowerAttackResist_UpdateEffects */
#include "match/ctx.h"
#include "include/shared/character.h"
/* t->o->v5f4 is a state number; v20 counts down by the frame time (dt of D_80360434), v24 counts up.
   Field names are address names. */
typedef struct { char pad0[0x14]; char v14[4]; } Target;
typedef struct { char pad0[0x178]; char v178[4]; } World;
typedef struct { ActivityData base; Target *target; char pad14[0xc]; f32 timer; f32 time; char pad28[8]; s8 slot; u8 v31; u8 v32; } T;
typedef struct { f32 a; f32 dt; f32 pad[2]; } TM;
extern TM D_80360434;
typedef struct { char pad0[0xe0]; f32 ve0; char pade4[0x1c]; } SE;
extern SE D_8038d9e0[];
extern World *g_world;
void SceneLighting_RestoreColour(void *);
void SceneLighting_SetAlpha(void *, int);
void PowerDusts_Start(void *, void *, int, int);
void Act2a_PowerAttackResist_UpdateEffects(T *t) {
    switch (t->base.owner->weapon_kind) {
    case 0:
    case 0x19:
        t->time = t->time + D_80360434.dt;
        if (t->slot != -1) D_8038d9e0[t->slot].ve0 = 6.0f * t->time;
        break;
    case 1:
    case 3:
        break;
    case 2:
        t->v31 += 2;
        if (t->v31 >= 0x80) SceneLighting_RestoreColour(D_8038d9e0);
        else SceneLighting_SetAlpha(D_8038d9e0, t->v31);
        if (t->v32 == 0) {
            t->timer = t->timer - D_80360434.dt;
            if (t->timer <= 0.0f) {
                t->v32 = 1;
                PowerDusts_Start(g_world->v178, t->target->v14, 0, 0);
            }
        }
        break;
    }
}


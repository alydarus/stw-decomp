/* 8028f0ac EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G1 func fn_8028f0ac */
#include "match/ctx.h"
// variant 2: case 1: case 0: break;
typedef struct { int a, b; void *o; int pad[8]; } G;
extern G D_80358f58;
typedef struct { char d[0x750]; } E750;
extern E750 D_803d6c24[3];
extern char D_803d5988[], D_803c76ec[], D_8035b330[], D_80455eec[], D_803c8678[], D_8038d9e0[];
typedef struct { char pad[0x65]; u8 b65; char pad2[0x20]; } H;
extern H D_803a64dc;
typedef struct GWorld { u8 p0[0x74]; u8 x74[1]; } GWorld;
extern GWorld *g_world;
extern void *sda13_m7504;
/* P is the cutscene entity of 8028d224 (kind +0x34: 0, 1, 2); S is the current cutscene D_804575a0, which 8028d47c
   passes here. */
typedef struct { char pad[0x20]; int x20; char pad2[8]; int x2c; char pad3[4]; s32 kind; } P;
typedef struct { P *p; } S;
void ActiveCharacters_SetVipMode(G *, int);
void Character_Freeze(void *, int);
void Cutscene_SetPlayerWeapon(S *, int);
void EffectSet_stop(void *);
void Projectiles_Reset(void *);
void Character_ClearRageAndInvisible(void *);
void EntityManager_reset_pickups(void *);
void MedusaBeams_StopAll(void *);
void ActiveCharacters_ForceFrameWait(G *, int);
void Reset__6PlasmaFv(void *);
void Stop__9ParticlesFv(void *);
void Burns_RemoveAll(void *);
void SceneLighting_ShowLetterbox(void *);
void Hide__7DisplayFv(void *);
void fn_8028f0ac(S *s, P *p) {
    s->p = p;
    ActiveCharacters_SetVipMode(&D_80358f58, p->x20);
    Character_Freeze(D_80358f58.o, p->kind == 2);
    Cutscene_SetPlayerWeapon(s, p->x2c);
    EffectSet_stop(D_803d5988);
    Projectiles_Reset(D_803c76ec);
    switch (p->kind) {
    case 1: case 0: break;
    case 2:
        Character_ClearRageAndInvisible(D_80358f58.o);
        EntityManager_reset_pickups(D_8035b330);
        MedusaBeams_StopAll(g_world->x74);
        ActiveCharacters_ForceFrameWait(&D_80358f58, 1);
        Reset__6PlasmaFv(&D_803d6c24[0]);
        Reset__6PlasmaFv(&D_803d6c24[1]);
        Reset__6PlasmaFv(&D_803d6c24[2]);
        Stop__9ParticlesFv(D_80455eec);
        Burns_RemoveAll(D_803c8678);
        break;
    }
    if (D_803a64dc.b65 == 0) SceneLighting_ShowLetterbox(D_8038d9e0);
    Hide__7DisplayFv(sda13_m7504);
}


/* Ent_MISSION_FAILED_Trigger @ 8028d884  EXACT GC/2.7 -O4,s -str pool (worker H4) */
//CPP
#include "match/ctx.h"

/* Entity type 73 (vtable 80340148) Trigger, as its destructor 8028d758 names slot 0x18: hands its text +0x18 to
   800dc3d8 on the game state D_8038d3c8 (stored there with mode 2 when no mode is set yet), plays the effect at the
   origin through its fourth virtual and releases it (8015f5b8). */
struct Effect { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(void *pos, int z); };
struct Ent_MISSION_FAILED {
    char p0[0x14];
    Effect *effect;
    const char *text;
};
extern char D_8038d3c8[];
extern f32 sda2_m2a08;
extern "C" void GameState_MissionFailed(void *a, const char *text);
extern "C" void SoundHook_OnMissionMessage_stub(Effect **e);
extern "C" void Trigger__18Ent_MISSION_FAILEDFP15EntityInterface(Ent_MISSION_FAILED *o) {
    f32 v[3];
    Effect *effect;
    GameState_MissionFailed(D_8038d3c8, o->text);
    effect = o->effect;
    if (effect != 0) {
        v[0] = sda2_m2a08;
        v[1] = sda2_m2a08;
        v[2] = sda2_m2a08;
        effect->v3(v, 0);
    }
    SoundHook_OnMissionMessage_stub(&o->effect);
}

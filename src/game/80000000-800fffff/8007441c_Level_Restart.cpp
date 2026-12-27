/* Level_Restart @ 8007441c  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
   80074534..54 copies the eye. 80074558..60 reloads z/y/x, and 80074564..6c adds the float at 8047b270.
   ORIGINAL READS UNSET VALUES: 80074570 stores f31 into target.w with no assignment to f31 in this function.
   8005c798..a4 sets the list tail to the address of the empty head at +0x4c4. GamePause_Reset writes four single bytes.
   Xbox 0010e4f0/50e/51c/527 sets the eye, constructs a three-component offset, adds it and sets the target. */
/* Field names: sticks (8005686c). */
#include "match/ctx.h"
#include "include/shared/limits.h"
#include "match/input_device.h"

struct V4 {
    f32 x, y, z;
    f32 w;
    V4() {}
    V4(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
};
#define SHARED_OWN_V4
#include "include/shared/character.h"


struct Camera {
    char p0[0x1c];
    V4 eye;
    V4 target;
    void set_eye(const V4 &v) { eye = v; }
};

struct Players {
    char p0[8];
    Character *main;
    char p0c[POOL_AT(0x4c4) - 0xc];
    Character *x4c4;
    Character **x4c8;
};

struct Sys; /* subsystem singletons: only their addresses are passed here */

extern "C" {
extern Sys D_8035b330;
extern InputHolder D_80365d8c;
extern u32 D_8038ca98[];
extern Sys D_803a8674;
extern Sys D_8038d280;
extern Sys D_803c76ec;
/* three objects of the same class (0x750 bytes): 802001dc takes each */
struct Obj_803d6c24 { char p0[0x750]; };
extern Obj_803d6c24 D_803d6c24[3];
extern Sys D_80455eec;
extern Players D_80358f58;
extern Sys D_803c8678;
extern Camera D_803849c8;
extern Sys D_803a871c;
extern Sys D_803a3028;
extern struct { char p0[0xc]; void *xc; } D_80361bf8;
extern Sys D_80448bc0;
extern Sys D_803d5988;
extern Sys D_8038d9e0;
extern Sys D_8038d3c8;
extern Sys D_803a64dc;
struct ModeBytes { u8 bytes[4]; };
extern ModeBytes sda_m7068;
extern void *sda_m7538, *sda_m7504, *sda_m7500, *sda_m6a54, *sda_m69c0; /* small-data pointers, by address */
void EntityManager_stop(Sys *, u8);
void PadInputs_ResetMoveStick(void *);
void MenuReader_Reset_stub(void *);
void FileStream_Reset(void);
void AnimStream_reset(void);
void Alliance_ResetRelations(u32 *);
void AllianceGroups_ResetLimits(u32 *);
void SquadList_Reset(Sys *);
void Environment_clear_cell_characters(void *);
void RigidBodies_ResetAll(Sys *);
void EntityManager_reset(Sys *);
void Projectiles_Reset(Sys *);
void Reset__6PlasmaFv(void *);
void Stop__9ParticlesFv(Sys *);
void ActiveCharacters_FreeCorpses(Players *);
void Burns_Reset(Sys *);
void EffectsManager_Reset(void *);
void SpriteEffectsManager_StopAll(void *);
void EntityManager_restore_enabled(Sys *);
void CameraState_Reset(Sys *);
void GamePause_Reset(ModeBytes *);
void PauseMenus_Close(void *);
void QaText_Reset(Sys *);
void Font_RemoveAllTexts(void *);
void Reset__5HintsFv(Sys *);
void EffectSet_stop(Sys *);
void Start__7DisplayFv(void *);
void SceneLighting_Reset(Sys *);
void SoundSystem_StopAll(void);
void GameState_Reset(Sys *);
void EntityManager_start(Sys *);
void GameState_SendSceneTriggers(Sys *);
void DebugMenu_Reset(Sys *);
void DebugMenu_ReapplyItems(Sys *);
void Frame_DrawOverlays(void);
f32 Time_GetFrameLength(void *, int);
}

extern "C" void Level_Restart(void *unused) {
    EntityManager_stop(&D_8035b330, 0);
    PadInputs_ResetMoveStick(&D_80365d8c.device.move);
    MenuReader_Reset_stub(&D_80365d8c.device.menu_reader);
    FileStream_Reset();
    AnimStream_reset();
    Alliance_ResetRelations(D_8038ca98);
    AllianceGroups_ResetLimits(D_8038ca98);
    SquadList_Reset(&D_803a8674);
    Environment_clear_cell_characters(sda_m7538);
    RigidBodies_ResetAll(&D_8038d280);
    EntityManager_reset(&D_8035b330);
    Projectiles_Reset(&D_803c76ec);
    Reset__6PlasmaFv(&D_803d6c24[0]);
    Reset__6PlasmaFv(&D_803d6c24[1]);
    Reset__6PlasmaFv(&D_803d6c24[2]);
    Stop__9ParticlesFv(&D_80455eec);
    ActiveCharacters_FreeCorpses(&D_80358f58);
    Burns_Reset(&D_803c8678);
    EffectsManager_Reset(sda_m69c0);
    SpriteEffectsManager_StopAll(sda_m6a54);
    Character *p = D_80358f58.main;
    D_803849c8.set_eye(p->pos);
    f32 one = 1.0f;
    D_803849c8.target = V4(p->pos.x + one, p->pos.y + one, p->pos.z + one);
    EntityManager_restore_enabled(&D_8035b330);
    CameraState_Reset(&D_803a871c);
    GamePause_Reset(&sda_m7068);
    PauseMenus_Close(sda_m7500);
    QaText_Reset(&D_803a3028);
    Font_RemoveAllTexts(D_80361bf8.xc);
    Reset__5HintsFv(&D_80448bc0);
    EffectSet_stop(&D_803d5988);
    Start__7DisplayFv(sda_m7504);
    SceneLighting_Reset(&D_8038d9e0);
    SoundSystem_StopAll();
    GameState_Reset(&D_8038d3c8);
    EntityManager_start(&D_8035b330);
    GameState_SendSceneTriggers(&D_8038d3c8);
    DebugMenu_Reset(&D_803a64dc);
    DebugMenu_ReapplyItems(&D_803a64dc);
    Frame_DrawOverlays();
    Time_GetFrameLength(&D_80365d8c, 1);
}

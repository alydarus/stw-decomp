/* 80073830 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Level_Update */
/* Field names: kept: 8007490c returns it; frame_length: Time_GetFrameLength */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned int u32;
struct TI { u32 n; TI() : n(0) {} };
struct GXColor { u8 r, g, b, a; };
struct PS { u8 x0, x1; };
struct PF { char p0[0xcc]; char xcc[4]; };
struct GS { char p0[0xa]; u8 xa; };
struct OP { char p0[0xf4]; u8 xf4; char pf5[0x796 - 0xf5]; u8 open, wanted; };
struct CS { char p0[0x34]; GXColor x34; };
struct AU { char p0[0x203]; u8 making_movie; };
struct DT { float x0, x4; u8 x8; char p9[3]; float xc, x10; };
struct E750 { char p[0x750]; };
struct EffectsManager { void Update(u8); };
struct SpriteEffectsManager { void Update(u8); };
struct WeaponTrails { char p[0x40]; void Update(u8); };
struct G { char p0[0x230]; u8 kept; char p231[0x240 - 0x231]; float frame_length; };
extern "C" {
extern PS sda_m7068;
extern GXColor sda_m7ff0;
}
extern EffectsManager *sda_m69c0;
extern SpriteEffectsManager *sda_m6a54;
extern WeaponTrails D_803c6124x;
extern "C" {
int sda_m7920;
extern float sda_m7528;
extern GXColor sda2_m7098;
extern PF D_80365d8c;
extern char D_803a8210[], D_8035a138[], D_8038d9e0[], D_803d837c_[], D_80447ecc_[], D_8038d280[], D_80358f58[], D_803c1b50[];
extern E750 D_803d6c24[3];
extern char D_80455eec[], D_803c6124[], D_803c76ec[], D_80448bc0[], D_8038f4f4[], D_803c8678[], D_803d5988[], D_8038d6b8[], D_8038d3c8[], D_803a871c[];
extern GS D_8035b330;
extern OP D_803a64dc;
CS D_803d837c;
extern AU D_80447ecc;
extern DT D_80360434;
long long OSGetTime(void);   /* OSGetTime: OSTime is signed (the DOL divides with __div2i) */
void Dvd_ShowErrorScreen(void);
void Renderer_DrawOpaquePass(void *, int);
void Level_UpdateHeroDisplay(void *, int);
void Lighting_Update(void *);
void SceneLighting_Update(void *);
void SceneLighting_Apply(void *);
void CharacterLighting_EndFrame(void);
void *ReplayController_GetPad(void *);
void Update_pads(void *, void *);
void ReplayController_RecordPad(void *);
void Profiler_Mark(GXColor *, int);
void CharacterKinds_CallTable0(void);
void CharacterKinds_CallTable1(void);
void RigidBodies_Update(void *);
void ActiveCharacters_UpdateNeighbours(void *);
void KindCharacterList_BeginSeparation(void *);
void ActiveCharacters_SeparateNeighbours(void *);
void KindCharacterList_EndSeparation(void *);
void Update__14EffectsManagerFUc(void *, u8);
void Update__20SpriteEffectsManagerFUc(void *, u8);
void Plasma_Update(void *);
void Particles_Update(void *);
void CharacterKinds_CallTable2(void);
void Update__12WeaponTrailsFUc(void *, u8);
void Projectiles_Update(void *);
void Renderer_DrawBlendedPass(void *);
void Hints_Update(void *);
void PathSlots_StartFrame(void *);
void EntityManager_Update(void *);
void Burns_Update(void *);
void EffectSet_update(void *);
void AreaAttack_Update(void *);
void ActiveCharacters_UpdateActivities(void *);
void ActiveCharacters_Update(void *);
void Update__9GamePauseFv(PS *);
void GameState_Update(void *);
void Level_OnUpdate_stub(void);
void Level_CheckRestartAndWarps(G *);
u8 Level_CheckLevelChange(G *);
void SoundSystem_Update(void);
void ReplayController_SyncRandom(void *);
void ReplayController_NextFrame(void *);
void CameraState_Update(void *);
void Camera_update_view_matrix(void *);
void Renderer_ClearDrawLists(void);
void Level_DrawObjects(void *);
void Frame_DrawOverlays(void);
float Time_GetFrameLength(void *, int);
}
static inline u8 paused(PS *s) {
    u8 r = 0;
    if (s->x1 || sda_m7068.x0) r = 1;
    return r;
}
static inline u8 active(PS *s) {
    u8 r = 0;
    if (!s->x1 && !sda_m7068.x0) r = 1;
    return r;
}
static inline void mark(u8 r, u8 g, u8 b) {
    GXColor c = sda2_m7098;
    c.r = r;
    c.g = g;
    c.b = b;
    Profiler_Mark(&c, 0);
}
extern "C" int Update__5LevelFv(G *g) {
    static TI last;
    PS *s;
    u32 t = OSGetTime() / (*(u32 *)0x800000f8 / 4);
    if (t != last.n) {
        last.n = t;
        Dvd_ShowErrorScreen();
    }
    Renderer_DrawOpaquePass(D_80365d8c.xcc, 1);
    if (!paused(s = &sda_m7068)) {
        Level_UpdateHeroDisplay(D_803a8210, 0);
        Lighting_Update(D_8035a138);
        SceneLighting_Update(D_8038d9e0);
        SceneLighting_Apply(D_8038d9e0);
    } else {
        if (D_803a64dc.wanted || D_803a64dc.open) {
            GXColor c = D_803d837c.x34;
            sda_m7ff0.r = c.r;
            sda_m7ff0.g = c.g;
            sda_m7ff0.b = c.b;
            sda_m7ff0.a = c.a;
        }
        Level_UpdateHeroDisplay(D_803a8210, 1);
    }
    if (s->x1) {
        SceneLighting_Update(D_8038d9e0);
        SceneLighting_Apply(D_8038d9e0);
    }
    CharacterLighting_EndFrame();
    Update_pads(&D_80365d8c, ReplayController_GetPad(&D_80447ecc));
    ReplayController_RecordPad(&D_80447ecc);
    mark(255, 0, 0);
    CharacterKinds_CallTable0();
    mark(200, 100, 100);
    CharacterKinds_CallTable1();
    mark(50, 50, 50);
    if (!paused(s)) {
        RigidBodies_Update(D_8038d280);
        ActiveCharacters_UpdateNeighbours(D_80358f58);
        KindCharacterList_BeginSeparation(D_803c1b50);
        ActiveCharacters_SeparateNeighbours(D_80358f58);
        KindCharacterList_EndSeparation(D_803c1b50);
        { EffectsManager *p = sda_m69c0; p->Update(paused(s)); }
        { SpriteEffectsManager *p = sda_m6a54; p->Update(paused(s)); }
        Plasma_Update(&D_803d6c24[0]);
        Plasma_Update(&D_803d6c24[1]);
        Plasma_Update(&D_803d6c24[2]);
        Particles_Update(D_80455eec);
    }
    mark(0, 255, 0);
    mark(0, 0, 0);
    CharacterKinds_CallTable2();
    mark(255, 0, 0);
    { WeaponTrails *p = &D_803c6124x; p->Update(active(s)); }
    if (!paused(s)) Projectiles_Update(D_803c76ec);
    Renderer_DrawBlendedPass(D_80365d8c.xcc);
    mark(0, 255, 0);
    mark(0, 0, 0);
    Hints_Update(D_80448bc0);
    mark(0, 255, 0);
    if (!paused(s)) {
        PathSlots_StartFrame(D_8038f4f4);
        EntityManager_Update(&D_8035b330);
        Burns_Update(D_803c8678);
        EffectSet_update(D_803d5988);
        mark(0, 255, 0);
        AreaAttack_Update(D_8038d6b8);
        mark(50, 190, 50);
        ActiveCharacters_UpdateActivities(D_80358f58);
        mark(0, 255, 0);
        ActiveCharacters_Update(D_80358f58);
    }
    mark(255, 255, 0);
    Update__9GamePauseFv(&sda_m7068);
    GameState_Update(D_8038d3c8);
    Level_OnUpdate_stub();
    Level_CheckRestartAndWarps(g);
    if (Level_CheckLevelChange(g)) return 0;
    if (D_8035b330.xa) {
        g->kept = 0;
        return 0;
    }
    SoundSystem_Update();
    ReplayController_SyncRandom(&D_80447ecc);
    ReplayController_NextFrame(&D_80447ecc);
    CameraState_Update(D_803a871c);
    Camera_update_view_matrix(&D_80365d8c);
    Renderer_ClearDrawLists();
    Level_DrawObjects(D_803a8210);
    mark(0, 0, 255);
    Frame_DrawOverlays();
    if ((D_803a64dc.xf4 && !paused(s)) || D_80447ecc.making_movie) sda_m7920 = 1;
    mark(255, 255, 255);
    g->frame_length = Time_GetFrameLength(&D_80365d8c, 1);
    mark(0, 0, 0);
    if (!paused(s)) {
        DT *d = &D_80360434;
        if (d->x8) {
            d->x0 += sda_m7528 * d->xc;
            d->x4 = sda_m7528 * d->xc;
        } else {
            d->x4 = sda_m7528;
            d->x0 += sda_m7528;
        }
        D_80360434.x10 = sda_m7528;
    }
    return 1;
}

/* 80073fb8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Level_Unload; polished by gama20000 (AI-generated: Gemini Neon, GPT-6.3 Astra) */
#include "match/ctx.h"
#include "include/shared/character.h"
/* clearing loop is a small inline: the DOL keeps one zero for the stores and copies it into the index (0x800740ac) */
/* call order confirmed by the Xbox twin FUN_0010f3e0 ("Memory usage after freeing level"); string at DOL 0x802ef12c
   (0x802eece8 + 0x444) in std_level.cpp's string pool (same pool as 800731bc.cpp). */
static const char *const pre_802eece8[] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
    "KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo",
    "<", ">", "=", "<=", ">=", "!=", "+", "-", "*", "/",
    "Start of level loading",
    "Hard reload checkpoint",
    "After sprite manager init",
    "After loading level display data",
    "After battle data init",
    "GC_HW2_Release_Prefix.h",
    "After loading environment",
    "APP_ps2font",
    "After installing font",
    "After loading UI",
    "ui_page1", "ui_page2", "ui_page3",
    "After loading level SFX",
    "After setting up weapon trails",
    "After initialising big anims",
    "Globals",
    "After installing global text database",
    "After initialising waypoint indices",
    "After initialising waypoints",
    "After active characters initialised",
    "After initialising entity-related waypoints",
    "After loading tutorial manager",
    "After initialising UI",
    "After initialising in-game menu",
    "After entire level loaded",
};
typedef unsigned char u8;
typedef struct PlayerProgress { char p0[0x100]; int used, reserved; } PlayerProgress;
typedef struct MemStat { char p0[0x24]; int total; } MemStat;
typedef struct Entry { u8 active, pending; char p2[0x96]; } Entry;
typedef struct Channel { char p0[0x750]; } Channel;
typedef struct Level { char p0[0x230]; u8 keep; } Level;
extern char D_80365d8c[];
extern Character *sda_m7708;
extern MemStat D_803a7b14;
extern int sda_m7068;
extern char D_803a3028[];
extern char D_8038d3c8[];
extern char D_803c76ec[];
extern Channel D_803d6c24[];
extern char D_80455eec[];
extern char D_80358f58[];
extern char D_803c8678[];
extern char D_8038d9e0[];
extern char D_8038d280[];
extern char D_803d5988[];
extern char D_803c1e58[];
extern Entry D_803a314c[];
extern int sda_m7790;
typedef struct Environment Environment;
extern Environment *sda_m7538;
extern char D_803c6124[];
extern char D_803c1b50[];
extern char D_803a871c[];
typedef struct UserInterface UserInterface;
extern UserInterface *sda_m7504;
extern char D_803a8210[];
extern char D_80361bf8[];
extern void *sda_m69c0;
extern void *sda_m6a54;
extern void *sda_m7500;
extern char D_8038b774[];
extern char D_80448bc0[];
extern float D_80360434[];
extern char D_80447ecc[];
extern char D_803d843c[];
extern void System_UnbindGraphics(char *);
extern void FileStream_OnLevelUnload(void);
extern void AnimStream_reset(void);
extern void GamePause_Reset(int *);
extern void QaText_Reset(char *);
extern void GameState_Unload(char *);
extern void Projectiles_Reset(char *);
extern void Reset__6PlasmaFv(Channel *);
extern void Stop__9ParticlesFv(char *);
extern void ActiveCharacters_Free(char *);
extern void Burns_Reset(char *);
extern void SceneLighting_Reset(char *);
extern void RigidBodies_Free(char *);
extern void EffectSet_stop(char *);
extern void CharacterNames_Free(char *);
extern void AnimDb_OnUnload_stub(int *);
extern void Aram_ResetAnims(void);
extern void Bling_FreeTextures(void);
extern void Environment_reset_cells(void *);
extern void WeaponTrails_Free(char *);
extern void KindCharacterList_Clear(char *);
extern void Environment_free_waypoint_indices(void *);
extern void Waypoints_Free(void);
extern void CameraState_Reset(char *);
extern void Display_Free(void *);
extern Environment *Environment_dtor(Environment *, s16);
extern void Level_FreeModels(char *);
extern void TextManager_Free(char *);
extern UserInterface *UserInterface_dtor(UserInterface *, s16);
extern void Environment_free_collision_planes(void *);
extern void TextManager_FreeDatabases(char *);
extern void EffectsManager_Free(void *);
extern void EffectsManager_dtor(void *, int);
extern void SpriteEffectsManager_Free(void *);
extern void Memory_Free(void *);
extern void PauseMenus_dtor(void *, int);
extern void SpriteManager_FreeAll(char *);
extern void Hints_Clear(char *);
extern void CharacterKinds_ClearCount(void);
extern void BattleTables_Clear(void);
extern void SoundSystem_Free(void);
extern void ReplayController_OnLevelUnload(char *);
extern void LoadLog_Free(char *);
extern void Debug_Printf(char *, ...);
extern void Memory_PrintReport(void);
static inline void clearAll(Entry *e)
{
  int i;
  for (i = 0; i < 0x55; i++)
  {
    e[i].active = 0;
    e[i].pending = 0;
  }
}
void Unload__5LevelFv(Level *level)
{
  System_UnbindGraphics(D_80365d8c);
  D_803a7b14.total = sda_m7708->progress->used + sda_m7708->progress->reserved;
  FileStream_OnLevelUnload();
  AnimStream_reset();
  GamePause_Reset(&sda_m7068);
  QaText_Reset(D_803a3028);
  GameState_Unload(D_8038d3c8);
  Projectiles_Reset(D_803c76ec);
  Reset__6PlasmaFv(&D_803d6c24[0]);
  Reset__6PlasmaFv(&D_803d6c24[1]);
  Reset__6PlasmaFv(&D_803d6c24[2]);
  Stop__9ParticlesFv(D_80455eec);
  ActiveCharacters_Free(D_80358f58);
  Burns_Reset(D_803c8678);
  SceneLighting_Reset(D_8038d9e0);
  RigidBodies_Free(D_8038d280);
  EffectSet_stop(D_803d5988);
  CharacterNames_Free(D_803c1e58);
  clearAll(D_803a314c);

  AnimDb_OnUnload_stub(&sda_m7790);
  Aram_ResetAnims();
  Bling_FreeTextures();
  Environment_reset_cells(sda_m7538);
  WeaponTrails_Free(D_803c6124);
  KindCharacterList_Clear(D_803c1b50);
  Environment_free_waypoint_indices(sda_m7538);
  Waypoints_Free();
  CameraState_Reset(D_803a871c);
  Display_Free(sda_m7504);
  if (!level->keep)
  {
    Environment_dtor(sda_m7538, 1);
    Level_FreeModels(D_803a8210);
    TextManager_Free(D_80361bf8);
    UserInterface_dtor(sda_m7504, 1);
    sda_m7504 = 0;
  }
  else
  {
    Environment_free_collision_planes(sda_m7538);
    TextManager_FreeDatabases(D_80361bf8);
  }
  EffectsManager_Free(sda_m69c0);
  EffectsManager_dtor(sda_m69c0, 1);
  SpriteEffectsManager_Free(sda_m6a54);
  if (sda_m6a54)
    Memory_Free(sda_m6a54);
  PauseMenus_dtor(sda_m7500, 1);
  SpriteManager_FreeAll(D_8038b774);
  Hints_Clear(D_80448bc0);
  CharacterKinds_ClearCount();
  D_80360434[0] = 0.0f;
  BattleTables_Clear();
  SoundSystem_Free();
  ReplayController_OnLevelUnload(D_80447ecc);
  LoadLog_Free(D_803d843c);
  Debug_Printf("Memory usage after freeing level:\n");
  Memory_PrintReport();
}

/* the texts at the end of the pool of this unit; no function of the program reads them */
static const char *unreadText[27] = {
    "Alliance group %s: num active %d, limit %d\n", "Alliance group %s: num active %d\n",
    "Chars: %d live + %d dead = %d (<= %d) [built %d]", "chr: %s: %s", "yes", "no",
    "Health: %d/%d, laying: %s. BM: %s  in_air: %d", "Dead: %d, Dying: %d, expect rsrct: %d, has been dying: %d",
    " - ", "tgt: '%s'. tctl %d. nohit: %d, muller: %d(%d) ", "<NO COMBAT MANAGER> nohit: %d, muller: %d(%d) ",
    "alli: %d, tgtble: %d.  Attackers: %d, registered: %d, effective: %d", "Anim: %s, file: %s",
    "Anim file: NOT_FOUND????", "Activity: '%s' ", "DEAD", "type: %s  material: %s  normal: x)%.2f y)%.2f z)%.2f",
    "0", "1", "pf_id:%d model_id:%d off:%s fence:%s los:%s cam:%s", "TERRAIN  normal: x)%.2f y)%.2f z)%.2f",
    "pf_id:MODEL_ID_TERRAIN model_id:MODEL_ID_TERRAIN off:0 fence:0 los:0 cam:0", "not valid",
    "cam (x)%3.2f (y)%3.2f (z)%3.2f (fov)%3.2f %s", "cam (x)%3.2f (y)%3.2f (z)%3.2f (fov)%3.2f",
    "box (x)%3.2f (y)%3.2f (z)%3.2f  chr (%.2f, %.2f, %.2f)  ", "box (x)%3.2f (y)%3.2f (z)%3.2f  chr ( - - - )  ",
};

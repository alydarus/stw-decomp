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
extern void fn_8007d1bc(char *);
extern void fn_801aefe0(void);
extern void AnimStream_reset(void);
extern void DebugPause_Reset(int *);
extern void fn_800e86e8(char *);
extern void fn_800daec8(char *);
extern void Projectiles_Reset(char *);
extern void Reset__6PlasmaFv(Channel *);
extern void Stop__9ParticlesFv(char *);
extern void ActiveCharacters_Free(char *);
extern void Burns_Reset(char *);
extern void SceneLighting_Reset(char *);
extern void RigidBodies_Free(char *);
extern void EffectSet_stop(char *);
extern void fn_80162cbc(char *);
extern void fn_8003d8f0(int *);
extern void fn_80268a48(void);
extern void fn_8024eb68(void);
extern void Environment_reset_cells(void *);
extern void WeaponTrails_Free(char *);
extern void fn_80161de8(char *);
extern void Environment_free_waypoint_indices(void *);
extern void Waypoints_Free(void);
extern void fn_80146f80(char *);
extern void Display_Free(void *);
extern Environment *Environment_dtor(Environment *, s16);
extern void fn_80125050(char *);
extern void TextManager_Free(char *);
extern UserInterface *UserInterface_dtor(UserInterface *, s16);
extern void Environment_free_collision_planes(void *);
extern void TextManager_FreeDatabases(char *);
extern void EffectsManager_Free(void *);
extern void fn_80074834(void *, int);
extern void SpriteEffectsManager_Free(void *);
extern void fn_80268d78(void *);
extern void PauseMenus_dtor(void *, int);
extern void SpriteManager_FreeAll(char *);
extern void fn_80255178(char *);
extern void CharacterKinds_ClearCount(void);
extern void fn_8003b2a4(void);
extern void fn_801586a0(void);
extern void fn_8023ea40(char *);
extern void fn_80205f58(char *);
extern void Debug_Printf(char *, ...);
extern void fn_80268f30(void);
static inline void clearAll(Entry *e)
{
  int i;
  for (i = 0; i < 0x55; i++)
  {
    e[i].active = 0;
    e[i].pending = 0;
  }
}
void Level_Unload(Level *level)
{
  fn_8007d1bc(D_80365d8c);
  D_803a7b14.total = sda_m7708->progress->used + sda_m7708->progress->reserved;
  fn_801aefe0();
  AnimStream_reset();
  DebugPause_Reset(&sda_m7068);
  fn_800e86e8(D_803a3028);
  fn_800daec8(D_8038d3c8);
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
  fn_80162cbc(D_803c1e58);
  clearAll(D_803a314c);

  fn_8003d8f0(&sda_m7790);
  fn_80268a48();
  fn_8024eb68();
  Environment_reset_cells(sda_m7538);
  WeaponTrails_Free(D_803c6124);
  fn_80161de8(D_803c1b50);
  Environment_free_waypoint_indices(sda_m7538);
  Waypoints_Free();
  fn_80146f80(D_803a871c);
  Display_Free(sda_m7504);
  if (!level->keep)
  {
    Environment_dtor(sda_m7538, 1);
    fn_80125050(D_803a8210);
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
  fn_80074834(sda_m69c0, 1);
  SpriteEffectsManager_Free(sda_m6a54);
  if (sda_m6a54)
    fn_80268d78(sda_m6a54);
  PauseMenus_dtor(sda_m7500, 1);
  SpriteManager_FreeAll(D_8038b774);
  fn_80255178(D_80448bc0);
  CharacterKinds_ClearCount();
  D_80360434[0] = 0.0f;
  fn_8003b2a4();
  fn_801586a0();
  fn_8023ea40(D_80447ecc);
  fn_80205f58(D_803d843c);
  Debug_Printf("Memory usage after freeing level:\n");
  fn_80268f30();
}


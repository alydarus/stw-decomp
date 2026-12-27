/* 800731bc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Load__5LevelFv; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* 80073308 passes the language from 8007d00c, not a pointer. 80073328 calls 80076970 with slot -1.
   80073430 recreates sprite lists. 800735a4 adds the Globals database via 800766cc. */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"

/* SlotList::Reset written out in Load gives the same code with r3, r4 and r5 assigned the other way
   (0x800734cc to 0x800734f4). */
typedef unsigned char u8;
typedef unsigned int u32;
typedef unsigned long size_t;
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x802eece8
   (pointer tables that survived: 0x80325728 and 0x80323264) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
static const char *headerVerse = "KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo";
static const char *comparisonName[6] = { "<", ">", "=", "<=", ">=", "!=" };
static const char *operatorName[4] = { "+", "-", "*", "/" };
extern "C" {
extern const char D_80317500[];    /* name of this file */
void *Memory_Alloc(u32 size, const char *file, const char *header, int line, int);
}
inline void *operator new(size_t size) { return Memory_Alloc(size, D_80317500, "GC_HW2_Release_Prefix.h", 0x33, 4); }
/* writes how long each step of loading took */
struct LoadLog {
    char p0[0x10];    /* size not known */
    void Mark(const char *step);    /* 0x80205df0 */
    void Finish();                  /* 0x80205f4c */
};
struct Random { int state; };
struct PageSet { int Find(const char *name); };    /* 0x8007faf4 */
struct Counter { int x0; int loads; };
struct Game {
    char p0[0x20];
    Counter *counter;
    char p24[0xcc - 0x24];
    PageSet pages;
};
struct Font;
struct TextDatabase;
struct TextManager {
    int language;
    char p4[8];
    Font *font;
    int LoadFont(const char *name, u32 idx, bool localised);
};
struct TextDatabase {
    char p0[0x2c];
    TextDatabase(int *, int language, const char *name);    /* 0x800aa14c */
};
struct Environment {
    char p0[0x6a404];
    Environment();                  /* 0x80070cd8 */
};
/* a part of the screen that shows something; built by 0x8005aec0 */
struct Vec4 {
    char p0[0x10];
    Vec4();
};
struct ScoreDisplay {                        /* 0x800bdf20 */
    char p0[0xd0];
    ScoreDisplay();
};
struct RingTimer { char p0[0x44]; RingTimer(); };       /* 0x800c4ce8 */
struct PowerBars { char p0[0x3c]; PowerBars(); };       /* 0x800c248c */
struct Part1c4 { char p0[0x34]; Part1c4(); };       /* 0x800c3190 */
struct SlotTable { char p0[0xab8]; SlotTable(); };      /* 0x800c65b4 */
struct OverlaySprites { char p0[0x18]; OverlaySprites(); };       /* 0x800d1624 */
struct Partcd4 { char p0[0xdf4]; Partcd4(); };      /* 0x800caca8 */
struct Messages { char p0[0x158]; Messages(); };    /* 0x800cd2f8 */
struct TextPair { char p0[0x14]; TextPair(); };     /* 0x800d0e98 */
struct Banner { char p0[0x10]; Banner(); };     /* 0x800d1324 */
struct RoundTimer { char p0[0x10]; RoundTimer(); };     /* 0x800c6084 */
/* the screen shown over the game */
struct UserInterface : ScoreDisplay {
    RingTimer x0d0;
    Vec4 gauge[4];
    char p154[0x188 - 0x154];
    PowerBars x188;
    Part1c4 x1c4;
    SlotTable x1f8;
    u8 xcb0;
    char pcb1[7];
    int xcb8;
    OverlaySprites xcbc;
    Partcd4 xcd4;
    Messages x1ac8;
    TextPair x1c20;
    Banner x1c34;
    RoundTimer x1c44;
    int x1c54;
    int x1c58;
    char p1c5c[8];
    UserInterface() : xcb0(0), xcb8(-1), x1c54(0), x1c58(0) {}
    void SetPages(int, int, int);    /* 0x800bd634 */
    void Start();                             /* 0x800bd888 */
};
struct InGameMenu {
    char p0[0x100];
    InGameMenu(int);             /* 0x800d6060 */
};
struct Slot { u8 a, b; char p2[0x96]; };
struct SlotList {
    Slot slot[0x55];
    void Reset() {
        for (int i = 0; i < 0x55; i++) slot[i].b = slot[i].a = 0;
    }
};
struct Level {
    char p0[0x24];
    char x24[0x230 - 0x24];
    u8 reloaded;    /* hard reload from a checkpoint: the screens are kept */
    void Load();
};
extern "C" {
extern Game D_80365d8c;
extern TextManager D_80361bf8;
void TextManager_Init(TextManager *, int language);
int TextManager_AddDatabase(TextManager *, TextDatabase *);
extern SlotList D_803a314c;
extern LoadLog D_803d843c;
extern char D_80447ecc[], D_8038b774[], D_803a8210[], D_803c2e54[], D_803c6124[], D_803c1b50[], D_8038d280[], D_80358f58[],
    D_80448bc0[], D_803c8678[], D_803c76ec[], D_803d5988[], D_803a871c[], D_8038d9e0[], D_8035b330[], D_803a64dc[];
extern Random sda_m6630;
extern int sda_m7ef0;
extern Environment *sda_m7538;
extern UserInterface *sda_m7504;
extern InGameMenu *sda_m7500;
extern void *sda_m602c;
extern int sda_m6ff8;
void LoadingBar_Init();
void ReplayController_StartRequested(void *);
int ReplayController_GetRandomSeed(void *);
void Rng_seed(Random *, int seed);
void LevelPak_LoadForPath(void *);
void SpriteManager_Init(void *);
void Level_LoadModels(void *);
void BattleConsts_Load(void *);
void Environment_load_collision(Environment *);
void Font_CreateSpriteLists(Font *);
void FileStream_Reset();
void SoundSystem_Free();
void SoundSystem_BeginLoad();
void Sound_LoadLevel();
void AnimStream_reset();
void WeaponTrails_Init(void *);
void KindCharacterList_Clear(void *);
void RigidBodies_Load(void *);
void Environment_load_waypoint_indices(Environment *);
void Waypoints_Load();
void Loading_SetMarker_stub(int);
void ActiveCharacters_StartLevel(void *);
void Waypoints_LoadLinks();
void Hints_Load(void *);
void Burns_Reset(void *);
void Projectiles_Reset(void *);
void EffectSet_reset(void *);
void SoundSystem_FreeScriptLists();
void SoundSystem_StopAll();
void CameraState_Init(void *);
void SceneLighting_Init(void *);
void EntityManager_start(void *);
void EntityManager_flush_and_restore_checkpoint(void *, void *);
void DebugMenu_Init(void *);
void Bling_AllocTextures();
void Memory_PrintReport();
void LevelPak_OnLevelLoaded();
void LevelPak_Close();
void FileStream_OnLevelLoaded();
void Level_FinishLoad(Level *);
}
void Level::Load() {
    LoadingBar_Init();
    ReplayController_StartRequested(D_80447ecc);
    Rng_seed(&sda_m6630, ReplayController_GetRandomSeed(D_80447ecc));
    D_803d843c.Mark("Start of level loading");
    D_803d843c.Mark("Hard reload checkpoint");
    LevelPak_LoadForPath(x24);
    SpriteManager_Init(D_8038b774);
    D_803d843c.Mark("After sprite manager init");
    if (!reloaded) {
        Level_LoadModels(D_803a8210);
        D_803d843c.Mark("After loading level display data");
        BattleConsts_Load(D_803c2e54);
        D_803d843c.Mark("After battle data init");
        sda_m7538 = new Environment;
        D_803d843c.Mark("After loading environment");
        TextManager_Init(&D_80361bf8, sda_m6ff8);
        D_80361bf8.LoadFont("APP_ps2font", -1, false);
        D_803d843c.Mark("After installing font");
        sda_m7504 = new UserInterface;
        D_803d843c.Mark("After loading UI");
    } else {
        Environment_load_collision(sda_m7538);
        Font_CreateSpriteLists(D_80361bf8.font);
        reloaded = 0;
    }
    PageSet &pages = D_80365d8c.pages;
    sda_m7504->SetPages(pages.Find("ui_page1"), pages.Find("ui_page2"), pages.Find("ui_page3"));
    FileStream_Reset();
    SoundSystem_Free();
    SoundSystem_BeginLoad();
    Sound_LoadLevel();
    D_803d843c.Mark("After loading level SFX");
    AnimStream_reset();
    D_803a314c.Reset();
    WeaponTrails_Init(D_803c6124);
    KindCharacterList_Clear(D_803c1b50);
    D_803d843c.Mark("After setting up weapon trails");
    RigidBodies_Load(D_8038d280);
    D_803d843c.Mark("After initialising big anims");
    TextManager_AddDatabase(&D_80361bf8, new TextDatabase(&sda_m7ef0, D_80361bf8.language, "Globals"));
    D_803d843c.Mark("After installing global text database");
    Environment_load_waypoint_indices(sda_m7538);
    D_803d843c.Mark("After initialising waypoint indices");
    Waypoints_Load();
    D_803d843c.Mark("After initialising waypoints");
    Loading_SetMarker_stub(0x2222);
    ActiveCharacters_StartLevel(D_80358f58);
    Loading_SetMarker_stub(0x8000);
    D_803d843c.Mark("After active characters initialised");
    Waypoints_LoadLinks();
    D_803d843c.Mark("After initialising entity-related waypoints");
    Hints_Load(D_80448bc0);
    D_803d843c.Mark("After loading tutorial manager");
    Burns_Reset(D_803c8678);
    Projectiles_Reset(D_803c76ec);
    EffectSet_reset(D_803d5988);
    SoundSystem_FreeScriptLists();
    SoundSystem_StopAll();
    CameraState_Init(D_803a871c);
    SceneLighting_Init(D_8038d9e0);
    EntityManager_start(D_8035b330);
    sda_m7504->Start();
    D_803d843c.Mark("After initialising UI");
    sda_m7500 = new InGameMenu(pages.Find("ui_page1"));
    D_803d843c.Mark("After initialising in-game menu");
    if (sda_m602c) EntityManager_flush_and_restore_checkpoint(D_8035b330, sda_m602c);
    D_80365d8c.counter->loads++;
    DebugMenu_Init(D_803a64dc);
    Bling_AllocTextures();
    Memory_PrintReport();
    D_803d843c.Mark("After entire level loaded");
    D_803d843c.Finish();
    LevelPak_OnLevelLoaded();
    LevelPak_Close();
    FileStream_OnLevelLoaded();
    Level_FinishLoad(this);
}

const char D_80317500[] = "std_level.cpp";

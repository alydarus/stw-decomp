/* 800ee640 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Frontend_open_section */
#include "match/ctx.h"
/* 800ee640 DRAFT GC/2.7 -O4,s -relax_pointers -str pool - PORT11 from FP/game/800ee640_Frontend_open_section.c: Level_GetPath returns fe+0x24 (the section name) and LevelPak_LoadForPath takes it (r3 flows from one call into the next on the GameCube) */
#include "match/ctx.h"

extern "C" {
typedef unsigned char u8;
typedef float f32;
typedef struct Col { u8 r, g, b, a; } Col;
typedef struct V4 { f32 x, y, z, w; } V4;
typedef struct Gfx { char p0[8]; char input[0xcc - 8]; char materials[4]; } Gfx;
typedef struct Sub { void *menu; } Sub;    /* MenuScreen */
typedef struct Fe {
    char p0[0xa4]; int leaving; Sub *screen; u8 materials_loaded; char pad[3]; int listens_if_minus_1; char pb4[4]; int answer, choice, choice2; char pc4[8];    /* 800ee928 */
    f32 stickX, stickY; char pd4; u8 repeated;
} Fe;
extern u8 sda13_m6ff4;
extern Fe *sda_m74e0;
extern int sda_m6ff8;
extern Gfx D_80365d8c;
extern char D_8038b774[], D_80361984[], D_80361bf8[], D_8038d9e0[];
extern void Debug_Printf(const char *, ...);
extern void LoadingBar_Init(void);
extern void WString_TrimLetters(int);
extern void WString_TrimHandles(int);
extern void SetScreen__4GameFii5Color(Gfx *, int, int, Col);
extern void *GetPadReader__11InputDeviceFv(void *);
extern f32 StickX__9PadReaderFv(void *);
extern f32 StickY__9PadReaderFv(void *);
extern V4 *V3_Set(V4 *, f32, f32, f32);
extern void MainCamera_SetEye(Gfx *, V4 *);
extern void MainCamera_SetTarget(Gfx *, V4 *);
extern const u8 *Level_GetPath(Fe *);
extern void LevelPak_LoadForPath(const u8 *);
extern void FileStream_Reset(void), SoundSystem_Free(void), SoundSystem_BeginLoad(void), Sound_LoadFrontend(void);
extern void SoundSystem_StopAll(void), SoundSystem_DisableCameraScale(void), InternalMovie_Init(void), MemoryCard_AllocateBuffers(void);
extern void SpriteManager_Init(void *);
extern signed char MaterialDatabase_GetMaterialCount(void *);
extern void SetFirstSpriteMaterial(int);
extern void GetCurrentLevelPath(void *, char *);
extern char *strcat(char *, const void *);
extern void TextManager_Init(void *, int);
extern char *LanguageName__5TextsFv(void *);
extern u8 Renderer_LoadMaterials(Gfx *, char *, char *, char *, int);
extern void DrawLists_Clear(void *);
extern void SceneLighting_ResetLetterbox(void *);
extern void PadReader_Enable(void *);
extern void *__nw__FUl(int);
extern void *GamePart_GetName(Fe *);
struct MenuScreen { char data[0x778]; MenuScreen(char *name); };
extern "C++" inline void *operator new(unsigned long size) { return __nw__FUl(size); }
extern void Frontend_ShowGameValues(Fe *), Frontend_ShowOptions(Fe *);
extern void Frontend_SetFakeInt(Fe *, int, int);
extern void MenuPage_Enter(void *, void *);
extern void Memory_PrintReport(void), FileStream_OnLevelLoaded(void), LevelPak_OnLevelLoaded(void);
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x802fa2b8
   (pointer tables that survived: 0x80325728 and 0x80323264) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
static const char *comparisonName[6] = { "<", ">", "=", "<=", ">=", "!=" };
static const char *operatorName[4] = { "+", "-", "*", "/" };
static const char *headerVerse = "KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo";

void Frontend_open_section(Fe *fe) {
    char b1[0x100];
    char b2[0x100];
    char b3[0x100];
    V4 v1;
    V4 v2;
    Col c;
    void *p;
    sda13_m6ff4 = 1;
    Debug_Printf("FRONT_END::open_section()\n");
    LoadingBar_Init();
    WString_TrimLetters(0x100000);
    WString_TrimHandles(0xc800);
    c.r = 0;
    c.g = 0;
    c.b = 0;
    c.a = 0;
    SetScreen__4GameFii5Color(&D_80365d8c, 0xee, 300, c);
    sda_m74e0 = fe;
    fe->leaving = 0;
    fe->repeated = 0;
    fe->stickX = StickX__9PadReaderFv(GetPadReader__11InputDeviceFv(D_80365d8c.input));
    fe->stickY = StickY__9PadReaderFv(GetPadReader__11InputDeviceFv(D_80365d8c.input));
    MainCamera_SetEye(&D_80365d8c, V3_Set(&v1, 0.0f, 0.0f, 0.0f));
    MainCamera_SetTarget(&D_80365d8c, V3_Set(&v2, 0.0f, 0.0f, 1.0f));
    LevelPak_LoadForPath(Level_GetPath(fe));
    FileStream_Reset();
    SoundSystem_Free();
    SoundSystem_BeginLoad();
    Sound_LoadFrontend();
    SoundSystem_StopAll();
    SoundSystem_DisableCameraScale();
    InternalMovie_Init();
    MemoryCard_AllocateBuffers();
    SpriteManager_Init(D_8038b774);
    SetFirstSpriteMaterial(MaterialDatabase_GetMaterialCount(D_80365d8c.materials));
    GetCurrentLevelPath(D_80361984, b1);
    strcat(b1, "WORLD\\fe.mtl");
    GetCurrentLevelPath(D_80361984, b2);
    strcat(b2, "WORLD");
    TextManager_Init(D_80361bf8, sda_m6ff8);
    GetCurrentLevelPath(D_80361984, b3);
    strcat(strcat(b3, "text\\"), LanguageName__5TextsFv(D_80361bf8));
    fe->materials_loaded = Renderer_LoadMaterials(&D_80365d8c, b1, b2, b3, 1);
    DrawLists_Clear(D_80365d8c.materials);
    SceneLighting_ResetLetterbox(D_8038d9e0);
    PadReader_Enable(GetPadReader__11InputDeviceFv(D_80365d8c.input));
    p = new MenuScreen((char *)GamePart_GetName(fe));
    fe->screen = (Sub *)p;
    if (fe->screen->menu) {
        fe->answer = 0;
        fe->choice = 0;
        fe->choice2 = 0;
        fe->listens_if_minus_1 = -1;
        Frontend_ShowGameValues(fe);
        Frontend_ShowOptions(fe);
        Frontend_SetFakeInt(fe, 0x51, 2);
        sda13_m6ff4 = 0;
        MenuPage_Enter(fe->screen->menu, 0);
    } else {
        sda13_m6ff4 = 0;
    }
    Memory_PrintReport();
    FileStream_OnLevelLoaded();
    LevelPak_OnLevelLoaded();
}
}

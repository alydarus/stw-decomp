/* 800f3ac8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__10MenuScreenFPc */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct IntSfxVolume { char d[0x10]; IntSfxVolume(); };
struct IntSpeechVolume { char d[0x10]; IntSpeechVolume(); };
struct IntMusicVolume { char d[0x10]; IntMusicVolume(); };
struct IntCutsceneVolume { char d[0x10]; IntCutsceneVolume(); };
struct IntSoundSystem { char d[0x10]; IntSoundSystem(); };
struct IntTvSystem { char d[0x10]; IntTvSystem(); };
struct IntProgressive { char d[0x10]; IntProgressive(); };
struct IntXOffset { char d[0x10]; IntXOffset(); };
struct IntYOffset { char d[0x10]; IntYOffset(); };
struct FlipbookWidgetList { char d[0x14]; FlipbookWidgetList(int); };
struct SliderWidgetList { char d[0x14]; SliderWidgetList(int); };
struct FakeBoolList { char d[0x14]; FakeBoolList(int); };
struct FakeIntList { char d[0x14]; FakeIntList(int); };
struct MenuItemsList { char d[0x14]; MenuItemsList(int); };
struct MenuActionsList { char d[0x14]; MenuActionsList(int); };
struct MenuPageList { char d[0x14]; MenuPageList(int); };
struct TexturePageList { char d[0x14]; TexturePageList(int); };
struct TextureItemList { char d[0x14]; TextureItemList(int); };
struct SpriteWidgetList { char d[0x14]; SpriteWidgetList(int); };
struct NamedItemList { char d[0x14]; NamedItemList(int); };
struct TextWidgetList { char d[0x14]; TextWidgetList(int); };
struct NumberWidgetList { char d[0x14]; NumberWidgetList(int); };
struct UnusedMenuList { char d[0x14]; UnusedMenuList(int); };
struct IfActionList { char d[0x14]; IfActionList(int); };
struct BoolConditionList { char d[0x14]; BoolConditionList(int); };
struct CompareConditionList { char d[0x14]; CompareConditionList(int); };
struct EmitterWidgetList { char d[0x14]; EmitterWidgetList(int); };
struct LineWidgetList { char d[0x14]; LineWidgetList(int); };
struct SetFakeBoolActionList { char d[0x14]; SetFakeBoolActionList(int); };
struct SetFakeIntActionList { char d[0x14]; SetFakeIntActionList(int); };
struct IncActionList { char d[0x14]; IncActionList(int); };
struct DecActionList { char d[0x14]; DecActionList(int); };
struct HideActionList { char d[0x14]; HideActionList(int); };
struct ShowActionList { char d[0x14]; ShowActionList(int); };
struct LockActionList { char d[0x14]; LockActionList(int); };
struct UnlockActionList { char d[0x14]; UnlockActionList(int); };
struct FocusActionList { char d[0x14]; FocusActionList(int); };
struct AnimateActionList { char d[0x14]; AnimateActionList(int); };
struct ColourActionList { char d[0x14]; ColourActionList(int); };
struct ResizeActionList { char d[0x14]; ResizeActionList(int); };
struct RotateActionList { char d[0x14]; RotateActionList(int); };
struct SleepActionList { char d[0x14]; SleepActionList(int); };
struct PlayActionList { char d[0x14]; PlayActionList(int); };
struct SpeakActionList { char d[0x14]; SpeakActionList(int); };
struct StreamActionList { char d[0x14]; StreamActionList(int); };
struct MovieActionList { char d[0x14]; MovieActionList(int); };
struct StopSpeechActionList { char d[0x14]; StopSpeechActionList(int); };
struct LevelActionList { char d[0x14]; LevelActionList(int); };
struct RunActionsActionList { char d[0x14]; RunActionsActionList(int); };
struct ReadMemoryCardActionList { char d[0x14]; ReadMemoryCardActionList(int); };
struct FormatCardActionList { char d[0x14]; FormatCardActionList(int); };
struct LoadActionList { char d[0x14]; LoadActionList(int); };
struct SaveActionList { char d[0x14]; SaveActionList(int); };
struct ReadMemoryCardQActionList { char d[0x14]; ReadMemoryCardQActionList(int); };
struct FormatCardQActionList { char d[0x14]; FormatCardQActionList(int); };
struct LoadQActionList { char d[0x14]; LoadQActionList(int); };
struct SaveQActionList { char d[0x14]; SaveQActionList(int); };
struct LoadConfigActionList { char d[0x14]; LoadConfigActionList(int); };
struct SaveConfigActionList { char d[0x14]; SaveConfigActionList(int); };
struct LoadConfigQActionList { char d[0x14]; LoadConfigQActionList(int); };
struct SaveConfigQActionList { char d[0x14]; SaveConfigQActionList(int); };
struct TranslateActionList { char d[0x14]; TranslateActionList(int); };
struct TransitionActionList { char d[0x14]; TransitionActionList(int); };
struct ResetSpartanActionList { char d[0x14]; ResetSpartanActionList(int); };
struct AnimateFromActionList { char d[0x14]; AnimateFromActionList(int); };
struct ResizeSimpleActionList { char d[0x14]; ResizeSimpleActionList(int); };
struct TranslateSimpleActionList { char d[0x14]; TranslateSimpleActionList(int); };
struct ResetPosActionList { char d[0x14]; ResetPosActionList(int); };
struct RebootToOsActionList { char d[0x14]; RebootToOsActionList(int); };
struct DeleteSaveActionList { char d[0x14]; DeleteSaveActionList(int); };
struct CheckRemovalActionList { char d[0x14]; CheckRemovalActionList(int); };
struct EndCheckActionList { char d[0x14]; EndCheckActionList(int); };
struct MenuScreen;
struct Script { int x0, x4, x8, xc, x10; char p[0x100 - 0x14]; Script(void *, void *); ~Script(); };
extern "C" { extern char D_80361984[]; extern char D_802fa2b8[]; void GetCurrentLevelPath(char *, char *); void str_append(char *, const char *); void *LoadFrontendText(MenuScreen *); }
struct MenuScreen {
    int x0, x4, x8, xc, x10, x14;
    char p18[0xb8 - 0x18];
    IntSfxVolume mb8;
    IntSpeechVolume mc8;
    IntMusicVolume md8;
    IntCutsceneVolume me8;
    IntSoundSystem mf8;
    IntTvSystem m108;
    IntProgressive m118;
    IntXOffset m128;
    IntYOffset m138;
    char pa148[0x288 - 0x148]; void *x288;
    FlipbookWidgetList m28c;
    SliderWidgetList m2a0;
    FakeBoolList m2b4;
    FakeIntList m2c8;
    MenuItemsList m2dc;
    MenuActionsList m2f0;
    MenuPageList m304;
    TexturePageList m318;
    TextureItemList m32c;
    SpriteWidgetList m340;
    NamedItemList m354;
    TextWidgetList m368;
    NumberWidgetList m37c;
    UnusedMenuList m390;
    IfActionList m3a4;
    BoolConditionList m3b8;
    CompareConditionList m3cc;
    EmitterWidgetList m3e0;
    LineWidgetList m3f4;
    SetFakeBoolActionList m408;
    SetFakeIntActionList m41c;
    IncActionList m430;
    DecActionList m444;
    HideActionList m458;
    ShowActionList m46c;
    LockActionList m480;
    UnlockActionList m494;
    FocusActionList m4a8;
    AnimateActionList m4bc;
    ColourActionList m4d0;
    ResizeActionList m4e4;
    RotateActionList m4f8;
    SleepActionList m50c;
    PlayActionList m520;
    SpeakActionList m534;
    StreamActionList m548;
    MovieActionList m55c;
    StopSpeechActionList m570;
    LevelActionList m584;
    RunActionsActionList m598;
    ReadMemoryCardActionList m5ac;
    FormatCardActionList m5c0;
    LoadActionList m5d4;
    SaveActionList m5e8;
    ReadMemoryCardQActionList m5fc;
    FormatCardQActionList m610;
    LoadQActionList m624;
    SaveQActionList m638;
    LoadConfigActionList m64c;
    SaveConfigActionList m660;
    LoadConfigQActionList m674;
    SaveConfigQActionList m688;
    TranslateActionList m69c;
    TransitionActionList m6b0;
    ResetSpartanActionList m6c4;
    AnimateFromActionList m6d8;
    ResizeSimpleActionList m6ec;
    TranslateSimpleActionList m700;
    ResetPosActionList m714;
    RebootToOsActionList m728;
    DeleteSaveActionList m73c;
    CheckRemovalActionList m750;
    EndCheckActionList m764;
    MenuScreen(char *name);
};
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
/* text of the functions that come before this one in the file, in pool order from 0x802fa47a */
static const char *earlierText[16] = {
    "FRONT_END::open_section()\n",
    "WORLD\\fe.mtl",
    "WORLD",
    "text\\",
    "fake_int",
    "GC_HW2_Release_Prefix.h",
    "",
    "Loading level %s\n",
    "EXIT",
    "fake_bool",
    "UI",
    "%d",
    "\2462No \2461such \2466label",
    "%.2d:%.2d",
    "%d:%02d %d/%d/2%.3d",
    "..:.. ../../....",
};

MenuScreen::MenuScreen(char *name) : x0(0), x8(0), xc(0), x10(0), x14(0), mb8(), mc8(), md8(), me8(), mf8(), m108(), m118(), m128(), m138(), m28c(1), m2a0(0), m2b4(27), m2c8(295), m2dc(55), m2f0(446), m304(55), m318(42), m32c(182), m340(337), m354(352), m368(242), m37c(5), m390(0), m3a4(769), m3b8(6), m3cc(763), m3e0(3), m3f4(25), m408(0), m41c(598), m430(19), m444(8), m458(170), m46c(261), m480(20), m494(12), m4a8(116), m4bc(223), m4d0(64), m4e4(14), m4f8(22), m50c(4), m520(6), m534(0), m548(1), m55c(0), m570(0), m584(20), m598(1009), m5ac(4), m5c0(3), m5d4(5), m5e8(5), m5fc(4), m610(3), m624(5), m638(5), m64c(0), m660(0), m674(0), m688(0), m69c(31), m6b0(297), m6c4(0), m6d8(1), m6ec(25), m700(4), m714(2), m728(1), m73c(1), m750(3), m764(3) {
    char buf[0x100];
    x288 = LoadFrontendText(this);
    GetCurrentLevelPath(D_80361984, buf);
    str_append(buf, "world\\");
    str_append(buf, name);
    str_append(buf, ".txt");
    Script t(this, buf);
    x0 = t.x0;
    x4 = t.x4;
    x10 = t.xc;
    x14 = t.x10;
}

/* 801081d4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func FUN_801081d4; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra); alydarus (AI-generated: Claude Opus 5.6) */
/* First pass over a menu script: makes one object for every name a line introduces and files it in the name table of its
   kind, then adds the names and texts the game itself supplies (true, false, la_*), then fills the ITEMS lists.
   Evidence: Script and its ten tables, constructor 80106b3c (sizes and order); each table gets the objects of the keyword the
   line starts with, the pools give out one class each (their alloc functions 8011310c .. 80114e08); FakeBool and FakeInt with
   the value at +4 as in 800f5424; the int_* names stand for nine FakeInts and the la_* names for texts of 0x20 bytes in Pools. */
//CPP
#include "match/ctx.h"

extern void sink(const char *);
void strpad_fn(void) {
    sink("PIXEL_FORMAT_555 "); /* 0x0 */
    sink("PIXEL_FORMAT_565 "); /* 0x12 */
    sink("PIXEL_FORMAT_1555"); /* 0x24 */
    sink("PIXEL_FORMAT_4444"); /* 0x36 */
    sink("PIXEL_FORMAT_888 "); /* 0x48 */
    sink("PIXEL_FORMAT_8888"); /* 0x5a */
    sink("PIXEL_FORMAT_X888"); /* 0x6c */
    sink("PIXEL_FORMAT_GREY"); /* 0x7e */
    sink("PIXEL_FORMAT_DXT1"); /* 0x90 */
    sink("PIXEL_FORMAT_DXT2"); /* 0xa2 */
    sink("PIXEL_FORMAT_DXT3"); /* 0xb4 */
    sink("PIXEL_FORMAT_DXT4"); /* 0xc6 */
    sink("PIXEL_FORMAT_DXT5"); /* 0xd8 */
    sink("PIXEL_FORMAT_COUNT"); /* 0xea */
    sink("COMPRESSED_PIXEL_FORMAT_DXT1"); /* 0xfd */
    sink("COMPRESSED_PIXEL_FORMAT_DXT3"); /* 0x11a */
    sink("COMPRESSED_PIXEL_FORMAT_DXT5"); /* 0x137 */
    sink("COMPRESSED_PIXEL_FORMAT_COUNT"); /* 0x154 */
    sink("<"); /* 0x172 */
    sink(">"); /* 0x174 */
    sink("="); /* 0x176 */
    sink("<="); /* 0x178 */
    sink(">="); /* 0x17b */
    sink("!="); /* 0x17e */
    sink("+"); /* 0x181 */
    sink("-"); /* 0x183 */
    sink("*"); /* 0x185 */
    sink("/"); /* 0x187 */
    sink("GC_HW2_Release_Prefix.h"); /* 0x189 */
    sink("names (%s) must begin with a..z"); /* 0x1a1 */
    sink("names (%s) must only contain the letters a..z, the digits 0..9 and _"); /* 0x1c1 */
    sink("true"); /* 0x206 */
    sink("false"); /* 0x20b */
    sink("%s multiply defined"); /* 0x211 */
    sink(" "); /* 0x225 */
    sink("\r\n"); /* 0x227 */
    sink("ITEMS"); /* 0x22a */
    sink("ACTIONS"); /* 0x230 */
    sink("BOOL"); /* 0x238 */
    sink("TPAGE"); /* 0x23d */
    sink("TEXTURE"); /* 0x243 */
    sink("SPRITE"); /* 0x24b */
    sink("FLIPBOOK"); /* 0x252 */
    sink("BUTTON"); /* 0x25b */
    sink("SLIDER"); /* 0x262 */
    sink("MENU"); /* 0x269 */
    sink("main_menu"); /* 0x26e */
    sink("titles"); /* 0x278 */
    sink("LABEL"); /* 0x27f */
    sink("NUM"); /* 0x285 */
    sink("TEXT"); /* 0x289 */
    sink("INT"); /* 0x28e */
    sink("int_sfx_volume"); /* 0x292 */
    sink("int_speech_volume"); /* 0x2a1 */
    sink("int_music_volume"); /* 0x2b3 */
    sink("int_cutscene_volume"); /* 0x2c4 */
    sink("int_sound_system"); /* 0x2d8 */
    sink("int_tv_system"); /* 0x2e9 */
    sink("int_progressive"); /* 0x2f7 */
    sink("int_x_offset"); /* 0x307 */
    sink("int_y_offset"); /* 0x314 */
    sink("IF"); /* 0x321 */
    sink("SET"); /* 0x324 */
    sink("EMITTER"); /* 0x328 */
    sink("LINE"); /* 0x330 */
    sink("la_slot_1_date"); /* 0x335 */
    sink("la_slot_2_date"); /* 0x344 */
    sink("la_slot_3_date"); /* 0x353 */
    sink("la_slot_4_date"); /* 0x362 */
    sink("la_slot_5_date"); /* 0x371 */
    sink("la_slot_1_highscore"); /* 0x380 */
    sink("la_slot_2_highscore"); /* 0x394 */
    sink("la_slot_3_highscore"); /* 0x3a8 */
    sink("la_slot_4_highscore"); /* 0x3bc */
    sink("la_slot_5_highscore"); /* 0x3d0 */
    sink("la_slot_6_highscore"); /* 0x3e4 */
    sink("la_slot_7_highscore"); /* 0x3f8 */
    sink("la_player_highscore"); /* 0x40c */
    sink("la_totaltime"); /* 0x420 */
    sink("la_totalkills"); /* 0x42d */
    sink("/" "/"); /* 0x43b */
    sink("ANIMATE"); /* 0x43e */
    sink("RESIZE"); /* 0x446 */
    sink("RESIZE_SIMPLE"); /* 0x44d */
    sink("ROTATE"); /* 0x45b */
    sink("COLOUR"); /* 0x462 */
    sink("SLEEP"); /* 0x469 */
    sink("TRANSLATE_SIMPLE"); /* 0x46f */
    sink("TRANSLATE"); /* 0x480 */
    sink("LEVEL"); /* 0x48a */
    sink("RESET_POS"); /* 0x490 */
    sink("INC"); /* 0x49a */
    sink("DEC"); /* 0x49e */
    sink("FONT"); /* 0x4a2 */
    sink("UP"); /* 0x4a7 */
    sink("DOWN"); /* 0x4aa */
    sink("LEFT"); /* 0x4af */
    sink("RIGHT"); /* 0x4b4 */
    sink("TRIANGLE"); /* 0x4ba */
    sink("CROSS"); /* 0x4c3 */
    sink("SQUARE"); /* 0x4c9 */
    sink("CIRCLE"); /* 0x4d0 */
    sink("START"); /* 0x4d7 */
    sink("ANIMATE_FROM"); /* 0x4dd */
    sink("TRANSITION"); /* 0x4ea */
    sink("HIDE"); /* 0x4f5 */
    sink("SHOW"); /* 0x4fa */
    sink("LOCK"); /* 0x4ff */
    sink("UNLOCK"); /* 0x504 */
    sink("FOCUS"); /* 0x50b */
    sink("RESET_SPARTAN"); /* 0x511 */
    sink("REBOOT_TO_OS"); /* 0x51f */
    sink("READ_MEMORY_CARD_Q"); /* 0x52c */
    sink("FORMAT_CARD_Q"); /* 0x53f */
    sink("LOAD_Q"); /* 0x54d */
    sink("SAVE_Q"); /* 0x554 */
    sink("LOAD_CONFIG_Q"); /* 0x55b */
    sink("SAVE_CONFIG_Q"); /* 0x569 */
    sink("READ_MEMORY_CARD"); /* 0x577 */
    sink("FORMAT_CARD"); /* 0x588 */
    sink("LOAD"); /* 0x594 */
    sink("SAVE"); /* 0x599 */
    sink("LOAD_CONFIG"); /* 0x59e */
    sink("SAVE_CONFIG"); /* 0x5aa */
    sink("DELETE_SAVE"); /* 0x5b6 */
    sink("PLAY_MPEG"); /* 0x5c2 */
    sink("PLAY_LOOPED_MPEG"); /* 0x5cc */
    sink("PLAY_FULLSCREEN_MPEG"); /* 0x5dd */
    sink("STOP_MPEG"); /* 0x5f2 */
    sink("STOP_SPEECH"); /* 0x5fc */
    sink("PLAY"); /* 0x608 */
    sink("STREAM"); /* 0x60d */
    sink("CHECK_REMOVAL"); /* 0x614 */
    sink("END_CHECK"); /* 0x622 */
    sink("$"); /* 0x62c */
    sink("SPEAK"); /* 0x62e */
}
extern const char *D_8032327c[4];    /* operatorName */

struct Text;
struct String { Text *text; };    /* counted wide string (80007f3c, 80007d68, 80007e84, 80007fb4) */
struct StringList { String *data; StringList *next, *prev; unsigned int room, count; };    /* 800f6cf4 */
struct Line { int number; StringList words; };
struct LineList { int x0[5]; };
struct LineIterator { Line *line; int x4[4]; };    /* 80115240, 801123e8, 80112424 */

struct Widget { char p0[0x80]; String name; };
struct WidgetList { Widget **data; WidgetList *next, *prev; unsigned int room, count; };
struct WidgetIterator { Widget **widget; int x4[4]; };    /* 800fff54, 800ffef8, 800ffde0, 800ffe68 */
struct Items { String name; WidgetList widgets; };
struct Actions { char p0[0x10]; String name; };
struct Menu { String name; };
struct Page { String name; };
struct Texture { String name; };
struct Label { String name; const char *text; };
struct FakeBool { String name; unsigned char value; };
struct FakeInt { String name; unsigned char value; int key; virtual void Set(unsigned char); };    /* 800f5424 */

struct NameTable { unsigned int size; void *entry; int functors; String freeKey, removedKey; };
struct Found { void *entry; String name; };    /* result of a search, 8011fd88 and 8011fc1c */
struct Pool { void *base; Pool *next, *owner; unsigned int capacity, count; };
/* what a menu script fills: values and texts the game reads, then one pool per class */
struct Pools {
    char p0[0x18];
    char slotDate[5][0x20];
    FakeInt sfxVolume, speechVolume, musicVolume, cutsceneVolume, soundSystem, tvSystem, progressive, xOffset, yOffset;
    char slotHighscore[7][0x20];
    char playerHighscore[0x20];
    char totalTime[0x20];
    char totalKills[0x20];
    char p288[4];
    Pool flipbooks, sliders, bools, ints, items, actions, menus, pages, textures, sprites, labels, texts, nums;
    char p390[0x3e0 - 0x390];
    Pool emitters, lines;
};
/* 80106b3c */
struct Script {
    Menu *mainMenu, *titles;
    Pools *pools;
    int lineBefore, line;
    NameTable widgets, items, actions, bools, ints, menus, pages, textures, labels, names;
    LineList lines;
};

extern void FUN_80007d68(String *, const char *);
extern void FUN_80007e84(String *, const String *);
extern "C" void __ct__10UNI_STRINGFRC10UNI_STRING(String *, const String *);
extern void FUN_80007fb4(String *, int);
extern void FUN_800081f0(String *, const String *);
extern void FUN_800086bc(String *, const String *, const String *);
extern unsigned short *FUN_80008ab0(const String *);
extern unsigned int FUN_800f6cf4(const StringList *);    /* number of words */
extern unsigned char FUN_801067fc(const StringList *, int);    /* at least so many words? */
extern const String *FUN_80112284(const StringList *, int);    /* one word */

extern void FUN_80115240(LineIterator *, LineList *);
extern void FUN_80123060(LineIterator *, const LineIterator *);
extern void FUN_801123e8(LineIterator *, LineList *);
extern void FUN_80112424(LineIterator *);
extern void FUN_800fff54(WidgetIterator *, WidgetList *);
extern void FUN_800ffef8(WidgetIterator *, const WidgetIterator *);
extern void FUN_800ffde0(WidgetIterator *, WidgetList *);
extern void FUN_800ffe68(WidgetIterator *);

extern unsigned char FUN_8010622c(const String *);
extern unsigned int FUN_80106488(const String *);    /* the number a word stands for, or -1 */
extern unsigned char FUN_80106a5c(Script *, const String *);    /* is this name free and well formed? */
extern void FUN_80111e20(Items *, Widget *);

extern Items *FUN_80114e08(Pool *);
extern Actions *FUN_8011495c(Pool *);
extern FakeBool *FUN_800f6300(Pool *);
extern FakeInt *FUN_800f5dcc(Pool *);
extern Page *FUN_801145f8(Pool *);
extern Texture *FUN_801142d8(Pool *);
extern Menu *FUN_8011342c(Pool *);
extern Label *FUN_8011310c(Pool *);
extern Widget *FUN_80113fac(Pool *);
extern Widget *FUN_80113b18(Pool *);
extern Widget *FUN_801137d4(Pool *);
extern Widget *FUN_80112e14(Pool *);
extern Widget *FUN_80112b1c(Pool *);
extern Widget *FUN_801127d8(Pool *);
extern Widget *FUN_801124ac(Pool *);

extern Widget **FUN_8011fab4(NameTable *, const String *);
extern Items **FUN_8011f94c(NameTable *, const String *);
extern FakeBool **FUN_8011fdc0(NameTable *, const String *);
extern FakeInt **FUN_80122ef8(NameTable *, const String *);
extern Label **FUN_80120450(NameTable *, const String *);
extern void FUN_8011fd88(Found *, NameTable *, const String *);
extern Items *FUN_8011fc1c(Found *);
extern void FUN_80120ae0(NameTable *, const String *, Widget *const *);
extern void FUN_801224a8(NameTable *, const String *, Items *const *);
extern void FUN_80121f80(NameTable *, const String *, Actions *const *);
extern void FUN_80121a58(NameTable *, const String *, FakeBool *const *);
extern void FUN_801229d0(NameTable *, const String *, FakeInt *const *);
extern void FUN_801205b8(NameTable *, const String *, Menu *const *);
extern void FUN_80121530(NameTable *, const String *, Page *const *);
extern void FUN_80121008(NameTable *, const String *, Texture *const *);
extern void FUN_8011ff28(NameTable *, const String *, Label *const *);

extern unsigned short sda_m78b8;
static inline int eq(const String *word, const signed char *s) {
    unsigned short *p = FUN_80008ab0(word);
    unsigned short end = sda_m78b8;
    while (end != *p && (unsigned short)*s == *p) {
        p++;
        s++;
    }
    return *s == *p;
}
extern "C" unsigned char FUN_801081d4(Script *script)
{
    unsigned int value;
    int wordNumber;
    void *known;
    unsigned int count;
    Items *items;
    unsigned char valid;
    Widget **widget;
    unsigned int i;
    unsigned int j;
    StringList *words;
    LineIterator it;
    LineIterator it2;
    WidgetIterator member;
    LineIterator first;
    LineIterator end;
    LineIterator first2;
    WidgetIterator firstMember;
    WidgetIterator endMember;
    LineIterator end2;
    Found found;
    FakeInt *numberInt;
    String text;
    Items *newItems;
    Actions *newActions;
    FakeBool *newBool;
    Page *newTpage;
    Texture *newTexture;
    Widget *newSprite;
    Widget *newFlipbook;
    Widget *newButton;
    Widget *newSlider;
    Menu *newMenu;
    Label *newLabel;
    Widget *newNum;
    Widget *newText;
    FakeInt *newInt;
    Widget *newEmitter;
    Widget *newLine;
    FakeBool *trueFlag;
    FakeBool *falseFlag;
    Label *slotDate1Label;
    Label *slotDate2Label;
    Label *slotDate3Label;
    Label *slotDate4Label;
    Label *slotDate5Label;
    Label *slotHighscore1Label;
    Label *slotHighscore2Label;
    Label *slotHighscore3Label;
    Label *slotHighscore4Label;
    Label *slotHighscore5Label;
    Label *slotHighscore6Label;
    Label *slotHighscore7Label;
    Label *playerHighscoreLabel;
    Label *totalTimeLabel;
    Label *totalKillsLabel;
    String text2;
    String number;
    String space;
    String spaced;
    String itemsName;
    String actionsName;
    String boolName;
    String tpageName;
    String textureName;
    String spriteName;
    String flipbookName;
    String buttonName;
    String sliderName;
    String menuName;
    String labelName;
    String labelName2;
    String numName;
    String textName;
    String intName;
    String ifWord2;
    String emitterName;
    String lineName;
    String trueKey;
    String trueName;
    String falseKey;
    String falseName;
    String slot1DateKey;
    String slot1DateName;
    String slot2DateKey;
    String slot2DateName;
    String slot3DateKey;
    String slot3DateName;
    String slot4DateKey;
    String slot4DateName;
    String slot5DateKey;
    String slot5DateName;
    String slot1HighscoreKey;
    String slot1HighscoreName;
    String slot2HighscoreKey;
    String slot2HighscoreName;
    String slot3HighscoreKey;
    String slot3HighscoreName;
    String slot4HighscoreKey;
    String slot4HighscoreName;
    String slot5HighscoreKey;
    String slot5HighscoreName;
    String slot6HighscoreKey;
    String slot6HighscoreName;
    String slot7HighscoreKey;
    String slot7HighscoreName;
    String playerHighscoreKey;
    String playerHighscoreName;
    String totaltimeKey;
    String totaltimeName;
    String totalkillsKey;
    String totalkillsName;
    String space2;
    String spaced2;
    script->lineBefore = 0;
    script->line = 0;
    FUN_80115240(&first, &script->lines);
    FUN_80123060(&it, &first);
    while (FUN_801123e8(&end, &script->lines), it.line != end.line) {
        script->lineBefore = script->line;
        script->line = it.line->number;
        words = &it.line->words;
        for (count = 0; value = FUN_800f6cf4(words), count < value; count = count + 1) {
            __ct__10UNI_STRINGFRC10UNI_STRING(&number, FUN_80112284(words, count));
            value = FUN_80106488(&number);
            FUN_80007fb4(&number, -1);
            if ((int)value != -1) {
                if (FUN_80122ef8(&script->ints, FUN_80112284(words, count)) == 0) {
                    numberInt = FUN_800f5dcc(&script->pools->ints);
                    FUN_80007e84(&numberInt->name, FUN_80112284(words, count));
                    FUN_801229d0(&script->ints, FUN_80112284(words, count), &numberInt);
                    numberInt->Set(value & 0xff);
                }
            }
        }
        count = FUN_800f6cf4(words);
        if (count >= 2) {
            FUN_80007d68(&text, "\r\n");
            for (i = 0; count = FUN_800f6cf4(words), (unsigned short) i < count; i = i + 1) {
                FUN_80007d68(&space, " ");
                FUN_800086bc(&spaced, FUN_80112284(words, i & 0xffff), &space);
                FUN_800081f0(&text, &spaced);
                FUN_80007fb4(&spaced, -1);
                FUN_80007fb4(&space, -1);
            }
            if (eq(FUN_80112284(words, 0), (const signed char *)"ITEMS")) {
                __ct__10UNI_STRINGFRC10UNI_STRING(&itemsName, FUN_80112284(words, 1));
                valid = FUN_80106a5c(script, &itemsName);
                FUN_80007fb4(&itemsName, -1);
                if (valid == 0) {
                    FUN_80007fb4(&text, -1);
                    return 0;
                }
                newItems = FUN_80114e08(&script->pools->items);
                FUN_80007e84(&newItems->name, FUN_80112284(words, 1));
                FUN_801224a8(&script->items, FUN_80112284(words, 1), &newItems);
            } else if (eq(FUN_80112284(words, 0), (const signed char *)"ACTIONS")) {
                __ct__10UNI_STRINGFRC10UNI_STRING(&actionsName, FUN_80112284(words, 1));
                valid = FUN_80106a5c(script, &actionsName);
                FUN_80007fb4(&actionsName, -1);
                if (valid == 0) {
                    FUN_80007fb4(&text, -1);
                    return 0;
                }
                newActions = FUN_8011495c(&script->pools->actions);
                FUN_80007e84(&newActions->name, FUN_80112284(words, 1));
                FUN_80121f80(&script->actions, FUN_80112284(words, 1), &newActions);
            } else if (eq(FUN_80112284(words, 0), (const signed char *)"BOOL")) {
                __ct__10UNI_STRINGFRC10UNI_STRING(&boolName, FUN_80112284(words, 1));
                valid = FUN_80106a5c(script, &boolName);
                FUN_80007fb4(&boolName, -1);
                if (valid == 0) {
                    FUN_80007fb4(&text, -1);
                    return 0;
                }
                newBool = FUN_800f6300(&script->pools->bools);
                FUN_80007e84(&newBool->name, FUN_80112284(words, 1));
                FUN_80121a58(&script->bools, FUN_80112284(words, 1), &newBool);
            } else if (eq(FUN_80112284(words, 0), (const signed char *)"TPAGE")) {
                __ct__10UNI_STRINGFRC10UNI_STRING(&tpageName, FUN_80112284(words, 1));
                valid = FUN_80106a5c(script, &tpageName);
                FUN_80007fb4(&tpageName, -1);
                if (valid == 0) {
                    FUN_80007fb4(&text, -1);
                    return 0;
                }
                newTpage = FUN_801145f8(&script->pools->pages);
                FUN_80007e84(&newTpage->name, FUN_80112284(words, 1));
                FUN_80121530(&script->pages, FUN_80112284(words, 1), &newTpage);
            } else if (eq(FUN_80112284(words, 0), (const signed char *)"TEXTURE")) {
                __ct__10UNI_STRINGFRC10UNI_STRING(&textureName, FUN_80112284(words, 1));
                valid = FUN_80106a5c(script, &textureName);
                FUN_80007fb4(&textureName, -1);
                if (valid == 0) {
                    FUN_80007fb4(&text, -1);
                    return 0;
                }
                newTexture = FUN_801142d8(&script->pools->textures);
                FUN_80007e84(&newTexture->name, FUN_80112284(words, 1));
                FUN_80121008(&script->textures, FUN_80112284(words, 1), &newTexture);
            } else if (eq(FUN_80112284(words, 0), (const signed char *)"SPRITE")) {
                __ct__10UNI_STRINGFRC10UNI_STRING(&spriteName, FUN_80112284(words, 1));
                valid = FUN_80106a5c(script, &spriteName);
                FUN_80007fb4(&spriteName, -1);
                if (valid == 0) {
                    FUN_80007fb4(&text, -1);
                    return 0;
                }
                newSprite = FUN_80113fac(&script->pools->sprites);
                FUN_80007e84(&newSprite->name, FUN_80112284(words, 1));
                FUN_80120ae0(&script->widgets, FUN_80112284(words, 1), &newSprite);
            } else if (eq(FUN_80112284(words, 0), (const signed char *)"FLIPBOOK")) {
                __ct__10UNI_STRINGFRC10UNI_STRING(&flipbookName, FUN_80112284(words, 1));
                valid = FUN_80106a5c(script, &flipbookName);
                FUN_80007fb4(&flipbookName, -1);
                if (valid == 0) {
                    FUN_80007fb4(&text, -1);
                    return 0;
                }
                newFlipbook = FUN_80113b18(&script->pools->flipbooks);
                FUN_80007e84(&newFlipbook->name, FUN_80112284(words, 1));
                FUN_80120ae0(&script->widgets, FUN_80112284(words, 1), &newFlipbook);
            } else if (eq(FUN_80112284(words, 0), (const signed char *)"BUTTON")) {
                __ct__10UNI_STRINGFRC10UNI_STRING(&buttonName, FUN_80112284(words, 1));
                valid = FUN_80106a5c(script, &buttonName);
                FUN_80007fb4(&buttonName, -1);
                if (valid == 0) {
                    FUN_80007fb4(&text, -1);
                    return 0;
                }
                newButton = FUN_80113fac(&script->pools->sprites);
                FUN_80007e84(&newButton->name, FUN_80112284(words, 1));
                FUN_80120ae0(&script->widgets, FUN_80112284(words, 1), &newButton);
            } else if (eq(FUN_80112284(words, 0), (const signed char *)"SLIDER")) {
                __ct__10UNI_STRINGFRC10UNI_STRING(&sliderName, FUN_80112284(words, 1));
                valid = FUN_80106a5c(script, &sliderName);
                FUN_80007fb4(&sliderName, -1);
                if (valid == 0) {
                    FUN_80007fb4(&text, -1);
                    return 0;
                }
                newSlider = FUN_801137d4(&script->pools->sliders);
                FUN_80007e84(&newSlider->name, FUN_80112284(words, 1));
                FUN_80120ae0(&script->widgets, FUN_80112284(words, 1), &newSlider);
            } else if (eq(FUN_80112284(words, 0), (const signed char *)"MENU")) {
                __ct__10UNI_STRINGFRC10UNI_STRING(&menuName, FUN_80112284(words, 1));
                valid = FUN_80106a5c(script, &menuName);
                FUN_80007fb4(&menuName, -1);
                if (valid == 0) {
                    FUN_80007fb4(&text, -1);
                    return 0;
                }
                newMenu = FUN_8011342c(&script->pools->menus);
                FUN_80007e84(&newMenu->name, FUN_80112284(words, 1));
                FUN_801205b8(&script->menus, FUN_80112284(words, 1), &newMenu);
                if (eq(FUN_80112284(words, 1), (const signed char *)"main_menu")) {
                    script->mainMenu = newMenu;
                } else if (eq(FUN_80112284(words, 1), (const signed char *)"titles")) {
                    script->titles = newMenu;
                }
            } else if (eq(FUN_80112284(words, 0), (const signed char *)"LABEL")) {
                __ct__10UNI_STRINGFRC10UNI_STRING(&labelName, FUN_80112284(words, 1));
                wordNumber = FUN_80106488(&labelName);
                FUN_80007fb4(&labelName, -1);
                if (wordNumber == -1) {
                    __ct__10UNI_STRINGFRC10UNI_STRING(&labelName2, FUN_80112284(words, 1));
                    valid = FUN_80106a5c(script, &labelName2);
                    FUN_80007fb4(&labelName2, -1);
                    if (valid == 0) {
                        FUN_80007fb4(&text, -1);
                        return 0;
                    }
                } else if (FUN_80120450(&script->labels, FUN_80112284(words, 1)) != 0) {
                    FUN_80007fb4(&text, -1);
                    return 0;
                }
                newLabel = FUN_8011310c(&script->pools->labels);
                FUN_80007e84(&newLabel->name, FUN_80112284(words, 1));
                FUN_8011ff28(&script->labels, FUN_80112284(words, 1), &newLabel);
            } else if (eq(FUN_80112284(words, 0), (const signed char *)"NUM")) {
                __ct__10UNI_STRINGFRC10UNI_STRING(&numName, FUN_80112284(words, 1));
                valid = FUN_80106a5c(script, &numName);
                FUN_80007fb4(&numName, -1);
                if ((valid == 0) || (count = FUN_800f6cf4(words), count < 6)) {
                    FUN_80007fb4(&text, -1);
                    return 0;
                }
                newNum = FUN_80112e14(&script->pools->nums);
                FUN_80007e84(&newNum->name, FUN_80112284(words, 1));
                FUN_80120ae0(&script->widgets, FUN_80112284(words, 1), &newNum);
            } else if (eq(FUN_80112284(words, 0), (const signed char *)"TEXT")) {
                __ct__10UNI_STRINGFRC10UNI_STRING(&textName, FUN_80112284(words, 1));
                valid = FUN_80106a5c(script, &textName);
                FUN_80007fb4(&textName, -1);
                if ((valid == 0) || (count = FUN_800f6cf4(words), count < 8)) {
                    FUN_80007fb4(&text, -1);
                    return 0;
                }
                newText = FUN_80112b1c(&script->pools->texts);
                FUN_80007e84(&newText->name, FUN_80112284(words, 1));
                FUN_80120ae0(&script->widgets, FUN_80112284(words, 1), &newText);
            } else if (eq(FUN_80112284(words, 0), (const signed char *)"INT")) {
                __ct__10UNI_STRINGFRC10UNI_STRING(&intName, FUN_80112284(words, 1));
                valid = FUN_80106a5c(script, &intName);
                FUN_80007fb4(&intName, -1);
                if (valid == 0) {
                    FUN_80007fb4(&text, -1);
                    return 0;
                }
                newInt = 0;
                if (eq(FUN_80112284(words, 1), (const signed char *)"int_sfx_volume")) {
                    newInt = &script->pools->sfxVolume;
                } else if (eq(FUN_80112284(words, 1), (const signed char *)"int_speech_volume")) {
                    newInt = &script->pools->speechVolume;
                } else if (eq(FUN_80112284(words, 1), (const signed char *)"int_music_volume")) {
                    newInt = &script->pools->musicVolume;
                } else if (eq(FUN_80112284(words, 1), (const signed char *)"int_cutscene_volume")) {
                    newInt = &script->pools->cutsceneVolume;
                } else if (eq(FUN_80112284(words, 1), (const signed char *)"int_sound_system")) {
                    newInt = &script->pools->soundSystem;
                } else if (eq(FUN_80112284(words, 1), (const signed char *)"int_tv_system")) {
                    newInt = &script->pools->tvSystem;
                } else if (eq(FUN_80112284(words, 1), (const signed char *)"int_progressive")) {
                    newInt = &script->pools->progressive;
                } else if (eq(FUN_80112284(words, 1), (const signed char *)"int_x_offset")) {
                    newInt = &script->pools->xOffset;
                } else if (eq(FUN_80112284(words, 1), (const signed char *)"int_y_offset")) {
                    newInt = &script->pools->yOffset;
                } else {
                    newInt = FUN_800f5dcc(&script->pools->ints);
                }
                FUN_80007e84(&newInt->name, FUN_80112284(words, 1));
                FUN_801229d0(&script->ints, FUN_80112284(words, 1), &newInt);
            } else {
                if (eq(FUN_80112284(words, 0), (const signed char *)"IF") && (count = FUN_800f6cf4(words), count >= 4)) {
                    __ct__10UNI_STRINGFRC10UNI_STRING(&ifWord2, FUN_80112284(words, 2));
                    valid = FUN_8010622c(&ifWord2);
                    FUN_80007fb4(&ifWord2, -1);
                    if (valid != 0) {
                        goto nextLine;
                    }
                }
                if (eq(FUN_80112284(words, 0), (const signed char *)"SET") && (count = FUN_800f6cf4(words), count >= 3)) {
                    if (FUN_800f6cf4(words) >= 5) {
                        if (!eq(FUN_80112284(words, 3), (const signed char *)D_8032327c[0])) {
                            if (!eq(FUN_80112284(words, 3), (const signed char *)D_8032327c[1])) {
                                if (!eq(FUN_80112284(words, 3), (const signed char *)D_8032327c[2])) {
                                    eq(FUN_80112284(words, 3), (const signed char *)D_8032327c[3]);
                                }
                            }
                        }
                    }
                } else if (eq(FUN_80112284(words, 0), (const signed char *)"EMITTER")) {
                    __ct__10UNI_STRINGFRC10UNI_STRING(&emitterName, FUN_80112284(words, 1));
                    valid = FUN_80106a5c(script, &emitterName);
                    FUN_80007fb4(&emitterName, -1);
                    if (valid == 0) {
                        FUN_80007fb4(&text, -1);
                        return 0;
                    }
                    newEmitter = FUN_801127d8(&script->pools->emitters);
                    FUN_80007e84(&newEmitter->name, FUN_80112284(words, 1));
                    FUN_80120ae0(&script->widgets, FUN_80112284(words, 1), &newEmitter);
                } else if (eq(FUN_80112284(words, 0), (const signed char *)"LINE")) {
                    __ct__10UNI_STRINGFRC10UNI_STRING(&lineName, FUN_80112284(words, 1));
                    valid = FUN_80106a5c(script, &lineName);
                    FUN_80007fb4(&lineName, -1);
                    if (valid == 0) {
                        FUN_80007fb4(&text, -1);
                        return 0;
                    }
                    newLine = FUN_801124ac(&script->pools->lines);
                    FUN_80007e84(&newLine->name, FUN_80112284(words, 1));
                    FUN_80120ae0(&script->widgets, FUN_80112284(words, 1), &newLine);
                }
            }
        nextLine:
            FUN_80007fb4(&text, -1);
        }
        FUN_80112424(&it);
    }
    FUN_80007d68(&trueKey, "true");
    known = FUN_8011fdc0(&script->bools, &trueKey);
    FUN_80007fb4(&trueKey, -1);
    if (known == 0) {
        trueFlag = FUN_800f6300(&script->pools->bools);
        FUN_80007d68(&trueName, "true");
        FUN_80121a58(&script->bools, &trueName, &trueFlag);
        FUN_80007fb4(&trueName, -1);
        trueFlag->value = 1;
    }
    FUN_80007d68(&falseKey, "false");
    known = FUN_8011fdc0(&script->bools, &falseKey);
    FUN_80007fb4(&falseKey, -1);
    if (known == 0) {
        falseFlag = FUN_800f6300(&script->pools->bools);
        FUN_80007d68(&falseName, "false");
        FUN_80121a58(&script->bools, &falseName, &falseFlag);
        FUN_80007fb4(&falseName, -1);
        falseFlag->value = 0;
    }
    FUN_80007d68(&slot1DateKey, "la_slot_1_date");
    known = FUN_80120450(&script->labels, &slot1DateKey);
    FUN_80007fb4(&slot1DateKey, -1);
    if (known == 0) {
        slotDate1Label = FUN_8011310c(&script->pools->labels);
        FUN_80007d68(&slot1DateName, "la_slot_1_date");
        FUN_8011ff28(&script->labels, &slot1DateName, &slotDate1Label);
        FUN_80007fb4(&slot1DateName, -1);
        slotDate1Label->text = script->pools->slotDate[0];
    }
    FUN_80007d68(&slot2DateKey, "la_slot_2_date");
    known = FUN_80120450(&script->labels, &slot2DateKey);
    FUN_80007fb4(&slot2DateKey, -1);
    if (known == 0) {
        slotDate2Label = FUN_8011310c(&script->pools->labels);
        FUN_80007d68(&slot2DateName, "la_slot_2_date");
        FUN_8011ff28(&script->labels, &slot2DateName, &slotDate2Label);
        FUN_80007fb4(&slot2DateName, -1);
        slotDate2Label->text = script->pools->slotDate[1];
    }
    FUN_80007d68(&slot3DateKey, "la_slot_3_date");
    known = FUN_80120450(&script->labels, &slot3DateKey);
    FUN_80007fb4(&slot3DateKey, -1);
    if (known == 0) {
        slotDate3Label = FUN_8011310c(&script->pools->labels);
        FUN_80007d68(&slot3DateName, "la_slot_3_date");
        FUN_8011ff28(&script->labels, &slot3DateName, &slotDate3Label);
        FUN_80007fb4(&slot3DateName, -1);
        slotDate3Label->text = script->pools->slotDate[2];
    }
    FUN_80007d68(&slot4DateKey, "la_slot_4_date");
    known = FUN_80120450(&script->labels, &slot4DateKey);
    FUN_80007fb4(&slot4DateKey, -1);
    if (known == 0) {
        slotDate4Label = FUN_8011310c(&script->pools->labels);
        FUN_80007d68(&slot4DateName, "la_slot_4_date");
        FUN_8011ff28(&script->labels, &slot4DateName, &slotDate4Label);
        FUN_80007fb4(&slot4DateName, -1);
        slotDate4Label->text = script->pools->slotDate[3];
    }
    FUN_80007d68(&slot5DateKey, "la_slot_5_date");
    known = FUN_80120450(&script->labels, &slot5DateKey);
    FUN_80007fb4(&slot5DateKey, -1);
    if (known == 0) {
        slotDate5Label = FUN_8011310c(&script->pools->labels);
        FUN_80007d68(&slot5DateName, "la_slot_5_date");
        FUN_8011ff28(&script->labels, &slot5DateName, &slotDate5Label);
        FUN_80007fb4(&slot5DateName, -1);
        slotDate5Label->text = script->pools->slotDate[4];
    }
    FUN_80007d68(&slot1HighscoreKey, "la_slot_1_highscore");
    known = FUN_80120450(&script->labels, &slot1HighscoreKey);
    FUN_80007fb4(&slot1HighscoreKey, -1);
    if (known == 0) {
        slotHighscore1Label = FUN_8011310c(&script->pools->labels);
        FUN_80007d68(&slot1HighscoreName, "la_slot_1_highscore");
        FUN_8011ff28(&script->labels, &slot1HighscoreName, &slotHighscore1Label);
        FUN_80007fb4(&slot1HighscoreName, -1);
        slotHighscore1Label->text = script->pools->slotHighscore[0];
    }
    FUN_80007d68(&slot2HighscoreKey, "la_slot_2_highscore");
    known = FUN_80120450(&script->labels, &slot2HighscoreKey);
    FUN_80007fb4(&slot2HighscoreKey, -1);
    if (known == 0) {
        slotHighscore2Label = FUN_8011310c(&script->pools->labels);
        FUN_80007d68(&slot2HighscoreName, "la_slot_2_highscore");
        FUN_8011ff28(&script->labels, &slot2HighscoreName, &slotHighscore2Label);
        FUN_80007fb4(&slot2HighscoreName, -1);
        slotHighscore2Label->text = script->pools->slotHighscore[1];
    }
    FUN_80007d68(&slot3HighscoreKey, "la_slot_3_highscore");
    known = FUN_80120450(&script->labels, &slot3HighscoreKey);
    FUN_80007fb4(&slot3HighscoreKey, -1);
    if (known == 0) {
        slotHighscore3Label = FUN_8011310c(&script->pools->labels);
        FUN_80007d68(&slot3HighscoreName, "la_slot_3_highscore");
        FUN_8011ff28(&script->labels, &slot3HighscoreName, &slotHighscore3Label);
        FUN_80007fb4(&slot3HighscoreName, -1);
        slotHighscore3Label->text = script->pools->slotHighscore[2];
    }
    FUN_80007d68(&slot4HighscoreKey, "la_slot_4_highscore");
    known = FUN_80120450(&script->labels, &slot4HighscoreKey);
    FUN_80007fb4(&slot4HighscoreKey, -1);
    if (known == 0) {
        slotHighscore4Label = FUN_8011310c(&script->pools->labels);
        FUN_80007d68(&slot4HighscoreName, "la_slot_4_highscore");
        FUN_8011ff28(&script->labels, &slot4HighscoreName, &slotHighscore4Label);
        FUN_80007fb4(&slot4HighscoreName, -1);
        slotHighscore4Label->text = script->pools->slotHighscore[3];
    }
    FUN_80007d68(&slot5HighscoreKey, "la_slot_5_highscore");
    known = FUN_80120450(&script->labels, &slot5HighscoreKey);
    FUN_80007fb4(&slot5HighscoreKey, -1);
    if (known == 0) {
        slotHighscore5Label = FUN_8011310c(&script->pools->labels);
        FUN_80007d68(&slot5HighscoreName, "la_slot_5_highscore");
        FUN_8011ff28(&script->labels, &slot5HighscoreName, &slotHighscore5Label);
        FUN_80007fb4(&slot5HighscoreName, -1);
        slotHighscore5Label->text = script->pools->slotHighscore[4];
    }
    FUN_80007d68(&slot6HighscoreKey, "la_slot_6_highscore");
    known = FUN_80120450(&script->labels, &slot6HighscoreKey);
    FUN_80007fb4(&slot6HighscoreKey, -1);
    if (known == 0) {
        slotHighscore6Label = FUN_8011310c(&script->pools->labels);
        FUN_80007d68(&slot6HighscoreName, "la_slot_6_highscore");
        FUN_8011ff28(&script->labels, &slot6HighscoreName, &slotHighscore6Label);
        FUN_80007fb4(&slot6HighscoreName, -1);
        slotHighscore6Label->text = script->pools->slotHighscore[5];
    }
    FUN_80007d68(&slot7HighscoreKey, "la_slot_7_highscore");
    known = FUN_80120450(&script->labels, &slot7HighscoreKey);
    FUN_80007fb4(&slot7HighscoreKey, -1);
    if (known == 0) {
        slotHighscore7Label = FUN_8011310c(&script->pools->labels);
        FUN_80007d68(&slot7HighscoreName, "la_slot_7_highscore");
        FUN_8011ff28(&script->labels, &slot7HighscoreName, &slotHighscore7Label);
        FUN_80007fb4(&slot7HighscoreName, -1);
        slotHighscore7Label->text = script->pools->slotHighscore[6];
    }
    FUN_80007d68(&playerHighscoreKey, "la_player_highscore");
    known = FUN_80120450(&script->labels, &playerHighscoreKey);
    FUN_80007fb4(&playerHighscoreKey, -1);
    if (known == 0) {
        playerHighscoreLabel = FUN_8011310c(&script->pools->labels);
        FUN_80007d68(&playerHighscoreName, "la_player_highscore");
        FUN_8011ff28(&script->labels, &playerHighscoreName, &playerHighscoreLabel);
        FUN_80007fb4(&playerHighscoreName, -1);
        playerHighscoreLabel->text = script->pools->playerHighscore;
    }
    FUN_80007d68(&totaltimeKey, "la_totaltime");
    known = FUN_80120450(&script->labels, &totaltimeKey);
    FUN_80007fb4(&totaltimeKey, -1);
    if (known == 0) {
        totalTimeLabel = FUN_8011310c(&script->pools->labels);
        FUN_80007d68(&totaltimeName, "la_totaltime");
        FUN_8011ff28(&script->labels, &totaltimeName, &totalTimeLabel);
        FUN_80007fb4(&totaltimeName, -1);
        totalTimeLabel->text = script->pools->totalTime;
    }
    FUN_80007d68(&totalkillsKey, "la_totalkills");
    known = FUN_80120450(&script->labels, &totalkillsKey);
    FUN_80007fb4(&totalkillsKey, -1);
    if (known == 0) {
        totalKillsLabel = FUN_8011310c(&script->pools->labels);
        FUN_80007d68(&totalkillsName, "la_totalkills");
        FUN_8011ff28(&script->labels, &totalkillsName, &totalKillsLabel);
        FUN_80007fb4(&totalkillsName, -1);
        totalKillsLabel->text = script->pools->totalKills;
    }
    script->lineBefore = 0;
    script->line = 0;
    FUN_80115240(&first2, &script->lines);
    FUN_80123060(&it2, &first2);
    while (FUN_801123e8(&end2, &script->lines), it2.line != end2.line) {
        script->lineBefore = script->line;
        script->line = it2.line->number;
        words = &it2.line->words;
        FUN_80007d68(&text2, "\r\n");
        for (i = 0; count = FUN_800f6cf4(words), (unsigned short) i < count; i = i + 1) {
            FUN_80007d68(&space2, " ");
            FUN_800086bc(&spaced2, FUN_80112284(words, i & 0xffff), &space2);
            FUN_800081f0(&text2, &spaced2);
            FUN_80007fb4(&spaced2, -1);
            FUN_80007fb4(&space2, -1);
        }
        if (FUN_800f6cf4(words) != 0) {
            if (!eq(FUN_80112284(words, 0), (const signed char *)"/" "/")) {
                if (eq(FUN_80112284(words, 0), (const signed char *)"ITEMS")) {
                    FUN_8011fd88(&found, &script->items, FUN_80112284(words, 1));
                    items = FUN_8011fc1c(&found);
                    FUN_80007fb4(&found.name, -1);
                    if (FUN_801067fc(words, 3)) {
                        if (FUN_8011fab4(&script->widgets, FUN_80112284(words, 2)) == 0) {
                            if (FUN_8011f94c(&script->items, FUN_80112284(words, 2)) == 0) {
                                goto fail;
                            }
                        }
                        FUN_80007e84(&items->name, FUN_80112284(words, 1));
                        for (j = 2; count = FUN_800f6cf4(words), (unsigned short)j < count; j = j + 1) {
                            Items **list = 0;
                            widget = FUN_8011fab4(&script->widgets, FUN_80112284(words, i = j & 0xffff));
                            if (widget == 0) {
                                list = FUN_8011f94c(&script->items, FUN_80112284(words, i));
                            }
                            if (widget == 0 && list == 0) {
                                FUN_80007fb4(&text2, -1);
                                return 0;
                            }
                            if (widget) {
                                FUN_80111e20(items, *widget);
                            } else {
                                FUN_800fff54(&firstMember, &(*list)->widgets);
                                FUN_800ffef8(&member, &firstMember);
                                while (FUN_800ffde0(&endMember, &(*list)->widgets), member.widget != endMember.widget) {
                                    FUN_80111e20(items, *member.widget);
                                    FUN_800ffe68(&member);
                                }
                            }
                        }
                    } else {
                    fail:
                        FUN_80007fb4(&text2, -1);
                        return 0;
                    }
                }
            }
        }
        FUN_80007fb4(&text2, -1);
        FUN_80112424(&it2);
    }
    return script->mainMenu != 0;
}

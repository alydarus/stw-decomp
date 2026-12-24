/* 801081d4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Script_CreateObjects; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra); alydarus (AI-generated: Claude Opus 5.6) */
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
struct Found { NameTable *table; String key; };    /* a table with the name to look up in it (8011fd88, 8011fc1c) */
struct PoolData { void *base; PoolData *next, *owner; unsigned int capacity, count; };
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
    PoolData flipbooks, sliders, bools, ints, items, actions, menus, pages, textures, sprites, labels, texts, nums;
    char p390[0x3e0 - 0x390];
    PoolData emitters, lines;
};
/* 80106b3c */
struct Script {
    Menu *mainMenu, *titles;
    Pools *pools;
    int lineBefore, line;
    NameTable widgets, items, actions, bools, ints, menus, pages, textures, labels, names;
    LineList lines;
};

extern "C" void __ct__10UNI_STRINGFPCc(String *, const char *);
extern "C" void __as__10UNI_STRINGFRC10UNI_STRING(String *, const String *);
extern "C" void __ct__10UNI_STRINGFRC10UNI_STRING(String *, const String *);
extern "C" void __dt__10UNI_STRINGFv(String *, int);
extern "C" void WString_Append(String *, const String *);
extern "C" void cat(String *, const String *, const String *);
extern "C" unsigned short *c_str__10UNI_STRINGFv(const String *);
extern "C" unsigned int cnt__10StringListCFv(const StringList *);    /* number of words */
extern "C" unsigned char StringList_HasAtLeast(const StringList *, int);    /* at least so many words? */
extern "C" const String *StringList_At(const StringList *, int);    /* one word */

extern "C" void ScriptLineList_Begin(LineIterator *, LineList *);
extern "C" void ScriptLineIterator_Copy(LineIterator *, const LineIterator *);
extern "C" void ScriptLineList_End(LineIterator *, LineList *);
extern "C" void ScriptLineIterator_Next(LineIterator *);
extern "C" void Begin__10WidgetListCFv(WidgetIterator *, WidgetList *);
extern "C" void __ct__14WidgetIteratorFRC14WidgetIterator(WidgetIterator *, const WidgetIterator *);
extern "C" void End__10WidgetListCFv(WidgetIterator *, WidgetList *);
extern "C" void __pp__14WidgetIteratorFv(WidgetIterator *);

extern "C" unsigned char ScriptWord_IsComparison(const String *);
extern "C" unsigned int ScriptWord_GetByte(const String *);    /* the number a word stands for, or -1 */
extern "C" unsigned char Script_CheckNewName(Script *, const String *);    /* is this name free and well formed? */
extern "C" void MenuItems_AddWidget(Items *, Widget *);

/* the classes the pools make, by their tables or constructors; alloc is written out once per class (8011f1ec .. 801124ac) */
struct E_8011200c; struct MenuItems; struct MenuPage; struct FlipbookWidget; struct MenuActions; struct NumberWidget;
struct Elem_80111e88; struct Elem_80111fd4; struct LineWidget; struct SliderWidget; struct SpriteWidget; struct EmitterWidget;
struct Label;
struct TextWidget;
template <class T> struct Pool { T *alloc(); };
template <class T> struct Pool_8011342c { T *alloc(); };
template <class T> struct Pool_80114e08 { T *alloc(); };
extern "C" FakeBool *NewItem__12FakeBoolListFv(PoolData *);
extern "C" FakeInt *NewItem__11FakeIntListFv(PoolData *);

extern "C" Widget **fn_8011fab4(NameTable *, const String *);
extern "C" Items **fn_8011f94c(NameTable *, const String *);
extern "C" FakeBool **fn_8011fdc0(NameTable *, const String *);
extern "C" FakeInt **fn_80122ef8(NameTable *, const String *);
extern "C" Label **fn_80120450(NameTable *, const String *);
extern "C" void MenuItemsLookup_ctor(Found *, NameTable *, const String *);
extern "C" Items *MenuItemsLookup_Get(Found *);
extern "C" void insert__11WidgetTableFRC10UNI_STRINGRCi(NameTable *, const String *, Widget *const *);
extern "C" void insert__14MenuItemsTableFRC10UNI_STRINGRCi(NameTable *, const String *, Items *const *);
extern "C" void insert__16MenuActionsTableFRC10UNI_STRINGRCi(NameTable *, const String *, Actions *const *);
extern "C" void insert__13FakeBoolTableFRC10UNI_STRINGRCi(NameTable *, const String *, FakeBool *const *);
extern "C" void insert__12FakeIntTableFRC10UNI_STRINGRCi(NameTable *, const String *, FakeInt *const *);
extern "C" void insert__13MenuPageTableFRC10UNI_STRINGRCi(NameTable *, const String *, Menu *const *);
extern "C" void insert__16TexturePageTableFRC10UNI_STRINGRCi(NameTable *, const String *, Page *const *);
extern "C" void insert__12TextureTableFRC10UNI_STRINGRCi(NameTable *, const String *, Texture *const *);
extern "C" void insert__10LabelTableFRC10UNI_STRINGRCi(NameTable *, const String *, Label *const *);

extern unsigned short sda_m78b8;
static inline int eq(const String *word, const signed char *s) {
    unsigned short *p = c_str__10UNI_STRINGFv(word);
    unsigned short end = sda_m78b8;
    while (end != *p && (unsigned short)*s == *p) {
        p++;
        s++;
    }
    return *s == *p;
}
extern "C" unsigned char Script_CreateObjects(Script *script)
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
    ScriptLineList_Begin(&first, &script->lines);
    ScriptLineIterator_Copy(&it, &first);
    while (ScriptLineList_End(&end, &script->lines), it.line != end.line) {
        script->lineBefore = script->line;
        script->line = it.line->number;
        words = &it.line->words;
        for (count = 0; value = cnt__10StringListCFv(words), count < value; count = count + 1) {
            __ct__10UNI_STRINGFRC10UNI_STRING(&number, StringList_At(words, count));
            value = ScriptWord_GetByte(&number);
            __dt__10UNI_STRINGFv(&number, -1);
            if ((int)value != -1) {
                if (fn_80122ef8(&script->ints, StringList_At(words, count)) == 0) {
                    numberInt = NewItem__11FakeIntListFv(&script->pools->ints);
                    __as__10UNI_STRINGFRC10UNI_STRING(&numberInt->name, StringList_At(words, count));
                    insert__12FakeIntTableFRC10UNI_STRINGRCi(&script->ints, StringList_At(words, count), &numberInt);
                    numberInt->Set(value & 0xff);
                }
            }
        }
        count = cnt__10StringListCFv(words);
        if (count >= 2) {
            __ct__10UNI_STRINGFPCc(&text, "\r\n");
            for (i = 0; count = cnt__10StringListCFv(words), (unsigned short) i < count; i = i + 1) {
                __ct__10UNI_STRINGFPCc(&space, " ");
                cat(&spaced, StringList_At(words, i & 0xffff), &space);
                WString_Append(&text, &spaced);
                __dt__10UNI_STRINGFv(&spaced, -1);
                __dt__10UNI_STRINGFv(&space, -1);
            }
            if (eq(StringList_At(words, 0), (const signed char *)"ITEMS")) {
                __ct__10UNI_STRINGFRC10UNI_STRING(&itemsName, StringList_At(words, 1));
                valid = Script_CheckNewName(script, &itemsName);
                __dt__10UNI_STRINGFv(&itemsName, -1);
                if (valid == 0) {
                    __dt__10UNI_STRINGFv(&text, -1);
                    return 0;
                }
                newItems = (Items *)((Pool_80114e08<MenuItems> *)&script->pools->items)->alloc();
                __as__10UNI_STRINGFRC10UNI_STRING(&newItems->name, StringList_At(words, 1));
                insert__14MenuItemsTableFRC10UNI_STRINGRCi(&script->items, StringList_At(words, 1), &newItems);
            } else if (eq(StringList_At(words, 0), (const signed char *)"ACTIONS")) {
                __ct__10UNI_STRINGFRC10UNI_STRING(&actionsName, StringList_At(words, 1));
                valid = Script_CheckNewName(script, &actionsName);
                __dt__10UNI_STRINGFv(&actionsName, -1);
                if (valid == 0) {
                    __dt__10UNI_STRINGFv(&text, -1);
                    return 0;
                }
                newActions = (Actions *)((Pool<MenuActions> *)&script->pools->actions)->alloc();
                __as__10UNI_STRINGFRC10UNI_STRING(&newActions->name, StringList_At(words, 1));
                insert__16MenuActionsTableFRC10UNI_STRINGRCi(&script->actions, StringList_At(words, 1), &newActions);
            } else if (eq(StringList_At(words, 0), (const signed char *)"BOOL")) {
                __ct__10UNI_STRINGFRC10UNI_STRING(&boolName, StringList_At(words, 1));
                valid = Script_CheckNewName(script, &boolName);
                __dt__10UNI_STRINGFv(&boolName, -1);
                if (valid == 0) {
                    __dt__10UNI_STRINGFv(&text, -1);
                    return 0;
                }
                newBool = NewItem__12FakeBoolListFv(&script->pools->bools);
                __as__10UNI_STRINGFRC10UNI_STRING(&newBool->name, StringList_At(words, 1));
                insert__13FakeBoolTableFRC10UNI_STRINGRCi(&script->bools, StringList_At(words, 1), &newBool);
            } else if (eq(StringList_At(words, 0), (const signed char *)"TPAGE")) {
                __ct__10UNI_STRINGFRC10UNI_STRING(&tpageName, StringList_At(words, 1));
                valid = Script_CheckNewName(script, &tpageName);
                __dt__10UNI_STRINGFv(&tpageName, -1);
                if (valid == 0) {
                    __dt__10UNI_STRINGFv(&text, -1);
                    return 0;
                }
                newTpage = (Page *)((Pool<E_8011200c> *)&script->pools->pages)->alloc();
                __as__10UNI_STRINGFRC10UNI_STRING(&newTpage->name, StringList_At(words, 1));
                insert__16TexturePageTableFRC10UNI_STRINGRCi(&script->pages, StringList_At(words, 1), &newTpage);
            } else if (eq(StringList_At(words, 0), (const signed char *)"TEXTURE")) {
                __ct__10UNI_STRINGFRC10UNI_STRING(&textureName, StringList_At(words, 1));
                valid = Script_CheckNewName(script, &textureName);
                __dt__10UNI_STRINGFv(&textureName, -1);
                if (valid == 0) {
                    __dt__10UNI_STRINGFv(&text, -1);
                    return 0;
                }
                newTexture = (Texture *)((Pool<Elem_80111fd4> *)&script->pools->textures)->alloc();
                __as__10UNI_STRINGFRC10UNI_STRING(&newTexture->name, StringList_At(words, 1));
                insert__12TextureTableFRC10UNI_STRINGRCi(&script->textures, StringList_At(words, 1), &newTexture);
            } else if (eq(StringList_At(words, 0), (const signed char *)"SPRITE")) {
                __ct__10UNI_STRINGFRC10UNI_STRING(&spriteName, StringList_At(words, 1));
                valid = Script_CheckNewName(script, &spriteName);
                __dt__10UNI_STRINGFv(&spriteName, -1);
                if (valid == 0) {
                    __dt__10UNI_STRINGFv(&text, -1);
                    return 0;
                }
                newSprite = (Widget *)((Pool<SpriteWidget> *)&script->pools->sprites)->alloc();
                __as__10UNI_STRINGFRC10UNI_STRING(&newSprite->name, StringList_At(words, 1));
                insert__11WidgetTableFRC10UNI_STRINGRCi(&script->widgets, StringList_At(words, 1), &newSprite);
            } else if (eq(StringList_At(words, 0), (const signed char *)"FLIPBOOK")) {
                __ct__10UNI_STRINGFRC10UNI_STRING(&flipbookName, StringList_At(words, 1));
                valid = Script_CheckNewName(script, &flipbookName);
                __dt__10UNI_STRINGFv(&flipbookName, -1);
                if (valid == 0) {
                    __dt__10UNI_STRINGFv(&text, -1);
                    return 0;
                }
                newFlipbook = (Widget *)((Pool<FlipbookWidget> *)&script->pools->flipbooks)->alloc();
                __as__10UNI_STRINGFRC10UNI_STRING(&newFlipbook->name, StringList_At(words, 1));
                insert__11WidgetTableFRC10UNI_STRINGRCi(&script->widgets, StringList_At(words, 1), &newFlipbook);
            } else if (eq(StringList_At(words, 0), (const signed char *)"BUTTON")) {
                __ct__10UNI_STRINGFRC10UNI_STRING(&buttonName, StringList_At(words, 1));
                valid = Script_CheckNewName(script, &buttonName);
                __dt__10UNI_STRINGFv(&buttonName, -1);
                if (valid == 0) {
                    __dt__10UNI_STRINGFv(&text, -1);
                    return 0;
                }
                newButton = (Widget *)((Pool<SpriteWidget> *)&script->pools->sprites)->alloc();
                __as__10UNI_STRINGFRC10UNI_STRING(&newButton->name, StringList_At(words, 1));
                insert__11WidgetTableFRC10UNI_STRINGRCi(&script->widgets, StringList_At(words, 1), &newButton);
            } else if (eq(StringList_At(words, 0), (const signed char *)"SLIDER")) {
                __ct__10UNI_STRINGFRC10UNI_STRING(&sliderName, StringList_At(words, 1));
                valid = Script_CheckNewName(script, &sliderName);
                __dt__10UNI_STRINGFv(&sliderName, -1);
                if (valid == 0) {
                    __dt__10UNI_STRINGFv(&text, -1);
                    return 0;
                }
                newSlider = (Widget *)((Pool<SliderWidget> *)&script->pools->sliders)->alloc();
                __as__10UNI_STRINGFRC10UNI_STRING(&newSlider->name, StringList_At(words, 1));
                insert__11WidgetTableFRC10UNI_STRINGRCi(&script->widgets, StringList_At(words, 1), &newSlider);
            } else if (eq(StringList_At(words, 0), (const signed char *)"MENU")) {
                __ct__10UNI_STRINGFRC10UNI_STRING(&menuName, StringList_At(words, 1));
                valid = Script_CheckNewName(script, &menuName);
                __dt__10UNI_STRINGFv(&menuName, -1);
                if (valid == 0) {
                    __dt__10UNI_STRINGFv(&text, -1);
                    return 0;
                }
                newMenu = (Menu *)((Pool_8011342c<MenuPage> *)&script->pools->menus)->alloc();
                __as__10UNI_STRINGFRC10UNI_STRING(&newMenu->name, StringList_At(words, 1));
                insert__13MenuPageTableFRC10UNI_STRINGRCi(&script->menus, StringList_At(words, 1), &newMenu);
                if (eq(StringList_At(words, 1), (const signed char *)"main_menu")) {
                    script->mainMenu = newMenu;
                } else if (eq(StringList_At(words, 1), (const signed char *)"titles")) {
                    script->titles = newMenu;
                }
            } else if (eq(StringList_At(words, 0), (const signed char *)"LABEL")) {
                __ct__10UNI_STRINGFRC10UNI_STRING(&labelName, StringList_At(words, 1));
                wordNumber = ScriptWord_GetByte(&labelName);
                __dt__10UNI_STRINGFv(&labelName, -1);
                if (wordNumber == -1) {
                    __ct__10UNI_STRINGFRC10UNI_STRING(&labelName2, StringList_At(words, 1));
                    valid = Script_CheckNewName(script, &labelName2);
                    __dt__10UNI_STRINGFv(&labelName2, -1);
                    if (valid == 0) {
                        __dt__10UNI_STRINGFv(&text, -1);
                        return 0;
                    }
                } else if (fn_80120450(&script->labels, StringList_At(words, 1)) != 0) {
                    __dt__10UNI_STRINGFv(&text, -1);
                    return 0;
                }
                newLabel = (Label *)((Pool<Elem_80111e88> *)&script->pools->labels)->alloc();
                __as__10UNI_STRINGFRC10UNI_STRING(&newLabel->name, StringList_At(words, 1));
                insert__10LabelTableFRC10UNI_STRINGRCi(&script->labels, StringList_At(words, 1), &newLabel);
            } else if (eq(StringList_At(words, 0), (const signed char *)"NUM")) {
                __ct__10UNI_STRINGFRC10UNI_STRING(&numName, StringList_At(words, 1));
                valid = Script_CheckNewName(script, &numName);
                __dt__10UNI_STRINGFv(&numName, -1);
                if ((valid == 0) || (count = cnt__10StringListCFv(words), count < 6)) {
                    __dt__10UNI_STRINGFv(&text, -1);
                    return 0;
                }
                newNum = (Widget *)((Pool<NumberWidget> *)&script->pools->nums)->alloc();
                __as__10UNI_STRINGFRC10UNI_STRING(&newNum->name, StringList_At(words, 1));
                insert__11WidgetTableFRC10UNI_STRINGRCi(&script->widgets, StringList_At(words, 1), &newNum);
            } else if (eq(StringList_At(words, 0), (const signed char *)"TEXT")) {
                __ct__10UNI_STRINGFRC10UNI_STRING(&textName, StringList_At(words, 1));
                valid = Script_CheckNewName(script, &textName);
                __dt__10UNI_STRINGFv(&textName, -1);
                if ((valid == 0) || (count = cnt__10StringListCFv(words), count < 8)) {
                    __dt__10UNI_STRINGFv(&text, -1);
                    return 0;
                }
                newText = (Widget *)((Pool<TextWidget> *)&script->pools->texts)->alloc();
                __as__10UNI_STRINGFRC10UNI_STRING(&newText->name, StringList_At(words, 1));
                insert__11WidgetTableFRC10UNI_STRINGRCi(&script->widgets, StringList_At(words, 1), &newText);
            } else if (eq(StringList_At(words, 0), (const signed char *)"INT")) {
                __ct__10UNI_STRINGFRC10UNI_STRING(&intName, StringList_At(words, 1));
                valid = Script_CheckNewName(script, &intName);
                __dt__10UNI_STRINGFv(&intName, -1);
                if (valid == 0) {
                    __dt__10UNI_STRINGFv(&text, -1);
                    return 0;
                }
                newInt = 0;
                if (eq(StringList_At(words, 1), (const signed char *)"int_sfx_volume")) {
                    newInt = &script->pools->sfxVolume;
                } else if (eq(StringList_At(words, 1), (const signed char *)"int_speech_volume")) {
                    newInt = &script->pools->speechVolume;
                } else if (eq(StringList_At(words, 1), (const signed char *)"int_music_volume")) {
                    newInt = &script->pools->musicVolume;
                } else if (eq(StringList_At(words, 1), (const signed char *)"int_cutscene_volume")) {
                    newInt = &script->pools->cutsceneVolume;
                } else if (eq(StringList_At(words, 1), (const signed char *)"int_sound_system")) {
                    newInt = &script->pools->soundSystem;
                } else if (eq(StringList_At(words, 1), (const signed char *)"int_tv_system")) {
                    newInt = &script->pools->tvSystem;
                } else if (eq(StringList_At(words, 1), (const signed char *)"int_progressive")) {
                    newInt = &script->pools->progressive;
                } else if (eq(StringList_At(words, 1), (const signed char *)"int_x_offset")) {
                    newInt = &script->pools->xOffset;
                } else if (eq(StringList_At(words, 1), (const signed char *)"int_y_offset")) {
                    newInt = &script->pools->yOffset;
                } else {
                    newInt = NewItem__11FakeIntListFv(&script->pools->ints);
                }
                __as__10UNI_STRINGFRC10UNI_STRING(&newInt->name, StringList_At(words, 1));
                insert__12FakeIntTableFRC10UNI_STRINGRCi(&script->ints, StringList_At(words, 1), &newInt);
            } else {
                if (!(eq(StringList_At(words, 0), (const signed char *)"IF") && (count = cnt__10StringListCFv(words), count >= 4) &&
                      (__ct__10UNI_STRINGFRC10UNI_STRING(&ifWord2, StringList_At(words, 2)), valid = ScriptWord_IsComparison(&ifWord2),
                       __dt__10UNI_STRINGFv(&ifWord2, -1), valid != 0))) {
                    if (eq(StringList_At(words, 0), (const signed char *)"SET") && (count = cnt__10StringListCFv(words), count >= 3)) {
                        if (cnt__10StringListCFv(words) >= 5) {
                            if (!eq(StringList_At(words, 3), (const signed char *)D_8032327c[0]) &&
                                !eq(StringList_At(words, 3), (const signed char *)D_8032327c[1]) &&
                                !eq(StringList_At(words, 3), (const signed char *)D_8032327c[2])) {
                                eq(StringList_At(words, 3), (const signed char *)D_8032327c[3]);
                            }
                        }
                    } else if (eq(StringList_At(words, 0), (const signed char *)"EMITTER")) {
                        __ct__10UNI_STRINGFRC10UNI_STRING(&emitterName, StringList_At(words, 1));
                        valid = Script_CheckNewName(script, &emitterName);
                        __dt__10UNI_STRINGFv(&emitterName, -1);
                        if (valid == 0) {
                            __dt__10UNI_STRINGFv(&text, -1);
                            return 0;
                        }
                        newEmitter = (Widget *)((Pool<EmitterWidget> *)&script->pools->emitters)->alloc();
                        __as__10UNI_STRINGFRC10UNI_STRING(&newEmitter->name, StringList_At(words, 1));
                        insert__11WidgetTableFRC10UNI_STRINGRCi(&script->widgets, StringList_At(words, 1), &newEmitter);
                    } else if (eq(StringList_At(words, 0), (const signed char *)"LINE")) {
                        __ct__10UNI_STRINGFRC10UNI_STRING(&lineName, StringList_At(words, 1));
                        valid = Script_CheckNewName(script, &lineName);
                        __dt__10UNI_STRINGFv(&lineName, -1);
                        if (valid == 0) {
                            __dt__10UNI_STRINGFv(&text, -1);
                            return 0;
                        }
                        newLine = (Widget *)((Pool<LineWidget> *)&script->pools->lines)->alloc();
                        __as__10UNI_STRINGFRC10UNI_STRING(&newLine->name, StringList_At(words, 1));
                        insert__11WidgetTableFRC10UNI_STRINGRCi(&script->widgets, StringList_At(words, 1), &newLine);
                    }
                }
            }
            __dt__10UNI_STRINGFv(&text, -1);
        }
        ScriptLineIterator_Next(&it);
    }
    __ct__10UNI_STRINGFPCc(&trueKey, "true");
    known = fn_8011fdc0(&script->bools, &trueKey);
    __dt__10UNI_STRINGFv(&trueKey, -1);
    if (known == 0) {
        trueFlag = NewItem__12FakeBoolListFv(&script->pools->bools);
        __ct__10UNI_STRINGFPCc(&trueName, "true");
        insert__13FakeBoolTableFRC10UNI_STRINGRCi(&script->bools, &trueName, &trueFlag);
        __dt__10UNI_STRINGFv(&trueName, -1);
        trueFlag->value = 1;
    }
    __ct__10UNI_STRINGFPCc(&falseKey, "false");
    known = fn_8011fdc0(&script->bools, &falseKey);
    __dt__10UNI_STRINGFv(&falseKey, -1);
    if (known == 0) {
        falseFlag = NewItem__12FakeBoolListFv(&script->pools->bools);
        __ct__10UNI_STRINGFPCc(&falseName, "false");
        insert__13FakeBoolTableFRC10UNI_STRINGRCi(&script->bools, &falseName, &falseFlag);
        __dt__10UNI_STRINGFv(&falseName, -1);
        falseFlag->value = 0;
    }
    __ct__10UNI_STRINGFPCc(&slot1DateKey, "la_slot_1_date");
    known = fn_80120450(&script->labels, &slot1DateKey);
    __dt__10UNI_STRINGFv(&slot1DateKey, -1);
    if (known == 0) {
        slotDate1Label = (Label *)((Pool<Elem_80111e88> *)&script->pools->labels)->alloc();
        __ct__10UNI_STRINGFPCc(&slot1DateName, "la_slot_1_date");
        insert__10LabelTableFRC10UNI_STRINGRCi(&script->labels, &slot1DateName, &slotDate1Label);
        __dt__10UNI_STRINGFv(&slot1DateName, -1);
        slotDate1Label->text = script->pools->slotDate[0];
    }
    __ct__10UNI_STRINGFPCc(&slot2DateKey, "la_slot_2_date");
    known = fn_80120450(&script->labels, &slot2DateKey);
    __dt__10UNI_STRINGFv(&slot2DateKey, -1);
    if (known == 0) {
        slotDate2Label = (Label *)((Pool<Elem_80111e88> *)&script->pools->labels)->alloc();
        __ct__10UNI_STRINGFPCc(&slot2DateName, "la_slot_2_date");
        insert__10LabelTableFRC10UNI_STRINGRCi(&script->labels, &slot2DateName, &slotDate2Label);
        __dt__10UNI_STRINGFv(&slot2DateName, -1);
        slotDate2Label->text = script->pools->slotDate[1];
    }
    __ct__10UNI_STRINGFPCc(&slot3DateKey, "la_slot_3_date");
    known = fn_80120450(&script->labels, &slot3DateKey);
    __dt__10UNI_STRINGFv(&slot3DateKey, -1);
    if (known == 0) {
        slotDate3Label = (Label *)((Pool<Elem_80111e88> *)&script->pools->labels)->alloc();
        __ct__10UNI_STRINGFPCc(&slot3DateName, "la_slot_3_date");
        insert__10LabelTableFRC10UNI_STRINGRCi(&script->labels, &slot3DateName, &slotDate3Label);
        __dt__10UNI_STRINGFv(&slot3DateName, -1);
        slotDate3Label->text = script->pools->slotDate[2];
    }
    __ct__10UNI_STRINGFPCc(&slot4DateKey, "la_slot_4_date");
    known = fn_80120450(&script->labels, &slot4DateKey);
    __dt__10UNI_STRINGFv(&slot4DateKey, -1);
    if (known == 0) {
        slotDate4Label = (Label *)((Pool<Elem_80111e88> *)&script->pools->labels)->alloc();
        __ct__10UNI_STRINGFPCc(&slot4DateName, "la_slot_4_date");
        insert__10LabelTableFRC10UNI_STRINGRCi(&script->labels, &slot4DateName, &slotDate4Label);
        __dt__10UNI_STRINGFv(&slot4DateName, -1);
        slotDate4Label->text = script->pools->slotDate[3];
    }
    __ct__10UNI_STRINGFPCc(&slot5DateKey, "la_slot_5_date");
    known = fn_80120450(&script->labels, &slot5DateKey);
    __dt__10UNI_STRINGFv(&slot5DateKey, -1);
    if (known == 0) {
        slotDate5Label = (Label *)((Pool<Elem_80111e88> *)&script->pools->labels)->alloc();
        __ct__10UNI_STRINGFPCc(&slot5DateName, "la_slot_5_date");
        insert__10LabelTableFRC10UNI_STRINGRCi(&script->labels, &slot5DateName, &slotDate5Label);
        __dt__10UNI_STRINGFv(&slot5DateName, -1);
        slotDate5Label->text = script->pools->slotDate[4];
    }
    __ct__10UNI_STRINGFPCc(&slot1HighscoreKey, "la_slot_1_highscore");
    known = fn_80120450(&script->labels, &slot1HighscoreKey);
    __dt__10UNI_STRINGFv(&slot1HighscoreKey, -1);
    if (known == 0) {
        slotHighscore1Label = (Label *)((Pool<Elem_80111e88> *)&script->pools->labels)->alloc();
        __ct__10UNI_STRINGFPCc(&slot1HighscoreName, "la_slot_1_highscore");
        insert__10LabelTableFRC10UNI_STRINGRCi(&script->labels, &slot1HighscoreName, &slotHighscore1Label);
        __dt__10UNI_STRINGFv(&slot1HighscoreName, -1);
        slotHighscore1Label->text = script->pools->slotHighscore[0];
    }
    __ct__10UNI_STRINGFPCc(&slot2HighscoreKey, "la_slot_2_highscore");
    known = fn_80120450(&script->labels, &slot2HighscoreKey);
    __dt__10UNI_STRINGFv(&slot2HighscoreKey, -1);
    if (known == 0) {
        slotHighscore2Label = (Label *)((Pool<Elem_80111e88> *)&script->pools->labels)->alloc();
        __ct__10UNI_STRINGFPCc(&slot2HighscoreName, "la_slot_2_highscore");
        insert__10LabelTableFRC10UNI_STRINGRCi(&script->labels, &slot2HighscoreName, &slotHighscore2Label);
        __dt__10UNI_STRINGFv(&slot2HighscoreName, -1);
        slotHighscore2Label->text = script->pools->slotHighscore[1];
    }
    __ct__10UNI_STRINGFPCc(&slot3HighscoreKey, "la_slot_3_highscore");
    known = fn_80120450(&script->labels, &slot3HighscoreKey);
    __dt__10UNI_STRINGFv(&slot3HighscoreKey, -1);
    if (known == 0) {
        slotHighscore3Label = (Label *)((Pool<Elem_80111e88> *)&script->pools->labels)->alloc();
        __ct__10UNI_STRINGFPCc(&slot3HighscoreName, "la_slot_3_highscore");
        insert__10LabelTableFRC10UNI_STRINGRCi(&script->labels, &slot3HighscoreName, &slotHighscore3Label);
        __dt__10UNI_STRINGFv(&slot3HighscoreName, -1);
        slotHighscore3Label->text = script->pools->slotHighscore[2];
    }
    __ct__10UNI_STRINGFPCc(&slot4HighscoreKey, "la_slot_4_highscore");
    known = fn_80120450(&script->labels, &slot4HighscoreKey);
    __dt__10UNI_STRINGFv(&slot4HighscoreKey, -1);
    if (known == 0) {
        slotHighscore4Label = (Label *)((Pool<Elem_80111e88> *)&script->pools->labels)->alloc();
        __ct__10UNI_STRINGFPCc(&slot4HighscoreName, "la_slot_4_highscore");
        insert__10LabelTableFRC10UNI_STRINGRCi(&script->labels, &slot4HighscoreName, &slotHighscore4Label);
        __dt__10UNI_STRINGFv(&slot4HighscoreName, -1);
        slotHighscore4Label->text = script->pools->slotHighscore[3];
    }
    __ct__10UNI_STRINGFPCc(&slot5HighscoreKey, "la_slot_5_highscore");
    known = fn_80120450(&script->labels, &slot5HighscoreKey);
    __dt__10UNI_STRINGFv(&slot5HighscoreKey, -1);
    if (known == 0) {
        slotHighscore5Label = (Label *)((Pool<Elem_80111e88> *)&script->pools->labels)->alloc();
        __ct__10UNI_STRINGFPCc(&slot5HighscoreName, "la_slot_5_highscore");
        insert__10LabelTableFRC10UNI_STRINGRCi(&script->labels, &slot5HighscoreName, &slotHighscore5Label);
        __dt__10UNI_STRINGFv(&slot5HighscoreName, -1);
        slotHighscore5Label->text = script->pools->slotHighscore[4];
    }
    __ct__10UNI_STRINGFPCc(&slot6HighscoreKey, "la_slot_6_highscore");
    known = fn_80120450(&script->labels, &slot6HighscoreKey);
    __dt__10UNI_STRINGFv(&slot6HighscoreKey, -1);
    if (known == 0) {
        slotHighscore6Label = (Label *)((Pool<Elem_80111e88> *)&script->pools->labels)->alloc();
        __ct__10UNI_STRINGFPCc(&slot6HighscoreName, "la_slot_6_highscore");
        insert__10LabelTableFRC10UNI_STRINGRCi(&script->labels, &slot6HighscoreName, &slotHighscore6Label);
        __dt__10UNI_STRINGFv(&slot6HighscoreName, -1);
        slotHighscore6Label->text = script->pools->slotHighscore[5];
    }
    __ct__10UNI_STRINGFPCc(&slot7HighscoreKey, "la_slot_7_highscore");
    known = fn_80120450(&script->labels, &slot7HighscoreKey);
    __dt__10UNI_STRINGFv(&slot7HighscoreKey, -1);
    if (known == 0) {
        slotHighscore7Label = (Label *)((Pool<Elem_80111e88> *)&script->pools->labels)->alloc();
        __ct__10UNI_STRINGFPCc(&slot7HighscoreName, "la_slot_7_highscore");
        insert__10LabelTableFRC10UNI_STRINGRCi(&script->labels, &slot7HighscoreName, &slotHighscore7Label);
        __dt__10UNI_STRINGFv(&slot7HighscoreName, -1);
        slotHighscore7Label->text = script->pools->slotHighscore[6];
    }
    __ct__10UNI_STRINGFPCc(&playerHighscoreKey, "la_player_highscore");
    known = fn_80120450(&script->labels, &playerHighscoreKey);
    __dt__10UNI_STRINGFv(&playerHighscoreKey, -1);
    if (known == 0) {
        playerHighscoreLabel = (Label *)((Pool<Elem_80111e88> *)&script->pools->labels)->alloc();
        __ct__10UNI_STRINGFPCc(&playerHighscoreName, "la_player_highscore");
        insert__10LabelTableFRC10UNI_STRINGRCi(&script->labels, &playerHighscoreName, &playerHighscoreLabel);
        __dt__10UNI_STRINGFv(&playerHighscoreName, -1);
        playerHighscoreLabel->text = script->pools->playerHighscore;
    }
    __ct__10UNI_STRINGFPCc(&totaltimeKey, "la_totaltime");
    known = fn_80120450(&script->labels, &totaltimeKey);
    __dt__10UNI_STRINGFv(&totaltimeKey, -1);
    if (known == 0) {
        totalTimeLabel = (Label *)((Pool<Elem_80111e88> *)&script->pools->labels)->alloc();
        __ct__10UNI_STRINGFPCc(&totaltimeName, "la_totaltime");
        insert__10LabelTableFRC10UNI_STRINGRCi(&script->labels, &totaltimeName, &totalTimeLabel);
        __dt__10UNI_STRINGFv(&totaltimeName, -1);
        totalTimeLabel->text = script->pools->totalTime;
    }
    __ct__10UNI_STRINGFPCc(&totalkillsKey, "la_totalkills");
    known = fn_80120450(&script->labels, &totalkillsKey);
    __dt__10UNI_STRINGFv(&totalkillsKey, -1);
    if (known == 0) {
        totalKillsLabel = (Label *)((Pool<Elem_80111e88> *)&script->pools->labels)->alloc();
        __ct__10UNI_STRINGFPCc(&totalkillsName, "la_totalkills");
        insert__10LabelTableFRC10UNI_STRINGRCi(&script->labels, &totalkillsName, &totalKillsLabel);
        __dt__10UNI_STRINGFv(&totalkillsName, -1);
        totalKillsLabel->text = script->pools->totalKills;
    }
    script->lineBefore = 0;
    script->line = 0;
    ScriptLineList_Begin(&first2, &script->lines);
    ScriptLineIterator_Copy(&it2, &first2);
    while (ScriptLineList_End(&end2, &script->lines), it2.line != end2.line) {
        script->lineBefore = script->line;
        script->line = it2.line->number;
        words = &it2.line->words;
        __ct__10UNI_STRINGFPCc(&text2, "\r\n");
        for (i = 0; count = cnt__10StringListCFv(words), (unsigned short) i < count; i = i + 1) {
            __ct__10UNI_STRINGFPCc(&space2, " ");
            cat(&spaced2, StringList_At(words, i & 0xffff), &space2);
            WString_Append(&text2, &spaced2);
            __dt__10UNI_STRINGFv(&spaced2, -1);
            __dt__10UNI_STRINGFv(&space2, -1);
        }
        if (cnt__10StringListCFv(words) != 0) {
            if (!eq(StringList_At(words, 0), (const signed char *)"/" "/")) {
                if (eq(StringList_At(words, 0), (const signed char *)"ITEMS")) {
                    MenuItemsLookup_ctor(&found, &script->items, StringList_At(words, 1));
                    items = MenuItemsLookup_Get(&found);
                    __dt__10UNI_STRINGFv(&found.key, -1);
                    if (StringList_HasAtLeast(words, 3) && (fn_8011fab4(&script->widgets, StringList_At(words, 2)) != 0 ||
                                                   fn_8011f94c(&script->items, StringList_At(words, 2)) != 0)) {
                        __as__10UNI_STRINGFRC10UNI_STRING(&items->name, StringList_At(words, 1));
                        for (j = 2; count = cnt__10StringListCFv(words), (unsigned short)j < count; j = j + 1) {
                            Items **list = 0;
                            widget = fn_8011fab4(&script->widgets, StringList_At(words, i = j & 0xffff));
                            if (widget == 0) {
                                list = fn_8011f94c(&script->items, StringList_At(words, i));
                            }
                            if (widget == 0 && list == 0) {
                                __dt__10UNI_STRINGFv(&text2, -1);
                                return 0;
                            }
                            if (widget) {
                                MenuItems_AddWidget(items, *widget);
                            } else {
                                Begin__10WidgetListCFv(&firstMember, &(*list)->widgets);
                                __ct__14WidgetIteratorFRC14WidgetIterator(&member, &firstMember);
                                while (End__10WidgetListCFv(&endMember, &(*list)->widgets), member.widget != endMember.widget) {
                                    MenuItems_AddWidget(items, *member.widget);
                                    __pp__14WidgetIteratorFv(&member);
                                }
                            }
                        }
                    } else {
                        __dt__10UNI_STRINGFv(&text2, -1);
                        return 0;
                    }
                }
            }
        }
        __dt__10UNI_STRINGFv(&text2, -1);
        ScriptLineIterator_Next(&it2);
    }
    return script->mainMenu != 0;
}

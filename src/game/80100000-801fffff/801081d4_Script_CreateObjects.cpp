/* 801081d4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Script_CreateObjects; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra); alydarus (AI-generated: Claude Opus 5.6) */
/* First pass over a menu script: makes one object for every name a line introduces and files it in the name table of its
   kind, then adds the names and texts the game itself supplies (true, false, la_*), then fills the ITEMS lists.
   Evidence: Script and its ten tables, constructor 80106b3c (sizes and order); each table gets the objects of the keyword the
   line starts with, the pools give out one class each (their alloc functions 8011310c .. 80114e08); FakeBool and FakeInt with
   the value at +4 as in 800f5424; the int_* names stand for nine FakeInts and the la_* names for texts of 0x20 bytes in Pools. */
//CPP
#include "match/ctx.h"

/* the texts that stand before this function's own in the file, in the order of the DOL */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT", "COMPRESSED_PIXEL_FORMAT_DXT1",
    "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5", "COMPRESSED_PIXEL_FORMAT_COUNT",
};
extern "C" const char *D_80323264[6] = {
    "<", ">", "=", "<=", ">=", "!=",
};
extern "C" const char *D_8032327c[4] = {
    "+", "-", "*", "/",
};
static const char *earlierText[108] = {
    "GC_HW2_Release_Prefix.h", "names (%s) must begin with a..z",
    "names (%s) must only contain the letters a..z, the digits 0..9 and _", "true", "false", "%s multiply defined", " ",
    "\r\n", "ITEMS", "ACTIONS", "BOOL", "TPAGE", "TEXTURE", "SPRITE", "FLIPBOOK", "BUTTON", "SLIDER", "MENU",
    "main_menu", "titles", "LABEL", "NUM", "TEXT", "INT", "int_sfx_volume", "int_speech_volume", "int_music_volume",
    "int_cutscene_volume", "int_sound_system", "int_tv_system", "int_progressive", "int_x_offset", "int_y_offset", "IF",
    "SET", "EMITTER", "LINE", "la_slot_1_date", "la_slot_2_date", "la_slot_3_date", "la_slot_4_date", "la_slot_5_date",
    "la_slot_1_highscore", "la_slot_2_highscore", "la_slot_3_highscore", "la_slot_4_highscore", "la_slot_5_highscore",
    "la_slot_6_highscore", "la_slot_7_highscore", "la_player_highscore", "la_totaltime", "la_totalkills", "/" "/",
    "ANIMATE", "RESIZE", "RESIZE_SIMPLE", "ROTATE", "COLOUR", "SLEEP", "TRANSLATE_SIMPLE", "TRANSLATE", "LEVEL",
    "RESET_POS", "INC", "DEC", "FONT", "UP", "DOWN", "LEFT", "RIGHT", "TRIANGLE", "CROSS", "SQUARE", "CIRCLE", "START",
    "ANIMATE_FROM", "TRANSITION", "HIDE", "SHOW", "LOCK", "UNLOCK", "FOCUS", "RESET_SPARTAN", "REBOOT_TO_OS",
    "READ_MEMORY_CARD_Q", "FORMAT_CARD_Q", "LOAD_Q", "SAVE_Q", "LOAD_CONFIG_Q", "SAVE_CONFIG_Q", "READ_MEMORY_CARD",
    "FORMAT_CARD", "LOAD", "SAVE", "LOAD_CONFIG", "SAVE_CONFIG", "DELETE_SAVE", "PLAY_MPEG", "PLAY_LOOPED_MPEG",
    "PLAY_FULLSCREEN_MPEG", "STOP_MPEG", "STOP_SPEECH", "PLAY", "STREAM", "CHECK_REMOVAL", "END_CHECK", "$", "SPEAK",
};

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
extern "C" void WString_Concat(String *, const String *, const String *);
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
struct TexturePage; struct MenuItems; struct MenuPage; struct FlipbookWidget; struct MenuActions; struct NumberWidget;
struct NamedItem; struct TextureItem; struct LineWidget; struct SliderWidget; struct SpriteWidget; struct EmitterWidget;
struct Label;
struct TextWidget;
/* the lists the items come from; each writes out its own NewItem (801124ac .. 8011f1ec) */
#define LIST(Item, List) struct Item; struct List { Item *NewItem(); };
LIST(MenuItems, MenuItemsList)
LIST(MenuActions, MenuActionsList)
LIST(TexturePage, TexturePageList)
LIST(TextureItem, TextureItemList)
LIST(SpriteWidget, SpriteWidgetList)
LIST(FlipbookWidget, FlipbookWidgetList)
LIST(SliderWidget, SliderWidgetList)
LIST(MenuPage, MenuPageList)
LIST(NamedItem, NamedItemList)
LIST(NumberWidget, NumberWidgetList)
LIST(TextWidget, TextWidgetList)
LIST(EmitterWidget, EmitterWidgetList)
LIST(LineWidget, LineWidgetList)
#undef LIST
extern "C" FakeBool *NewItem__12FakeBoolListFv(PoolData *);
extern "C" FakeInt *NewItem__11FakeIntListFv(PoolData *);

extern "C" Widget **WidgetTable_Find(NameTable *, const String *);
extern "C" Items **MenuItemsTable_Find(NameTable *, const String *);
extern "C" FakeBool **FakeBoolTable_Find(NameTable *, const String *);
extern "C" FakeInt **FakeIntTable_Find(NameTable *, const String *);
extern "C" Label **LabelTable_Find(NameTable *, const String *);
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
    unsigned char accepted;
    Widget **widget;
    unsigned int i;
    unsigned int j;
    StringList *words;
    LineIterator lineIt;
    LineIterator lineIt2;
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
    /* First round: make the objects the lines name and file them under that name. */
    ScriptLineList_Begin(&first, &script->lines);
    ScriptLineIterator_Copy(&lineIt, &first);
    while (ScriptLineList_End(&end, &script->lines), lineIt.line != end.line) {
        script->lineBefore = script->line;
        script->line = lineIt.line->number;
        words = &lineIt.line->words;
        /* every plain number of a line becomes an int of that name and value, so that actions can use numbers like ints */
        for (count = 0; value = cnt__10StringListCFv(words), count < value; count = count + 1) {
            __ct__10UNI_STRINGFRC10UNI_STRING(&number, StringList_At(words, count));
            value = ScriptWord_GetByte(&number);
            __dt__10UNI_STRINGFv(&number, -1);
            if ((int)value != -1) {
                if (FakeIntTable_Find(&script->ints, StringList_At(words, count)) == 0) {
                    numberInt = NewItem__11FakeIntListFv(&script->pools->ints);
                    __as__10UNI_STRINGFRC10UNI_STRING(&numberInt->name, StringList_At(words, count));
                    insert__12FakeIntTableFRC10UNI_STRINGRCi(&script->ints, StringList_At(words, count), &numberInt);
                    numberInt->Set(value & 0xff);
                }
            }
        }
        count = cnt__10StringListCFv(words);
        if (count >= 2) {
            /* the line put together again; nothing here reads it */
            __ct__10UNI_STRINGFPCc(&text, "\r\n");
            for (i = 0; count = cnt__10StringListCFv(words), (unsigned short) i < count; i = i + 1) {
                __ct__10UNI_STRINGFPCc(&space, " ");
                WString_Concat(&spaced, StringList_At(words, i & 0xffff), &space);
                WString_Append(&text, &spaced);
                __dt__10UNI_STRINGFv(&spaced, -1);
                __dt__10UNI_STRINGFv(&space, -1);
            }
            if (eq(StringList_At(words, 0), (const signed char *)"ITEMS")) {
                __ct__10UNI_STRINGFRC10UNI_STRING(&itemsName, StringList_At(words, 1));
                accepted = Script_CheckNewName(script, &itemsName);
                __dt__10UNI_STRINGFv(&itemsName, -1);
                if (accepted == 0) {
                    __dt__10UNI_STRINGFv(&text, -1);
                    return 0;
                }
                newItems = (Items *)((MenuItemsList *)&script->pools->items)->NewItem();
                __as__10UNI_STRINGFRC10UNI_STRING(&newItems->name, StringList_At(words, 1));
                insert__14MenuItemsTableFRC10UNI_STRINGRCi(&script->items, StringList_At(words, 1), &newItems);
            } else if (eq(StringList_At(words, 0), (const signed char *)"ACTIONS")) {
                __ct__10UNI_STRINGFRC10UNI_STRING(&actionsName, StringList_At(words, 1));
                accepted = Script_CheckNewName(script, &actionsName);
                __dt__10UNI_STRINGFv(&actionsName, -1);
                if (accepted == 0) {
                    __dt__10UNI_STRINGFv(&text, -1);
                    return 0;
                }
                newActions = (Actions *)((MenuActionsList *)&script->pools->actions)->NewItem();
                __as__10UNI_STRINGFRC10UNI_STRING(&newActions->name, StringList_At(words, 1));
                insert__16MenuActionsTableFRC10UNI_STRINGRCi(&script->actions, StringList_At(words, 1), &newActions);
            } else if (eq(StringList_At(words, 0), (const signed char *)"BOOL")) {
                __ct__10UNI_STRINGFRC10UNI_STRING(&boolName, StringList_At(words, 1));
                accepted = Script_CheckNewName(script, &boolName);
                __dt__10UNI_STRINGFv(&boolName, -1);
                if (accepted == 0) {
                    __dt__10UNI_STRINGFv(&text, -1);
                    return 0;
                }
                newBool = NewItem__12FakeBoolListFv(&script->pools->bools);
                __as__10UNI_STRINGFRC10UNI_STRING(&newBool->name, StringList_At(words, 1));
                insert__13FakeBoolTableFRC10UNI_STRINGRCi(&script->bools, StringList_At(words, 1), &newBool);
            } else if (eq(StringList_At(words, 0), (const signed char *)"TPAGE")) {
                __ct__10UNI_STRINGFRC10UNI_STRING(&tpageName, StringList_At(words, 1));
                accepted = Script_CheckNewName(script, &tpageName);
                __dt__10UNI_STRINGFv(&tpageName, -1);
                if (accepted == 0) {
                    __dt__10UNI_STRINGFv(&text, -1);
                    return 0;
                }
                newTpage = (Page *)((TexturePageList *)&script->pools->pages)->NewItem();
                __as__10UNI_STRINGFRC10UNI_STRING(&newTpage->name, StringList_At(words, 1));
                insert__16TexturePageTableFRC10UNI_STRINGRCi(&script->pages, StringList_At(words, 1), &newTpage);
            } else if (eq(StringList_At(words, 0), (const signed char *)"TEXTURE")) {
                __ct__10UNI_STRINGFRC10UNI_STRING(&textureName, StringList_At(words, 1));
                accepted = Script_CheckNewName(script, &textureName);
                __dt__10UNI_STRINGFv(&textureName, -1);
                if (accepted == 0) {
                    __dt__10UNI_STRINGFv(&text, -1);
                    return 0;
                }
                newTexture = (Texture *)((TextureItemList *)&script->pools->textures)->NewItem();
                __as__10UNI_STRINGFRC10UNI_STRING(&newTexture->name, StringList_At(words, 1));
                insert__12TextureTableFRC10UNI_STRINGRCi(&script->textures, StringList_At(words, 1), &newTexture);
            } else if (eq(StringList_At(words, 0), (const signed char *)"SPRITE")) {
                __ct__10UNI_STRINGFRC10UNI_STRING(&spriteName, StringList_At(words, 1));
                accepted = Script_CheckNewName(script, &spriteName);
                __dt__10UNI_STRINGFv(&spriteName, -1);
                if (accepted == 0) {
                    __dt__10UNI_STRINGFv(&text, -1);
                    return 0;
                }
                newSprite = (Widget *)((SpriteWidgetList *)&script->pools->sprites)->NewItem();
                __as__10UNI_STRINGFRC10UNI_STRING(&newSprite->name, StringList_At(words, 1));
                insert__11WidgetTableFRC10UNI_STRINGRCi(&script->widgets, StringList_At(words, 1), &newSprite);
            } else if (eq(StringList_At(words, 0), (const signed char *)"FLIPBOOK")) {
                __ct__10UNI_STRINGFRC10UNI_STRING(&flipbookName, StringList_At(words, 1));
                accepted = Script_CheckNewName(script, &flipbookName);
                __dt__10UNI_STRINGFv(&flipbookName, -1);
                if (accepted == 0) {
                    __dt__10UNI_STRINGFv(&text, -1);
                    return 0;
                }
                newFlipbook = (Widget *)((FlipbookWidgetList *)&script->pools->flipbooks)->NewItem();
                __as__10UNI_STRINGFRC10UNI_STRING(&newFlipbook->name, StringList_At(words, 1));
                insert__11WidgetTableFRC10UNI_STRINGRCi(&script->widgets, StringList_At(words, 1), &newFlipbook);
            } else if (eq(StringList_At(words, 0), (const signed char *)"BUTTON")) {
                __ct__10UNI_STRINGFRC10UNI_STRING(&buttonName, StringList_At(words, 1));
                accepted = Script_CheckNewName(script, &buttonName);
                __dt__10UNI_STRINGFv(&buttonName, -1);
                if (accepted == 0) {
                    __dt__10UNI_STRINGFv(&text, -1);
                    return 0;
                }
                newButton = (Widget *)((SpriteWidgetList *)&script->pools->sprites)->NewItem();
                __as__10UNI_STRINGFRC10UNI_STRING(&newButton->name, StringList_At(words, 1));
                insert__11WidgetTableFRC10UNI_STRINGRCi(&script->widgets, StringList_At(words, 1), &newButton);
            } else if (eq(StringList_At(words, 0), (const signed char *)"SLIDER")) {
                __ct__10UNI_STRINGFRC10UNI_STRING(&sliderName, StringList_At(words, 1));
                accepted = Script_CheckNewName(script, &sliderName);
                __dt__10UNI_STRINGFv(&sliderName, -1);
                if (accepted == 0) {
                    __dt__10UNI_STRINGFv(&text, -1);
                    return 0;
                }
                newSlider = (Widget *)((SliderWidgetList *)&script->pools->sliders)->NewItem();
                __as__10UNI_STRINGFRC10UNI_STRING(&newSlider->name, StringList_At(words, 1));
                insert__11WidgetTableFRC10UNI_STRINGRCi(&script->widgets, StringList_At(words, 1), &newSlider);
            } else if (eq(StringList_At(words, 0), (const signed char *)"MENU")) {
                __ct__10UNI_STRINGFRC10UNI_STRING(&menuName, StringList_At(words, 1));
                accepted = Script_CheckNewName(script, &menuName);
                __dt__10UNI_STRINGFv(&menuName, -1);
                if (accepted == 0) {
                    __dt__10UNI_STRINGFv(&text, -1);
                    return 0;
                }
                newMenu = (Menu *)((MenuPageList *)&script->pools->menus)->NewItem();
                __as__10UNI_STRINGFRC10UNI_STRING(&newMenu->name, StringList_At(words, 1));
                insert__13MenuPageTableFRC10UNI_STRINGRCi(&script->menus, StringList_At(words, 1), &newMenu);
                /* the two menus the game looks for; without main_menu the script fails at the end */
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
                    accepted = Script_CheckNewName(script, &labelName2);
                    __dt__10UNI_STRINGFv(&labelName2, -1);
                    if (accepted == 0) {
                        __dt__10UNI_STRINGFv(&text, -1);
                        return 0;
                    }
                } else if (LabelTable_Find(&script->labels, StringList_At(words, 1)) != 0) {    /* a label may also be a number */
                    __dt__10UNI_STRINGFv(&text, -1);
                    return 0;
                }
                newLabel = (Label *)((NamedItemList *)&script->pools->labels)->NewItem();
                __as__10UNI_STRINGFRC10UNI_STRING(&newLabel->name, StringList_At(words, 1));
                insert__10LabelTableFRC10UNI_STRINGRCi(&script->labels, StringList_At(words, 1), &newLabel);
            } else if (eq(StringList_At(words, 0), (const signed char *)"NUM")) {
                __ct__10UNI_STRINGFRC10UNI_STRING(&numName, StringList_At(words, 1));
                accepted = Script_CheckNewName(script, &numName);
                __dt__10UNI_STRINGFv(&numName, -1);
                if ((accepted == 0) || (count = cnt__10StringListCFv(words), count < 6)) {
                    __dt__10UNI_STRINGFv(&text, -1);
                    return 0;
                }
                newNum = (Widget *)((NumberWidgetList *)&script->pools->nums)->NewItem();
                __as__10UNI_STRINGFRC10UNI_STRING(&newNum->name, StringList_At(words, 1));
                insert__11WidgetTableFRC10UNI_STRINGRCi(&script->widgets, StringList_At(words, 1), &newNum);
            } else if (eq(StringList_At(words, 0), (const signed char *)"TEXT")) {
                __ct__10UNI_STRINGFRC10UNI_STRING(&textName, StringList_At(words, 1));
                accepted = Script_CheckNewName(script, &textName);
                __dt__10UNI_STRINGFv(&textName, -1);
                if ((accepted == 0) || (count = cnt__10StringListCFv(words), count < 8)) {
                    __dt__10UNI_STRINGFv(&text, -1);
                    return 0;
                }
                newText = (Widget *)((TextWidgetList *)&script->pools->texts)->NewItem();
                __as__10UNI_STRINGFRC10UNI_STRING(&newText->name, StringList_At(words, 1));
                insert__11WidgetTableFRC10UNI_STRINGRCi(&script->widgets, StringList_At(words, 1), &newText);
            } else if (eq(StringList_At(words, 0), (const signed char *)"INT")) {
                __ct__10UNI_STRINGFRC10UNI_STRING(&intName, StringList_At(words, 1));
                accepted = Script_CheckNewName(script, &intName);
                __dt__10UNI_STRINGFv(&intName, -1);
                if (accepted == 0) {
                    __dt__10UNI_STRINGFv(&text, -1);
                    return 0;
                }
                /* nine ints live in Pools itself, where the game reads and sets them */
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
                /* IF and SET make nothing; the operator of a SET is looked at, but no error comes of it */
                if (!(eq(StringList_At(words, 0), (const signed char *)"IF") && (count = cnt__10StringListCFv(words), count >= 4) &&
                      (__ct__10UNI_STRINGFRC10UNI_STRING(&ifWord2, StringList_At(words, 2)), accepted = ScriptWord_IsComparison(&ifWord2),
                       __dt__10UNI_STRINGFv(&ifWord2, -1), accepted != 0))) {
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
                        accepted = Script_CheckNewName(script, &emitterName);
                        __dt__10UNI_STRINGFv(&emitterName, -1);
                        if (accepted == 0) {
                            __dt__10UNI_STRINGFv(&text, -1);
                            return 0;
                        }
                        newEmitter = (Widget *)((EmitterWidgetList *)&script->pools->emitters)->NewItem();
                        __as__10UNI_STRINGFRC10UNI_STRING(&newEmitter->name, StringList_At(words, 1));
                        insert__11WidgetTableFRC10UNI_STRINGRCi(&script->widgets, StringList_At(words, 1), &newEmitter);
                    } else if (eq(StringList_At(words, 0), (const signed char *)"LINE")) {
                        __ct__10UNI_STRINGFRC10UNI_STRING(&lineName, StringList_At(words, 1));
                        accepted = Script_CheckNewName(script, &lineName);
                        __dt__10UNI_STRINGFv(&lineName, -1);
                        if (accepted == 0) {
                            __dt__10UNI_STRINGFv(&text, -1);
                            return 0;
                        }
                        newLine = (Widget *)((LineWidgetList *)&script->pools->lines)->NewItem();
                        __as__10UNI_STRINGFRC10UNI_STRING(&newLine->name, StringList_At(words, 1));
                        insert__11WidgetTableFRC10UNI_STRINGRCi(&script->widgets, StringList_At(words, 1), &newLine);
                    }
                }
            }
            __dt__10UNI_STRINGFv(&text, -1);
        }
        ScriptLineIterator_Next(&lineIt);
    }
    /* What every script has without naming it: the bools true and false and the texts of the save slots and scores. */
    __ct__10UNI_STRINGFPCc(&trueKey, "true");
    known = FakeBoolTable_Find(&script->bools, &trueKey);
    __dt__10UNI_STRINGFv(&trueKey, -1);
    if (known == 0) {
        trueFlag = NewItem__12FakeBoolListFv(&script->pools->bools);
        __ct__10UNI_STRINGFPCc(&trueName, "true");
        insert__13FakeBoolTableFRC10UNI_STRINGRCi(&script->bools, &trueName, &trueFlag);
        __dt__10UNI_STRINGFv(&trueName, -1);
        trueFlag->value = 1;
    }
    __ct__10UNI_STRINGFPCc(&falseKey, "false");
    known = FakeBoolTable_Find(&script->bools, &falseKey);
    __dt__10UNI_STRINGFv(&falseKey, -1);
    if (known == 0) {
        falseFlag = NewItem__12FakeBoolListFv(&script->pools->bools);
        __ct__10UNI_STRINGFPCc(&falseName, "false");
        insert__13FakeBoolTableFRC10UNI_STRINGRCi(&script->bools, &falseName, &falseFlag);
        __dt__10UNI_STRINGFv(&falseName, -1);
        falseFlag->value = 0;
    }
    __ct__10UNI_STRINGFPCc(&slot1DateKey, "la_slot_1_date");
    known = LabelTable_Find(&script->labels, &slot1DateKey);
    __dt__10UNI_STRINGFv(&slot1DateKey, -1);
    if (known == 0) {
        slotDate1Label = (Label *)((NamedItemList *)&script->pools->labels)->NewItem();
        __ct__10UNI_STRINGFPCc(&slot1DateName, "la_slot_1_date");
        insert__10LabelTableFRC10UNI_STRINGRCi(&script->labels, &slot1DateName, &slotDate1Label);
        __dt__10UNI_STRINGFv(&slot1DateName, -1);
        slotDate1Label->text = script->pools->slotDate[0];
    }
    __ct__10UNI_STRINGFPCc(&slot2DateKey, "la_slot_2_date");
    known = LabelTable_Find(&script->labels, &slot2DateKey);
    __dt__10UNI_STRINGFv(&slot2DateKey, -1);
    if (known == 0) {
        slotDate2Label = (Label *)((NamedItemList *)&script->pools->labels)->NewItem();
        __ct__10UNI_STRINGFPCc(&slot2DateName, "la_slot_2_date");
        insert__10LabelTableFRC10UNI_STRINGRCi(&script->labels, &slot2DateName, &slotDate2Label);
        __dt__10UNI_STRINGFv(&slot2DateName, -1);
        slotDate2Label->text = script->pools->slotDate[1];
    }
    __ct__10UNI_STRINGFPCc(&slot3DateKey, "la_slot_3_date");
    known = LabelTable_Find(&script->labels, &slot3DateKey);
    __dt__10UNI_STRINGFv(&slot3DateKey, -1);
    if (known == 0) {
        slotDate3Label = (Label *)((NamedItemList *)&script->pools->labels)->NewItem();
        __ct__10UNI_STRINGFPCc(&slot3DateName, "la_slot_3_date");
        insert__10LabelTableFRC10UNI_STRINGRCi(&script->labels, &slot3DateName, &slotDate3Label);
        __dt__10UNI_STRINGFv(&slot3DateName, -1);
        slotDate3Label->text = script->pools->slotDate[2];
    }
    __ct__10UNI_STRINGFPCc(&slot4DateKey, "la_slot_4_date");
    known = LabelTable_Find(&script->labels, &slot4DateKey);
    __dt__10UNI_STRINGFv(&slot4DateKey, -1);
    if (known == 0) {
        slotDate4Label = (Label *)((NamedItemList *)&script->pools->labels)->NewItem();
        __ct__10UNI_STRINGFPCc(&slot4DateName, "la_slot_4_date");
        insert__10LabelTableFRC10UNI_STRINGRCi(&script->labels, &slot4DateName, &slotDate4Label);
        __dt__10UNI_STRINGFv(&slot4DateName, -1);
        slotDate4Label->text = script->pools->slotDate[3];
    }
    __ct__10UNI_STRINGFPCc(&slot5DateKey, "la_slot_5_date");
    known = LabelTable_Find(&script->labels, &slot5DateKey);
    __dt__10UNI_STRINGFv(&slot5DateKey, -1);
    if (known == 0) {
        slotDate5Label = (Label *)((NamedItemList *)&script->pools->labels)->NewItem();
        __ct__10UNI_STRINGFPCc(&slot5DateName, "la_slot_5_date");
        insert__10LabelTableFRC10UNI_STRINGRCi(&script->labels, &slot5DateName, &slotDate5Label);
        __dt__10UNI_STRINGFv(&slot5DateName, -1);
        slotDate5Label->text = script->pools->slotDate[4];
    }
    __ct__10UNI_STRINGFPCc(&slot1HighscoreKey, "la_slot_1_highscore");
    known = LabelTable_Find(&script->labels, &slot1HighscoreKey);
    __dt__10UNI_STRINGFv(&slot1HighscoreKey, -1);
    if (known == 0) {
        slotHighscore1Label = (Label *)((NamedItemList *)&script->pools->labels)->NewItem();
        __ct__10UNI_STRINGFPCc(&slot1HighscoreName, "la_slot_1_highscore");
        insert__10LabelTableFRC10UNI_STRINGRCi(&script->labels, &slot1HighscoreName, &slotHighscore1Label);
        __dt__10UNI_STRINGFv(&slot1HighscoreName, -1);
        slotHighscore1Label->text = script->pools->slotHighscore[0];
    }
    __ct__10UNI_STRINGFPCc(&slot2HighscoreKey, "la_slot_2_highscore");
    known = LabelTable_Find(&script->labels, &slot2HighscoreKey);
    __dt__10UNI_STRINGFv(&slot2HighscoreKey, -1);
    if (known == 0) {
        slotHighscore2Label = (Label *)((NamedItemList *)&script->pools->labels)->NewItem();
        __ct__10UNI_STRINGFPCc(&slot2HighscoreName, "la_slot_2_highscore");
        insert__10LabelTableFRC10UNI_STRINGRCi(&script->labels, &slot2HighscoreName, &slotHighscore2Label);
        __dt__10UNI_STRINGFv(&slot2HighscoreName, -1);
        slotHighscore2Label->text = script->pools->slotHighscore[1];
    }
    __ct__10UNI_STRINGFPCc(&slot3HighscoreKey, "la_slot_3_highscore");
    known = LabelTable_Find(&script->labels, &slot3HighscoreKey);
    __dt__10UNI_STRINGFv(&slot3HighscoreKey, -1);
    if (known == 0) {
        slotHighscore3Label = (Label *)((NamedItemList *)&script->pools->labels)->NewItem();
        __ct__10UNI_STRINGFPCc(&slot3HighscoreName, "la_slot_3_highscore");
        insert__10LabelTableFRC10UNI_STRINGRCi(&script->labels, &slot3HighscoreName, &slotHighscore3Label);
        __dt__10UNI_STRINGFv(&slot3HighscoreName, -1);
        slotHighscore3Label->text = script->pools->slotHighscore[2];
    }
    __ct__10UNI_STRINGFPCc(&slot4HighscoreKey, "la_slot_4_highscore");
    known = LabelTable_Find(&script->labels, &slot4HighscoreKey);
    __dt__10UNI_STRINGFv(&slot4HighscoreKey, -1);
    if (known == 0) {
        slotHighscore4Label = (Label *)((NamedItemList *)&script->pools->labels)->NewItem();
        __ct__10UNI_STRINGFPCc(&slot4HighscoreName, "la_slot_4_highscore");
        insert__10LabelTableFRC10UNI_STRINGRCi(&script->labels, &slot4HighscoreName, &slotHighscore4Label);
        __dt__10UNI_STRINGFv(&slot4HighscoreName, -1);
        slotHighscore4Label->text = script->pools->slotHighscore[3];
    }
    __ct__10UNI_STRINGFPCc(&slot5HighscoreKey, "la_slot_5_highscore");
    known = LabelTable_Find(&script->labels, &slot5HighscoreKey);
    __dt__10UNI_STRINGFv(&slot5HighscoreKey, -1);
    if (known == 0) {
        slotHighscore5Label = (Label *)((NamedItemList *)&script->pools->labels)->NewItem();
        __ct__10UNI_STRINGFPCc(&slot5HighscoreName, "la_slot_5_highscore");
        insert__10LabelTableFRC10UNI_STRINGRCi(&script->labels, &slot5HighscoreName, &slotHighscore5Label);
        __dt__10UNI_STRINGFv(&slot5HighscoreName, -1);
        slotHighscore5Label->text = script->pools->slotHighscore[4];
    }
    __ct__10UNI_STRINGFPCc(&slot6HighscoreKey, "la_slot_6_highscore");
    known = LabelTable_Find(&script->labels, &slot6HighscoreKey);
    __dt__10UNI_STRINGFv(&slot6HighscoreKey, -1);
    if (known == 0) {
        slotHighscore6Label = (Label *)((NamedItemList *)&script->pools->labels)->NewItem();
        __ct__10UNI_STRINGFPCc(&slot6HighscoreName, "la_slot_6_highscore");
        insert__10LabelTableFRC10UNI_STRINGRCi(&script->labels, &slot6HighscoreName, &slotHighscore6Label);
        __dt__10UNI_STRINGFv(&slot6HighscoreName, -1);
        slotHighscore6Label->text = script->pools->slotHighscore[5];
    }
    __ct__10UNI_STRINGFPCc(&slot7HighscoreKey, "la_slot_7_highscore");
    known = LabelTable_Find(&script->labels, &slot7HighscoreKey);
    __dt__10UNI_STRINGFv(&slot7HighscoreKey, -1);
    if (known == 0) {
        slotHighscore7Label = (Label *)((NamedItemList *)&script->pools->labels)->NewItem();
        __ct__10UNI_STRINGFPCc(&slot7HighscoreName, "la_slot_7_highscore");
        insert__10LabelTableFRC10UNI_STRINGRCi(&script->labels, &slot7HighscoreName, &slotHighscore7Label);
        __dt__10UNI_STRINGFv(&slot7HighscoreName, -1);
        slotHighscore7Label->text = script->pools->slotHighscore[6];
    }
    __ct__10UNI_STRINGFPCc(&playerHighscoreKey, "la_player_highscore");
    known = LabelTable_Find(&script->labels, &playerHighscoreKey);
    __dt__10UNI_STRINGFv(&playerHighscoreKey, -1);
    if (known == 0) {
        playerHighscoreLabel = (Label *)((NamedItemList *)&script->pools->labels)->NewItem();
        __ct__10UNI_STRINGFPCc(&playerHighscoreName, "la_player_highscore");
        insert__10LabelTableFRC10UNI_STRINGRCi(&script->labels, &playerHighscoreName, &playerHighscoreLabel);
        __dt__10UNI_STRINGFv(&playerHighscoreName, -1);
        playerHighscoreLabel->text = script->pools->playerHighscore;
    }
    __ct__10UNI_STRINGFPCc(&totaltimeKey, "la_totaltime");
    known = LabelTable_Find(&script->labels, &totaltimeKey);
    __dt__10UNI_STRINGFv(&totaltimeKey, -1);
    if (known == 0) {
        totalTimeLabel = (Label *)((NamedItemList *)&script->pools->labels)->NewItem();
        __ct__10UNI_STRINGFPCc(&totaltimeName, "la_totaltime");
        insert__10LabelTableFRC10UNI_STRINGRCi(&script->labels, &totaltimeName, &totalTimeLabel);
        __dt__10UNI_STRINGFv(&totaltimeName, -1);
        totalTimeLabel->text = script->pools->totalTime;
    }
    __ct__10UNI_STRINGFPCc(&totalkillsKey, "la_totalkills");
    known = LabelTable_Find(&script->labels, &totalkillsKey);
    __dt__10UNI_STRINGFv(&totalkillsKey, -1);
    if (known == 0) {
        totalKillsLabel = (Label *)((NamedItemList *)&script->pools->labels)->NewItem();
        __ct__10UNI_STRINGFPCc(&totalkillsName, "la_totalkills");
        insert__10LabelTableFRC10UNI_STRINGRCi(&script->labels, &totalkillsName, &totalKillsLabel);
        __dt__10UNI_STRINGFv(&totalkillsName, -1);
        totalKillsLabel->text = script->pools->totalKills;
    }
    script->lineBefore = 0;
    script->line = 0;
    /* Second round: the ITEMS lines, now that all widgets are known. A list named in another list is copied into it. */
    ScriptLineList_Begin(&first2, &script->lines);
    ScriptLineIterator_Copy(&lineIt2, &first2);
    while (ScriptLineList_End(&end2, &script->lines), lineIt2.line != end2.line) {
        script->lineBefore = script->line;
        script->line = lineIt2.line->number;
        words = &lineIt2.line->words;
        __ct__10UNI_STRINGFPCc(&text2, "\r\n");
        for (i = 0; count = cnt__10StringListCFv(words), (unsigned short) i < count; i = i + 1) {
            __ct__10UNI_STRINGFPCc(&space2, " ");
            WString_Concat(&spaced2, StringList_At(words, i & 0xffff), &space2);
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
                    if (StringList_HasAtLeast(words, 3) && (WidgetTable_Find(&script->widgets, StringList_At(words, 2)) != 0 ||
                                                   MenuItemsTable_Find(&script->items, StringList_At(words, 2)) != 0)) {
                        __as__10UNI_STRINGFRC10UNI_STRING(&items->name, StringList_At(words, 1));
                        for (j = 2; count = cnt__10StringListCFv(words), (unsigned short)j < count; j = j + 1) {
                            Items **list = 0;
                            widget = WidgetTable_Find(&script->widgets, StringList_At(words, i = j & 0xffff));
                            if (widget == 0) {
                                list = MenuItemsTable_Find(&script->items, StringList_At(words, i));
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
        ScriptLineIterator_Next(&lineIt2);
    }
    return script->mainMenu != 0;
}

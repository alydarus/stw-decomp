/* 8010e688 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Script_FillObjects; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra); alydarus (AI-generated: Claude Opus 5.6) */
/* Second pass over a menu script (after 801081d4 has made the objects): each line fills in the object it names, and the lines
   UP .. START and the action lines after a MENU, a widget or ACTIONS add actions (8010c1ec) to it.
   Evidence: Script, its tables and pools: 80106b3c, 801081d4. Classes by their constructors and by the code that uses them:
   Widget 80102478, 80105cb8, 800ef4bc; Flipbook 800f5c9c; Slider 800efa34; Number 800f0cec; Emitter 800f0458; Menu 8011342c;
   Page 8011200c; Texture 80111fd4 and 800ef4bc; FakeBool 800f4728; FakeInt 800f5424. TextTable is
   known only by the call here. In a class xNN is an offset. */
/* 8010ec04 calls the same TextManager method as 80073328, with the localised flag set. */
//CPP
#include "match/ctx.h"

/* the texts that stand before this function's own in the file, in the order of the DOL */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT", "COMPRESSED_PIXEL_FORMAT_DXT1",
    "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5", "COMPRESSED_PIXEL_FORMAT_COUNT",
};
static const char *comparisonName[6] = {
    "<", ">", "=", "<=", ">=", "!=",
};
static const char *operatorName[4] = {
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
extern const char D_80323258[];    /* "fe_menu.cpp" */

struct Text;
struct String { Text *text; };    /* counted wide string (80007f3c, 80007d68, 80007e84, 80007fb4) */
struct StringList { String *data; StringList *next, *prev; unsigned int room, count; };    /* 800f6cf4 */
struct Line { int number; StringList words; };
struct LineList { int x0[5]; };
struct LineIterator { Line *line; int x4[4]; };    /* 80115240, 801123e8, 80112424 */

struct Action;
struct ActionList { Action **data; ActionList *next, *prev; unsigned int room, count; int *Append(const int &v); };    /* 80111704, 80111b1c */
/* one action for each pad button, in the order UP, DOWN, LEFT, RIGHT, TRIANGLE, CROSS, SQUARE, CIRCLE, START */
struct ButtonActions { Action *up, *down, *left, *right, *triangle, *cross, *square, *circle, *start, *x24; };

/* sheet of textures; every sprite drawn from it takes the next slot (800ef4bc finds a sprite by slot / 16 and slot % 16) */
struct Page { String name, file; unsigned short slots; signed char id; int xc; };
struct Texture { String name; Page *page; unsigned short x, y, width, height; };
struct Label { String name; const char *text; };
struct FakeBool { String name; unsigned char value; int key; virtual void Set(unsigned char); };
struct FakeInt { String name; unsigned char value; int key; virtual void Set(unsigned char); };    /* 800f5424 */
struct Pools;

struct Frame { Texture *texture; unsigned short time, slot; };    /* 800f5c9c, 80112204 */
struct FrameList { Frame *data; FrameList *next, *prev; unsigned int room, count; };

/* something on a menu page; positions, sizes, angle and colour are 16.16 fixed point (80102478, 800ef4bc) */
struct Widget {
    int homeX, homeY;    /* 80105cb8 resets a widget to them */
    int x, y, z;
    char p14[0x2c - 0x14];
    int width, height;
    union {
        int angle;
        int align;    /* NUM and TEXT: 1..9 (800f0cec) */
    };
    char p38[0x80 - 0x38];
    String name;
    char p84[4];
    ButtonActions actions;
    char pb0[0xd4 - 0xb0];
    Texture *textures[4];    /* plain and selected, two of each (800ef4bc) */
    unsigned short slots[4];
    void *vtable;
};
struct Flipbook : Widget { FrameList frames; int frame, ticks; };    /* 800f5c9c */
struct Slider : Widget { int stepX, stepY; FakeInt *value; };    /* 800efa34 */
struct Number : Widget { FakeInt *counter; int font; };    /* 800f0cec */
struct TextWidget : Widget {
    Label *labels[4];
    FakeInt *counters[4];
    Pools *pools;
    char p114[0x120 - 0x114];
    int font;
};
/* a fountain of sprites, names after the use in 800f0458 */
struct Emitter : Widget {
    int angleSpread, speed, speedSpread, accelX, accelY, spin, spinSpread;
    unsigned int lifeTime, fadeTime;
    int timeSpread;
    unsigned int count;
    unsigned int burst;
    unsigned short *life, *fade;
    int *spriteX, *spriteY, *spriteAngle, *alpha, *speedX, *speedY, *spriteSpin, *alphaStep;
};

struct WidgetList { Widget **data; WidgetList *next, *prev; unsigned int room, count; };
struct WidgetIterator { Widget **widget; int x4[4]; };    /* 800fff54, 800ffef8, 800ffde0, 800ffe68 */
struct Items { String name; WidgetList widgets; };
struct Actions { char p0[0x10]; String name; ActionList list; };
struct Menu { String name; WidgetList widgets; ActionList actions; char p2c[0x40 - 0x2c]; ButtonActions buttons; Pools *pools; };

struct TextTable { char p0[8]; virtual void g0(); virtual int IndexOf(const char *name); char pc[0x20 - 0xc]; const char **texts; };
struct Pools { char p0[0x288]; TextTable *texts; };    /* see 801081d4 */
struct NameTable { unsigned int size; void *entry; int functors; String freeKey, removedKey; };
struct Found { NameTable *table; String key; };    /* a table with the name to look up in it (801246fc, 80124540) */
/* 80106b3c, 801081d4 */
struct Script {
    Menu *mainMenu, *titles;
    Pools *pools;
    int lineBefore, line;
    NameTable widgets, items, actions, bools, ints, menus, pages, textures, labels, names;
    LineList lines;
    /* what the lines read last belong to */
    Widget *widget;
    ActionList *actionList;
    ButtonActions *buttons;
    int fonts;
};

struct TextManager {
    int language;
    char p4[4];
    int fontCount;
    void *fonts[4];
    int LoadFont(const char *name, unsigned int idx, bool localised);
};
/* Widget::align: where a text stands at its place, laid out like a number pad (Draw in 800f124c) */
enum { ALIGN_FIRST = 1, ALIGN_CENTRE = 5, ALIGN_TOP_LEFT = 7, ALIGN_LAST = 9 };
enum { FIXED_SHIFT = 16 };      /* a whole number of the script to 16.16 fixed point */
enum { LAST_FONT = 3 };         /* TextManager::fonts has four places */
enum { PLAIN_NUMBER_SIZE = 0x200000 };    /* 32.0, for a NUM without a size */
extern TextManager D_80361bf8;
extern char D_80365d8c[];

extern "C" void __ct__10UNI_STRINGFPCc(String *, const char *);
extern "C" void __as__10UNI_STRINGFRC10UNI_STRING(String *, const String *);
extern "C" void __ct__10UNI_STRINGFRC10UNI_STRING(String *, const String *);
extern "C" void __dt__10UNI_STRINGFv(String *, int);
extern "C" void toInt__10UNI_STRINGCFPi(const String *, unsigned int *);    /* reads a number without sign */
extern "C" void WString_Append(String *, const String *);
extern "C" void WString_Concat(String *, const String *, const String *);
extern "C" void at__10UNI_STRINGCFUs(unsigned short *, const String *, int);    /* one character */
extern "C" const unsigned short *c_str__10UNI_STRINGFv(const String *);
extern "C" unsigned int cnt__10StringListCFv(const StringList *);    /* number of words */
extern "C" unsigned char StringList_HasAtLeast(const StringList *, int);    /* at least so many words? */
extern "C" unsigned char StringList_IsBoolAt(const StringList *, int);
extern "C" unsigned char StringList_IsByteAt(const StringList *, int);
extern "C" unsigned char StringList_IsInt16At(const StringList *, int);
extern "C" const String *StringList_At(const StringList *, int);    /* one word */
extern "C" int ScriptWord_GetByte(const String *);    /* the number a word stands for, or -1 */
extern "C" void WideText_ToChars(char *, const unsigned short *);
extern "C" void WString_ToSignedInt(const String *, int *);    /* reads a number */
extern "C" unsigned char WString_EqualsChars(const String *, const char *);    /* equal? */
extern "C" void *Memory_Alloc(int, const char *, const char *, int, int);

extern "C" void ScriptLineList_Begin(LineIterator *, LineList *);
extern "C" void ScriptLineIterator_Copy(LineIterator *, const LineIterator *);
extern "C" void ScriptLineList_End(LineIterator *, LineList *);
extern "C" void ScriptLineIterator_Next(LineIterator *);
extern "C" void Begin__10WidgetListCFv(WidgetIterator *, WidgetList *);
extern "C" void __ct__14WidgetIteratorFRC14WidgetIterator(WidgetIterator *, const WidgetIterator *);
extern "C" void End__10WidgetListCFv(WidgetIterator *, WidgetList *);
extern "C" void __pp__14WidgetIteratorFv(WidgetIterator *);

extern "C" unsigned char Script_ParseActions(Script *, Action **, const StringList *, int);
extern "C" Action **NewItem__10ActionListFv(ActionList *);
struct S8;    /* the 8 bytes of a Frame */
struct FlipbookFrameList { S8 *Append(const S8 &v); };    /* written out at 8011f568 */
extern "C" void MenuPage_AddWidget(Menu *, Widget *);
extern "C" Frame *FlipbookFrame_ctor(Frame *, Texture *, int, int);
extern "C" unsigned int FlipbookFrameList_Count(const FrameList *);
extern "C" Frame *FlipbookFrameList_At(FrameList *, int);
extern "C" int Find__7PageSetFPCc(const void *, const char *);

extern "C" Widget **WidgetTable_Find(NameTable *, const String *);
extern "C" Items **MenuItemsTable_Find(NameTable *, const String *);
extern "C" FakeInt **FakeIntTable_Find(NameTable *, const String *);
extern "C" Label **LabelTable_Find(NameTable *, const String *);
extern "C" Page **TexturePageTable_Find(NameTable *, const String *);
extern "C" Texture **TextureTable_Find(NameTable *, const String *);
extern "C" void *ActionTable_Find(NameTable *, const String *);
/* table[name]: make the pair, look it up, give the name back; one set for each table */
extern "C" void FakeBoolLookup_ctor(Found *, NameTable *, const String *);
extern "C" FakeBool *FakeBoolLookup_Get(Found *);
extern "C" void FakeBoolLookup_dtor(Found *, int);
extern "C" void FakeIntLookup_ctor(Found *, NameTable *, const String *);
extern "C" FakeInt *FakeIntLookup_Get(Found *);
extern "C" void FakeIntLookup_dtor(Found *, int);
extern "C" void MenuPageLookup_ctor(Found *, NameTable *, const String *);
extern "C" Menu *MenuPageLookup_Get(Found *);
extern "C" void MenuPageLookup_dtor(Found *, int);
extern "C" void TexturePageLookup_ctor(Found *, NameTable *, const String *);
extern "C" Page *TexturePageLookup_Get(Found *);
extern "C" void TexturePageLookup_dtor(Found *, int);
extern "C" void TextureLookup_ctor(Found *, NameTable *, const String *);
extern "C" Texture *TextureLookup_Get(Found *);
extern "C" void TextureLookup_dtor(Found *, int);
extern "C" void WidgetLookup_ctor(Found *, NameTable *, const String *);
extern "C" Widget *WidgetLookup_Get(Found *);
extern "C" void WidgetLookup_dtor(Found *, int);
extern "C" void LabelLookup_ctor(Found *, NameTable *, const String *);
extern "C" Label *LabelLookup_Get(Found *);
extern "C" void LabelLookup_dtor(Found *, int);
extern "C" void MenuActionsLookup_ctor(Found *, NameTable *, const String *);
extern "C" Actions *MenuActionsLookup_Get(Found *);
extern "C" void MenuActionsLookup_dtor(Found *, int);

extern "C" int Script_FillObjects(Script *script)
{
    unsigned int count;
    Actions *actions;
    Emitter *emitter;
    Widget *lineWidget;
    TextWidget *textWidget;
    Number *num;
    Label *label;
    Slider *slider;
    Texture *texture;
    Page *page;
    Menu *menu;
    FakeInt *number;
    FakeBool *flag;
    unsigned int i;
    StringList *words;
    unsigned int word;
    char fontName[256];
    char pageFile[256];
    char textName[256];
    LineIterator lineIt;
    WidgetIterator member;
    LineIterator begin;
    WidgetIterator firstMember;
    WidgetIterator endMember;
    LineIterator end;
    Found boolKey;
    Found intKey;
    Found menuKey;
    Found tpageKey;
    Found textureKey;
    Found spriteKey;
    Found flipbookKey;
    Frame frame;
    Found buttonKey;
    Found sliderKey;
    Found sliderValueKey;
    Found labelKey;
    Found numKey;
    Found textKey;
    Found lineKey;
    Found emitterKey;
    Found actionsKey;
    String text;
    int x;
    int y;
    int width;
    int height;
    int time;
    String space;
    String spaced;
    String boolNumber;
    String intValue;
    String intNumber;
    unsigned short first[2];
    script->lineBefore = 0;
    script->line = 0;
    ScriptLineList_Begin(&begin, &script->lines);
    ScriptLineIterator_Copy(&lineIt, &begin);
    while (ScriptLineList_End(&end, &script->lines), lineIt.line != end.line) {
        script->lineBefore = script->line;
        script->line = lineIt.line->number;
        words = &lineIt.line->words;
        /* the line put together again; nothing here reads it */
        __ct__10UNI_STRINGFPCc(&text, "\r\n");
        for (word = 0; count = cnt__10StringListCFv(words), (unsigned short)word < count; word = word + 1) {
            __ct__10UNI_STRINGFPCc(&space, " ");
            WString_Concat(&spaced, StringList_At(words, word & 0xffff), &space);
            WString_Append(&text, &spaced);
            __dt__10UNI_STRINGFv(&spaced, -1);
            __dt__10UNI_STRINGFv(&space, -1);
        }
        if (cnt__10StringListCFv(words) != 0) {
            if (WString_EqualsChars(StringList_At(words, 0), "/" "/") == 0) {
                if (WString_EqualsChars(StringList_At(words, 0), "ITEMS") == 0) {
                    if (WString_EqualsChars(StringList_At(words, 0), "BOOL")) {
                        /* BOOL name true|false [key] */
                        FakeBoolLookup_ctor(&boolKey, &script->bools, StringList_At(words, 1));
                        flag = FakeBoolLookup_Get(&boolKey);
                        FakeBoolLookup_dtor(&boolKey, -1);
                        if (StringList_HasAtLeast(words, 3) && StringList_IsBoolAt(words, 2)) {
                            __as__10UNI_STRINGFRC10UNI_STRING(&flag->name, StringList_At(words, 1));
                            flag->Set(WString_EqualsChars(StringList_At(words, 2), "true"));
                            if (3 < cnt__10StringListCFv(words)) {
                                __ct__10UNI_STRINGFRC10UNI_STRING(&boolNumber, StringList_At(words, 3));
                                flag->key = ScriptWord_GetByte(&boolNumber);
                                __dt__10UNI_STRINGFv(&boolNumber, -1);
                            }
                        } else {
                            __dt__10UNI_STRINGFv(&text, -1);
                            return 0;
                        }
                    } else if (WString_EqualsChars(StringList_At(words, 0), "INT")) {
                        /* INT name value [key] */
                        FakeIntLookup_ctor(&intKey, &script->ints, StringList_At(words, 1));
                        number = FakeIntLookup_Get(&intKey);
                        FakeIntLookup_dtor(&intKey, -1);
                        if (StringList_HasAtLeast(words, 3) && StringList_IsByteAt(words, 2)) {
                            __as__10UNI_STRINGFRC10UNI_STRING(&number->name, StringList_At(words, 1));
                            __ct__10UNI_STRINGFRC10UNI_STRING(&intValue, StringList_At(words, 2));
                            number->value = ScriptWord_GetByte(&intValue);
                            __dt__10UNI_STRINGFv(&intValue, -1);
                            if (3 < cnt__10StringListCFv(words)) {
                                __ct__10UNI_STRINGFRC10UNI_STRING(&intNumber, StringList_At(words, 3));
                                number->key = ScriptWord_GetByte(&intNumber);
                                __dt__10UNI_STRINGFv(&intNumber, -1);
                            }
                        } else {
                            __dt__10UNI_STRINGFv(&text, -1);
                            return 0;
                        }
                    } else if (WString_EqualsChars(StringList_At(words, 0), "MENU")) {
                        /* MENU name widget|items ...: the lines after it give its actions and buttons */
                        MenuPageLookup_ctor(&menuKey, &script->menus, StringList_At(words, 1));
                        menu = MenuPageLookup_Get(&menuKey);
                        MenuPageLookup_dtor(&menuKey, -1);
                        menu->pools = script->pools;
                        script->actionList = &menu->actions;
                        script->buttons = &menu->buttons;
                        if (StringList_HasAtLeast(words, 2)) {
                            __as__10UNI_STRINGFRC10UNI_STRING(&menu->name, StringList_At(words, 1));
                            for (word = 2; count = cnt__10StringListCFv(words), (word & 0xffff) < count; word = word + 1) {
                                unsigned short index = word;
                                Items **items = MenuItemsTable_Find(&script->items, StringList_At(words, index));
                                if (items) {
                                    Begin__10WidgetListCFv(&firstMember, &(*items)->widgets);
                                    __ct__14WidgetIteratorFRC14WidgetIterator(&member, &firstMember);
                                    while (End__10WidgetListCFv(&endMember, &(*items)->widgets), member.widget != endMember.widget) {
                                        MenuPage_AddWidget(menu, *member.widget);
                                        __pp__14WidgetIteratorFv(&member);
                                    }
                                } else {
                                    Widget **widget = WidgetTable_Find(&script->widgets, StringList_At(words, index));
                                    if (widget) {
                                        MenuPage_AddWidget(menu, *widget);
                                    } else {
                                        __dt__10UNI_STRINGFv(&text, -1);
                                        return 0;
                                    }
                                }
                            }
                        } else {
                            __dt__10UNI_STRINGFv(&text, -1);
                            return 0;
                        }
                    } else if (WString_EqualsChars(StringList_At(words, 0), "FONT")) {
                        /* FONT file: fonts are numbered in the order of their lines */
                        WideText_ToChars(fontName, c_str__10UNI_STRINGFv(StringList_At(words, 1)));
                        int font = script->fonts;
                        script->fonts = font + 1;
                        D_80361bf8.LoadFont(fontName, font, true);
                    } else if (WString_EqualsChars(StringList_At(words, 0), "TPAGE")) {
                        /* TPAGE name file */
                        TexturePageLookup_ctor(&tpageKey, &script->pages, StringList_At(words, 1));
                        page = TexturePageLookup_Get(&tpageKey);
                        TexturePageLookup_dtor(&tpageKey, -1);
                        if (StringList_HasAtLeast(words, 3)) {
                            __as__10UNI_STRINGFRC10UNI_STRING(&page->name, StringList_At(words, 1));
                            __as__10UNI_STRINGFRC10UNI_STRING(&page->file, StringList_At(words, 2));
                            WideText_ToChars(pageFile, c_str__10UNI_STRINGFv(&page->name));
                            page->id = Find__7PageSetFPCc(D_80365d8c + 0xcc, pageFile);
                        } else {
                            __dt__10UNI_STRINGFv(&text, -1);
                            return 0;
                        }
                    } else if (WString_EqualsChars(StringList_At(words, 0), "TEXTURE")) {
                        /* TEXTURE name tpage x y width height */
                        TextureLookup_ctor(&textureKey, &script->textures, StringList_At(words, 1));
                        texture = TextureLookup_Get(&textureKey);
                        TextureLookup_dtor(&textureKey, -1);
                        if (StringList_HasAtLeast(words, 7) && StringList_IsInt16At(words, 3) && StringList_IsInt16At(words, 4) && StringList_IsInt16At(words, 5) && StringList_IsInt16At(words, 6)) {
                            __as__10UNI_STRINGFRC10UNI_STRING(&texture->name, StringList_At(words, 1));
                            Page **sheet = TexturePageTable_Find(&script->pages, StringList_At(words, 2));
                            if (sheet == 0) {
                                __dt__10UNI_STRINGFv(&text, -1);
                                return 0;
                            }
                            texture->page = *sheet;
                            x = 0;
                            WString_ToSignedInt(StringList_At(words, 3), &x);
                            texture->x = (short)x;
                            y = 0;
                            WString_ToSignedInt(StringList_At(words, 4), &y);
                            texture->y = (short)y;
                            width = 0;
                            WString_ToSignedInt(StringList_At(words, 5), &width);
                            texture->width = (short)width;
                            height = 0;
                            WString_ToSignedInt(StringList_At(words, 6), &height);
                            texture->height = (short)height;
                        } else {
                            __dt__10UNI_STRINGFv(&text, -1);
                            return 0;
                        }
                    } else if (WString_EqualsChars(StringList_At(words, 0), "SPRITE")) {
                        /* SPRITE name texture x y width height [angle] [z] */
                        WidgetLookup_ctor(&spriteKey, &script->widgets, StringList_At(words, 1));
                        script->widget = WidgetLookup_Get(&spriteKey);
                        WidgetLookup_dtor(&spriteKey, -1);
                        script->buttons = &script->widget->actions;
                        if (StringList_HasAtLeast(words, 7) && StringList_IsInt16At(words, 3) && StringList_IsInt16At(words, 4) && StringList_IsInt16At(words, 5) && StringList_IsInt16At(words, 6)) {
                            __as__10UNI_STRINGFRC10UNI_STRING(&script->widget->name, StringList_At(words, 1));
                            Texture **found = TextureTable_Find(&script->textures, StringList_At(words, 2));
                            if (found == 0) {
                                __dt__10UNI_STRINGFv(&text, -1);
                                return 0;
                            }
                            Texture *texture = *found;
                            script->widget->textures[3] = texture;
                            script->widget->textures[2] = texture;
                            script->widget->textures[1] = texture;
                            script->widget->textures[0] = texture;
                            WString_ToSignedInt(StringList_At(words, 3), &script->widget->x);
                            script->widget->x = script->widget->x << FIXED_SHIFT;
                            script->widget->homeX = script->widget->x;
                            WString_ToSignedInt(StringList_At(words, 4), &script->widget->y);
                            script->widget->y = script->widget->y << FIXED_SHIFT;
                            script->widget->homeY = script->widget->y;
                            WString_ToSignedInt(StringList_At(words, 5), &script->widget->width);
                            script->widget->width = script->widget->width << FIXED_SHIFT;
                            WString_ToSignedInt(StringList_At(words, 6), &script->widget->height);
                            script->widget->height = script->widget->height << FIXED_SHIFT;
                            if (cnt__10StringListCFv(words) > 7 && StringList_IsInt16At(words, 7)) {
                                WString_ToSignedInt(StringList_At(words, 7), &script->widget->angle);
                                script->widget->angle = script->widget->angle << FIXED_SHIFT;
                            } else {
                                script->widget->angle = 0;
                            }
                            if (cnt__10StringListCFv(words) > 8 && StringList_IsInt16At(words, 8)) {
                                WString_ToSignedInt(StringList_At(words, 8), &script->widget->z);
                            } else {
                                script->widget->z = 0;
                            }
                            unsigned short slot = (*found)->page->slots;
                            script->widget->textures[3]->page->slots = slot;
                            script->widget->slots[3] = slot;
                            script->widget->slots[2] = slot;
                            script->widget->slots[1] = slot;
                            script->widget->slots[0] = slot;
                            (*found)->page->slots = (*found)->page->slots + 1;
                        } else {
                            __dt__10UNI_STRINGFv(&text, -1);
                            return 0;
                        }
                    } else if (WString_EqualsChars(StringList_At(words, 0), "FLIPBOOK")) {
                        /* FLIPBOOK name x y width height [angle] [z] texture ticks [texture ticks ...] */
                        WidgetLookup_ctor(&flipbookKey, &script->widgets, StringList_At(words, 1));
                        script->widget = WidgetLookup_Get(&flipbookKey);
                        WidgetLookup_dtor(&flipbookKey, -1);
                        script->buttons = &script->widget->actions;
                        if (StringList_HasAtLeast(words, 8) && StringList_IsInt16At(words, 2) && StringList_IsInt16At(words, 3) && StringList_IsInt16At(words, 4) && StringList_IsInt16At(words, 5)) {
                            Flipbook *flipbook = (Flipbook *)script->widget;
                            __as__10UNI_STRINGFRC10UNI_STRING(&script->widget->name, StringList_At(words, 1));
                            WString_ToSignedInt(StringList_At(words, 2), &script->widget->x);
                            script->widget->x = script->widget->x << FIXED_SHIFT;
                            script->widget->homeX = script->widget->x;
                            WString_ToSignedInt(StringList_At(words, 3), &script->widget->y);
                            script->widget->y = script->widget->y << FIXED_SHIFT;
                            script->widget->homeY = script->widget->y;
                            WString_ToSignedInt(StringList_At(words, 4), &script->widget->width);
                            script->widget->width = script->widget->width << FIXED_SHIFT;
                            WString_ToSignedInt(StringList_At(words, 5), &script->widget->height);
                            unsigned int next = 6;
                            script->widget->height = script->widget->height << FIXED_SHIFT;
                            if (cnt__10StringListCFv(words) > 6 && StringList_IsInt16At(words, 6)) {
                                WString_ToSignedInt(StringList_At(words, 6), &script->widget->angle);
                                next = 7;
                                script->widget->angle = script->widget->angle << FIXED_SHIFT;
                            } else {
                                script->widget->angle = 0;
                            }
                            if (cnt__10StringListCFv(words) > (unsigned short)next && StringList_IsInt16At(words, (unsigned short)next)) {
                                WString_ToSignedInt(StringList_At(words, (unsigned short)next), &script->widget->z);
                                next = next + 1;
                            } else {
                                script->widget->z = 0;
                            }
                            while (cnt__10StringListCFv(words) >= (unsigned short)next + 2 && TextureTable_Find(&script->textures, StringList_At(words, (unsigned short)next)) != 0 && StringList_IsInt16At(words, (unsigned short)next + 1)) {
                                Texture **found = TextureTable_Find(&script->textures, StringList_At(words, (unsigned short)next));
                                time = 0;
                                WString_ToSignedInt(StringList_At(words, (unsigned short)next + 1), &time);
                                Texture *texture = *found;
                                unsigned short ticks = time;
                                Page *sheet = texture->page;
                                ((FlipbookFrameList *)&flipbook->frames)->Append(*(const S8 *)FlipbookFrame_ctor(&frame, texture, ticks, sheet->slots++));
                                next = next + 2;
                            }
                            if (FlipbookFrameList_Count(&flipbook->frames) == 0) {
                                __dt__10UNI_STRINGFv(&text, -1);
                                return 0;
                            }
                            Texture *firstTexture = FlipbookFrameList_At(&flipbook->frames, 0)->texture;
                            script->widget->textures[3] = firstTexture;
                            script->widget->textures[2] = firstTexture;
                            script->widget->textures[1] = firstTexture;
                            script->widget->textures[0] = firstTexture;
                        } else {
                            __dt__10UNI_STRINGFv(&text, -1);
                            return 0;
                        }
                    } else if (WString_EqualsChars(StringList_At(words, 0), "BUTTON")) {
                        /* BUTTON name texture texture texture texture x y width height [angle] [z] */
                        WidgetLookup_ctor(&buttonKey, &script->widgets, StringList_At(words, 1));
                        script->widget = WidgetLookup_Get(&buttonKey);
                        WidgetLookup_dtor(&buttonKey, -1);
                        script->buttons = &script->widget->actions;
                        if (StringList_HasAtLeast(words, 10) && StringList_IsInt16At(words, 6) && StringList_IsInt16At(words, 7) && StringList_IsInt16At(words, 8) && StringList_IsInt16At(words, 9)) {
                            __as__10UNI_STRINGFRC10UNI_STRING(&script->widget->name, StringList_At(words, 1));
                            Texture **texture = TextureTable_Find(&script->textures, StringList_At(words, 2));
                            if (texture == 0) {
                                __dt__10UNI_STRINGFv(&text, -1);
                                return 0;
                            }
                            script->widget->textures[0] = *texture;
                            texture = TextureTable_Find(&script->textures, StringList_At(words, 3));
                            if (texture == 0) {
                                __dt__10UNI_STRINGFv(&text, -1);
                                return 0;
                            }
                            script->widget->textures[1] = *texture;
                            texture = TextureTable_Find(&script->textures, StringList_At(words, 4));
                            if (texture == 0) {
                                __dt__10UNI_STRINGFv(&text, -1);
                                return 0;
                            }
                            script->widget->textures[2] = *texture;
                            texture = TextureTable_Find(&script->textures, StringList_At(words, 5));
                            if (texture == 0) {
                                __dt__10UNI_STRINGFv(&text, -1);
                                return 0;
                            }
                            script->widget->textures[3] = *texture;
                            WString_ToSignedInt(StringList_At(words, 6), &script->widget->x);
                            script->widget->x = script->widget->x << FIXED_SHIFT;
                            script->widget->homeX = script->widget->x;
                            WString_ToSignedInt(StringList_At(words, 7), &script->widget->y);
                            script->widget->y = script->widget->y << FIXED_SHIFT;
                            script->widget->homeY = script->widget->y;
                            WString_ToSignedInt(StringList_At(words, 8), &script->widget->width);
                            script->widget->width = script->widget->width << FIXED_SHIFT;
                            WString_ToSignedInt(StringList_At(words, 9), &script->widget->height);
                            script->widget->height = script->widget->height << FIXED_SHIFT;
                            if (cnt__10StringListCFv(words) > 10 && StringList_IsInt16At(words, 10)) {
                                WString_ToSignedInt(StringList_At(words, 10), &script->widget->angle);
                                script->widget->angle = script->widget->angle << FIXED_SHIFT;
                            } else {
                                script->widget->angle = 0;
                            }
                            if (cnt__10StringListCFv(words) > 11 && StringList_IsInt16At(words, 11)) {
                                WString_ToSignedInt(StringList_At(words, 11), &script->widget->z);
                            } else {
                                script->widget->z = 0;
                            }
                            /* each texture of the four takes a slot of its own sheet */
                            script->widget->slots[0] = script->widget->textures[0]->page->slots;
                            Page *sheet = script->widget->textures[0]->page;
                            sheet->slots = sheet->slots + 1;
                            script->widget->slots[1] = script->widget->textures[1]->page->slots;
                            sheet = script->widget->textures[1]->page;
                            sheet->slots = sheet->slots + 1;
                            script->widget->slots[2] = script->widget->textures[2]->page->slots;
                            sheet = script->widget->textures[2]->page;
                            sheet->slots = sheet->slots + 1;
                            script->widget->slots[3] = script->widget->textures[3]->page->slots;
                            sheet = script->widget->textures[3]->page;
                            sheet->slots = sheet->slots + 1;
                        } else {
                            __dt__10UNI_STRINGFv(&text, -1);
                            return 0;
                        }
                    } else if (WString_EqualsChars(StringList_At(words, 0), "SLIDER")) {
                        /* SLIDER name texture texture texture texture x y width height int step_x step_y [z]
                           The angle is read from word 12 as well, which is step_y: probably a slip for word 13, with z after it. */
                        /* (word 10 has to be the name of an INT and not a number) */
                        WidgetLookup_ctor(&sliderKey, &script->widgets, StringList_At(words, 1));
                        slider = (Slider *)WidgetLookup_Get(&sliderKey);
                        script->widget = slider;
                        WidgetLookup_dtor(&sliderKey, -1);
                        script->buttons = &script->widget->actions;
                        if (StringList_HasAtLeast(words, 13) && StringList_IsInt16At(words, 6) && StringList_IsInt16At(words, 7) && StringList_IsInt16At(words, 8) && StringList_IsInt16At(words, 9) &&
                            FakeIntTable_Find(&script->ints, StringList_At(words, 10)) != 0 &&
                            (at__10UNI_STRINGCFUs(first, StringList_At(words, 10), 0), first[0] >= 'a' && first[0] <= 'z') &&
                            StringList_IsInt16At(words, 11) && StringList_IsInt16At(words, 12)) {
                            __as__10UNI_STRINGFRC10UNI_STRING(&script->widget->name, StringList_At(words, 1));
                            Texture **texture = TextureTable_Find(&script->textures, StringList_At(words, 2));
                            if (texture == 0) {
                                __dt__10UNI_STRINGFv(&text, -1);
                                return 0;
                            }
                            script->widget->textures[0] = *texture;
                            texture = TextureTable_Find(&script->textures, StringList_At(words, 3));
                            if (texture == 0) {
                                __dt__10UNI_STRINGFv(&text, -1);
                                return 0;
                            }
                            script->widget->textures[1] = *texture;
                            texture = TextureTable_Find(&script->textures, StringList_At(words, 4));
                            if (texture == 0) {
                                __dt__10UNI_STRINGFv(&text, -1);
                                return 0;
                            }
                            script->widget->textures[2] = *texture;
                            texture = TextureTable_Find(&script->textures, StringList_At(words, 5));
                            if (texture == 0) {
                                __dt__10UNI_STRINGFv(&text, -1);
                                return 0;
                            }
                            script->widget->textures[3] = *texture;
                            WString_ToSignedInt(StringList_At(words, 6), &script->widget->x);
                            script->widget->x = script->widget->x << FIXED_SHIFT;
                            script->widget->homeX = script->widget->x;
                            WString_ToSignedInt(StringList_At(words, 7), &script->widget->y);
                            script->widget->y = script->widget->y << FIXED_SHIFT;
                            script->widget->homeY = script->widget->y;
                            WString_ToSignedInt(StringList_At(words, 8), &script->widget->width);
                            script->widget->width = script->widget->width << FIXED_SHIFT;
                            WString_ToSignedInt(StringList_At(words, 9), &script->widget->height);
                            script->widget->height = script->widget->height << FIXED_SHIFT;
                            FakeIntLookup_ctor(&sliderValueKey, &script->ints, StringList_At(words, 10));
                            slider->value = FakeIntLookup_Get(&sliderValueKey);
                            FakeIntLookup_dtor(&sliderValueKey, -1);
                            WString_ToSignedInt(StringList_At(words, 11), &slider->stepX);
                            WString_ToSignedInt(StringList_At(words, 12), &slider->stepY);
                            if (cnt__10StringListCFv(words) > 12 && StringList_IsInt16At(words, 12)) {
                                WString_ToSignedInt(StringList_At(words, 12), &script->widget->angle);
                                script->widget->angle = script->widget->angle << FIXED_SHIFT;
                            } else {
                                script->widget->angle = 0;
                            }
                            if (cnt__10StringListCFv(words) > 13 && StringList_IsInt16At(words, 13)) {
                                WString_ToSignedInt(StringList_At(words, 13), &script->widget->z);
                            } else {
                                script->widget->z = 0;
                            }
                            /* each texture of the four takes a slot of its own sheet */
                            script->widget->slots[0] = script->widget->textures[0]->page->slots;
                            Page *sheet = script->widget->textures[0]->page;
                            sheet->slots = sheet->slots + 1;
                            script->widget->slots[1] = script->widget->textures[1]->page->slots;
                            sheet = script->widget->textures[1]->page;
                            sheet->slots = sheet->slots + 1;
                            script->widget->slots[2] = script->widget->textures[2]->page->slots;
                            sheet = script->widget->textures[2]->page;
                            sheet->slots = sheet->slots + 1;
                            script->widget->slots[3] = script->widget->textures[3]->page->slots;
                            sheet = script->widget->textures[3]->page;
                            sheet->slots = sheet->slots + 1;
                        } else {
                            __dt__10UNI_STRINGFv(&text, -1);
                            return 0;
                        }
                    } else if (WString_EqualsChars(StringList_At(words, 0), "LABEL")) {
                        /* LABEL name text_name */
                        LabelLookup_ctor(&labelKey, &script->labels, StringList_At(words, 1));
                        label = LabelLookup_Get(&labelKey);
                        LabelLookup_dtor(&labelKey, -1);
                        if (StringList_HasAtLeast(words, 3)) {
                            WideText_ToChars(textName, c_str__10UNI_STRINGFv(StringList_At(words, 2)));
                            int line = script->pools->texts->IndexOf(textName);
                            label->text = script->pools->texts->texts[line];
                        } else {
                            __dt__10UNI_STRINGFv(&text, -1);
                            return 0;
                        }
                    } else if (WString_EqualsChars(StringList_At(words, 0), "NUM")) {
                        /* NUM name int x y font, or NUM name int x y width height font align */
                        WidgetLookup_ctor(&numKey, &script->widgets, StringList_At(words, 1));
                        num = (Number *)WidgetLookup_Get(&numKey);
                        script->widget = num;
                        WidgetLookup_dtor(&numKey, -1);
                        script->buttons = &script->widget->actions;
                        if (StringList_HasAtLeast(words, 6)) {
                            FakeInt **counter = FakeIntTable_Find(&script->ints, StringList_At(words, 2));
                            if (counter == 0) {
                                __dt__10UNI_STRINGFv(&text, -1);
                                return 0;
                            }
                            num->counter = *counter;
                            WString_ToSignedInt(StringList_At(words, 3), &num->x);
                            script->widget->x = script->widget->x << FIXED_SHIFT;
                            WString_ToSignedInt(StringList_At(words, 4), &num->y);
                            script->widget->y = script->widget->y << FIXED_SHIFT;
                            if (cnt__10StringListCFv(words) > 8) {
                                WString_ToSignedInt(StringList_At(words, 5), &num->width);
                                script->widget->width = script->widget->width << FIXED_SHIFT;
                                WString_ToSignedInt(StringList_At(words, 6), &num->height);
                                script->widget->height = script->widget->height << FIXED_SHIFT;
                                WString_ToSignedInt(StringList_At(words, 7), &num->font);
                                if (StringList_IsInt16At(words, 8)) {
                                    WString_ToSignedInt(StringList_At(words, 8), &num->align);
                                } else {
                                    num->align = ALIGN_CENTRE;
                                }
                                if ((num->align < ALIGN_FIRST) || (ALIGN_LAST < num->align)) {
                                    num->align = ALIGN_CENTRE;
                                }
                            } else {
                                num->width = PLAIN_NUMBER_SIZE;
                                num->height = PLAIN_NUMBER_SIZE;
                                WString_ToSignedInt(StringList_At(words, 5), &num->font);
                                num->align = ALIGN_TOP_LEFT;
                            }
                            if (LAST_FONT < num->font) {
                                __dt__10UNI_STRINGFv(&text, -1);
                                return 0;
                            }
                        } else {
                            __dt__10UNI_STRINGFv(&text, -1);
                            return 0;
                        }
                    } else if (WString_EqualsChars(StringList_At(words, 0), "TEXT")) {
                        /* TEXT name label|int x y width height font [align], or with four texts
                           TEXT name label|int label|int label|int label|int x y width height font [align] */
                        WidgetLookup_ctor(&textKey, &script->widgets, StringList_At(words, 1));
                        textWidget = (TextWidget *)WidgetLookup_Get(&textKey);
                        script->widget = textWidget;
                        WidgetLookup_dtor(&textKey, -1);
                        script->buttons = &script->widget->actions;
                        if (StringList_HasAtLeast(words, 8)) {
                            textWidget->pools = script->pools;
                            Label **label = LabelTable_Find(&script->labels, StringList_At(words, 2));
                            FakeInt **counter = FakeIntTable_Find(&script->ints, StringList_At(words, 2));
                            if ((label == 0) && (counter == 0)) {
                                __dt__10UNI_STRINGFv(&text, -1);
                                return 0;
                            }
                            textWidget->labels[0] = label ? *label : 0;
                            textWidget->counters[0] = counter ? *counter : 0;
                            if (cnt__10StringListCFv(words) > 10) {
                                label = LabelTable_Find(&script->labels, StringList_At(words, 3));
                                counter = FakeIntTable_Find(&script->ints, StringList_At(words, 3));
                                textWidget->labels[1] = label ? *label : 0;
                                textWidget->counters[1] = counter ? *counter : 0;
                                label = LabelTable_Find(&script->labels, StringList_At(words, 4));
                                counter = FakeIntTable_Find(&script->ints, StringList_At(words, 4));
                                textWidget->labels[2] = label ? *label : 0;
                                textWidget->counters[2] = counter ? *counter : 0;
                                label = LabelTable_Find(&script->labels, StringList_At(words, 5));
                                counter = FakeIntTable_Find(&script->ints, StringList_At(words, 5));
                                textWidget->labels[3] = label ? *label : 0;
                                textWidget->counters[3] = counter ? *counter : 0;
                                WString_ToSignedInt(StringList_At(words, 6), &textWidget->x);
                                script->widget->x = script->widget->x << FIXED_SHIFT;
                                script->widget->homeX = script->widget->x;
                                WString_ToSignedInt(StringList_At(words, 7), &textWidget->y);
                                script->widget->y = script->widget->y << FIXED_SHIFT;
                                script->widget->homeY = script->widget->y;
                                WString_ToSignedInt(StringList_At(words, 8), &textWidget->width);
                                script->widget->width = script->widget->width << FIXED_SHIFT;
                                WString_ToSignedInt(StringList_At(words, 9), &textWidget->height);
                                script->widget->height = script->widget->height << FIXED_SHIFT;
                                WString_ToSignedInt(StringList_At(words, 10), &textWidget->font);
                                if (cnt__10StringListCFv(words) > 11 && StringList_IsInt16At(words, 11)) {
                                    WString_ToSignedInt(StringList_At(words, 11), &textWidget->align);
                                } else {
                                    textWidget->align = ALIGN_CENTRE;
                                }
                            } else {
                                WString_ToSignedInt(StringList_At(words, 3), &textWidget->x);
                                script->widget->x = script->widget->x << FIXED_SHIFT;
                                script->widget->homeX = script->widget->x;
                                WString_ToSignedInt(StringList_At(words, 4), &textWidget->y);
                                script->widget->y = script->widget->y << FIXED_SHIFT;
                                script->widget->homeY = script->widget->y;
                                WString_ToSignedInt(StringList_At(words, 5), &textWidget->width);
                                script->widget->width = script->widget->width << FIXED_SHIFT;
                                WString_ToSignedInt(StringList_At(words, 6), &textWidget->height);
                                script->widget->height = script->widget->height << FIXED_SHIFT;
                                WString_ToSignedInt(StringList_At(words, 7), &textWidget->font);
                                if (cnt__10StringListCFv(words) > 8 && StringList_IsInt16At(words, 8)) {
                                    WString_ToSignedInt(StringList_At(words, 8), &textWidget->align);
                                } else {
                                    textWidget->align = ALIGN_CENTRE;
                                }
                            }
                            if ((textWidget->align < ALIGN_FIRST) || (ALIGN_LAST < textWidget->align)) {
                                textWidget->align = ALIGN_CENTRE;
                            }
                            if (LAST_FONT < textWidget->font) {
                                __dt__10UNI_STRINGFv(&text, -1);
                                return 0;
                            }
                        } else {
                            __dt__10UNI_STRINGFv(&text, -1);
                            return 0;
                        }
                    } else if (WString_EqualsChars(StringList_At(words, 0), "LINE")) {
                        /* LINE name texture x y width height */
                        WidgetLookup_ctor(&lineKey, &script->widgets, StringList_At(words, 1));
                        lineWidget = WidgetLookup_Get(&lineKey);
                        script->widget = lineWidget;
                        WidgetLookup_dtor(&lineKey, -1);
                        script->buttons = &script->widget->actions;
                        if (StringList_HasAtLeast(words, 7)) {
                            Texture **texture = TextureTable_Find(&script->textures, StringList_At(words, 2));
                            if (texture == 0) {
                                __dt__10UNI_STRINGFv(&text, -1);
                                return 0;
                            }
                            script->widget->textures[0] = *texture;
                            script->widget->slots[0] = script->widget->textures[0]->page->slots;
                            Page *sheet = script->widget->textures[0]->page;
                            sheet->slots = sheet->slots + 1;
                            WString_ToSignedInt(StringList_At(words, 3), &lineWidget->x);
                            script->widget->x = script->widget->x << FIXED_SHIFT;
                            script->widget->homeX = script->widget->x;
                            WString_ToSignedInt(StringList_At(words, 4), &lineWidget->y);
                            script->widget->y = script->widget->y << FIXED_SHIFT;
                            script->widget->homeY = script->widget->y;
                            WString_ToSignedInt(StringList_At(words, 5), &lineWidget->width);
                            script->widget->width = script->widget->width << FIXED_SHIFT;
                            WString_ToSignedInt(StringList_At(words, 6), &lineWidget->height);
                            script->widget->height = script->widget->height << FIXED_SHIFT;
                        } else {
                            __dt__10UNI_STRINGFv(&text, -1);
                            return 0;
                        }
                    } else if (WString_EqualsChars(StringList_At(words, 0), "EMITTER")) {
                        /* EMITTER name texture x y width height angle angle_spread speed speed_spread accel_x accel_y spin spin_spread
                           life_time fade_time time_spread count burst */
                        WidgetLookup_ctor(&emitterKey, &script->widgets, StringList_At(words, 1));
                        emitter = (Emitter *)WidgetLookup_Get(&emitterKey);
                        script->widget = emitter;
                        WidgetLookup_dtor(&emitterKey, -1);
                        script->buttons = &script->widget->actions;
                        if (StringList_HasAtLeast(words, 20)) {
                            Texture **texture = TextureTable_Find(&script->textures, StringList_At(words, 2));
                            if (texture == 0) {
                                __dt__10UNI_STRINGFv(&text, -1);
                                return 0;
                            }
                            emitter->textures[0] = *texture;
                            WString_ToSignedInt(StringList_At(words, 3), &emitter->x);
                            emitter->x = emitter->x << FIXED_SHIFT;
                            script->widget->homeX = script->widget->x;
                            WString_ToSignedInt(StringList_At(words, 4), &emitter->y);
                            emitter->y = emitter->y << FIXED_SHIFT;
                            script->widget->homeY = script->widget->y;
                            WString_ToSignedInt(StringList_At(words, 5), &emitter->width);
                            emitter->width = emitter->width << FIXED_SHIFT;
                            WString_ToSignedInt(StringList_At(words, 6), &emitter->height);
                            emitter->height = emitter->height << FIXED_SHIFT;
                            WString_ToSignedInt(StringList_At(words, 7), &emitter->angle);
                            emitter->angle = emitter->angle << FIXED_SHIFT;
                            WString_ToSignedInt(StringList_At(words, 8), &emitter->angleSpread);
                            if (emitter->angleSpread < 0) {
                                emitter->angleSpread = -emitter->angleSpread;
                            }
                            WString_ToSignedInt(StringList_At(words, 9), &emitter->speed);
                            WString_ToSignedInt(StringList_At(words, 10), &emitter->speedSpread);
                            if (emitter->speedSpread < 0) {
                                emitter->speedSpread = -emitter->speedSpread;
                            }
                            WString_ToSignedInt(StringList_At(words, 11), &emitter->accelX);
                            emitter->accelX = emitter->accelX << 10;
                            WString_ToSignedInt(StringList_At(words, 12), &emitter->accelY);
                            emitter->accelY = emitter->accelY << 10;
                            WString_ToSignedInt(StringList_At(words, 13), &emitter->spin);
                            WString_ToSignedInt(StringList_At(words, 14), &emitter->spinSpread);
                            if (emitter->spinSpread < 0) {
                                emitter->spinSpread = -emitter->spinSpread;
                            }
                            toInt__10UNI_STRINGCFPi(StringList_At(words, 15), &emitter->lifeTime);
                            toInt__10UNI_STRINGCFPi(StringList_At(words, 16), &emitter->fadeTime);
                            WString_ToSignedInt(StringList_At(words, 17), &emitter->timeSpread);
                            if (emitter->timeSpread < 0) {
                                emitter->timeSpread = -emitter->timeSpread;
                            }
                            if ((emitter->lifeTime < emitter->timeSpread) || (emitter->fadeTime < emitter->timeSpread)) {
                                __dt__10UNI_STRINGFv(&text, -1);
                                return 0;
                            }
                            toInt__10UNI_STRINGCFPi(StringList_At(words, 18), &emitter->count);
                            if (emitter->count == 0) {
                                emitter->count = 1;
                            }
                            toInt__10UNI_STRINGCFPi(StringList_At(words, 19), &emitter->burst);
                            if (emitter->burst == 0) {
                                emitter->burst = 1;
                            }
                            emitter->slots[0] = emitter->textures[0]->page->slots;
                            Page *sheet = emitter->textures[0]->page;
                            sheet->slots = sheet->slots + emitter->count;
                            /* one entry for each sprite of the fountain */
                            emitter->life = (unsigned short *)Memory_Alloc(emitter->count << 1, D_80323258, "GC_HW2_Release_Prefix.h", 0x38 ,4);
                            emitter->fade = (unsigned short *)Memory_Alloc(emitter->count << 1, D_80323258, "GC_HW2_Release_Prefix.h", 0x38 ,4);
                            emitter->spriteX = (int *)Memory_Alloc(emitter->count << 2, D_80323258, "GC_HW2_Release_Prefix.h", 0x38 ,4);
                            emitter->spriteY = (int *)Memory_Alloc(emitter->count << 2, D_80323258, "GC_HW2_Release_Prefix.h", 0x38 ,4);
                            emitter->spriteAngle = (int *)Memory_Alloc(emitter->count << 2, D_80323258, "GC_HW2_Release_Prefix.h", 0x38 ,4);
                            emitter->alpha = (int *)Memory_Alloc(emitter->count << 2, D_80323258, "GC_HW2_Release_Prefix.h", 0x38 ,4);
                            emitter->speedX = (int *)Memory_Alloc(emitter->count << 2, D_80323258, "GC_HW2_Release_Prefix.h", 0x38 ,4);
                            emitter->speedY = (int *)Memory_Alloc(emitter->count << 2, D_80323258, "GC_HW2_Release_Prefix.h", 0x38 ,4);
                            emitter->spriteSpin = (int *)Memory_Alloc(emitter->count << 2, D_80323258, "GC_HW2_Release_Prefix.h", 0x38 ,4);
                            emitter->alphaStep = (int *)Memory_Alloc(emitter->count << 2, D_80323258, "GC_HW2_Release_Prefix.h", 0x38 ,4);
                            {
                            /* spread the sprites over one life, `burst` of them at a time */
                            float step = (float)(unsigned int)(emitter->lifeTime + emitter->fadeTime) / (float)emitter->count;
                            for (i = 0; i < emitter->count; i++) {
                                emitter->life[i] = 0;
                                emitter->fade[i] = (short)(step * (float)(emitter->burst * (i / emitter->burst)));
                                emitter->spriteX[i] = 0;
                                emitter->spriteY[i] = 0;
                                emitter->spriteAngle[i] = 0;
                                emitter->alpha[i] = -1;
                                emitter->speedX[i] = 0;
                                emitter->speedY[i] = 0;
                                emitter->spriteSpin[i] = 0;
                                emitter->alphaStep[i] = 0;
                            }
                            }
                        } else {
                            __dt__10UNI_STRINGFv(&text, -1);
                            return 0;
                        }
                    } else if (WString_EqualsChars(StringList_At(words, 0), "UP")) {
                        /* UP .. START: the actions of a pad button */
                        if (Script_ParseActions(script, &script->buttons->up, words, 1)  == 0) {
                            __dt__10UNI_STRINGFv(&text, -1);
                            return 0;
                        }
                    } else if (WString_EqualsChars(StringList_At(words, 0), "DOWN")) {
                        if (Script_ParseActions(script, &script->buttons->down, words, 1) == 0) {
                            __dt__10UNI_STRINGFv(&text, -1);
                            return 0;
                        }
                    } else if (WString_EqualsChars(StringList_At(words, 0), "LEFT")) {
                        if (Script_ParseActions(script, &script->buttons->left, words, 1) == 0) {
                            __dt__10UNI_STRINGFv(&text, -1);
                            return 0;
                        }
                    } else if (WString_EqualsChars(StringList_At(words, 0), "RIGHT")) {
                        if (Script_ParseActions(script, &script->buttons->right, words, 1) == 0) {
                            __dt__10UNI_STRINGFv(&text, -1);
                            return 0;
                        }
                    } else if (WString_EqualsChars(StringList_At(words, 0), "TRIANGLE")) {
                        if (Script_ParseActions(script, &script->buttons->triangle ,words, 1) == 0) {
                            __dt__10UNI_STRINGFv(&text, -1);
                            return 0;
                        }
                    } else if (WString_EqualsChars(StringList_At(words, 0), "CROSS")) {
                        if (Script_ParseActions(script, &script->buttons->cross, words, 1) == 0) {
                            __dt__10UNI_STRINGFv(&text, -1);
                            return 0;
                        }
                    } else if (WString_EqualsChars(StringList_At(words, 0), "SQUARE")) {
                        if (Script_ParseActions(script, &script->buttons->square, words, 1) == 0) {
                            __dt__10UNI_STRINGFv(&text, -1);
                            return 0;
                        }
                    } else if (WString_EqualsChars(StringList_At(words, 0), "CIRCLE") ) {
                        if (Script_ParseActions(script, &script->buttons->circle, words, 1) == 0) {
                            __dt__10UNI_STRINGFv(&text, -1);
                            return 0;
                        }
                    } else if (WString_EqualsChars(StringList_At(words, 0), "START" )) {
                        if (Script_ParseActions(script, &script->buttons->start, words, 1) == 0) {
                            __dt__10UNI_STRINGFv(&text, -1);
                            return 0;
                        }
                    } else if (WString_EqualsChars(StringList_At(words, 0), "ACTIONS")) {
                        /* ACTIONS name action ...: a list other actions can name */
                        MenuActionsLookup_ctor(&actionsKey, &script->actions, StringList_At(words, 1));
                        actions = MenuActionsLookup_Get(&actionsKey);
                        MenuActionsLookup_dtor(&actionsKey, -1);
                        script->actionList = &actions->list;
                        if (StringList_HasAtLeast(words, 2)) {
                            __as__10UNI_STRINGFRC10UNI_STRING(&actions->name, StringList_At(words, 1));
                            for (word = 2; count = cnt__10StringListCFv(words), (unsigned short)word < count; word = word + 1) {
                                void *action = ActionTable_Find(&script->names, StringList_At(words, word & 0xffff));
                                if (action == 0) {
                                    __dt__10UNI_STRINGFv(&text, -1);
                                    return 0;
                                }
                                ((ActionList *)&actions->list)->Append(*(const int *)action);
                            }
                        } else {
                            __dt__10UNI_STRINGFv(&text, -1);
                            return 0;
                        }
                    /* any other word: an action for the list opened last */
                    } else if (Script_ParseActions(script, NewItem__10ActionListFv(script->actionList), words, 0) == 0) {
                        __dt__10UNI_STRINGFv(&text, -1);
                        return 0;
                    }
                }
            }
        }
        __dt__10UNI_STRINGFv(&text, -1);
        ScriptLineIterator_Next(&lineIt);
    }
    return 1;
}

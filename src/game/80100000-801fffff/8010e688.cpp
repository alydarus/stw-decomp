/* 8010e688 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func FUN_8010e688; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra); alydarus (AI-generated: Claude Opus 5.6) */
/* Second pass over a menu script (after 801081d4 has made the objects): each line fills in the object it names, and the lines
   UP .. START and the action lines after a MENU, a widget or ACTIONS add actions (8010c1ec) to it.
   Evidence: Script, its tables and pools: 80106b3c, 801081d4. Classes by their constructors and by the code that uses them:
   Widget 80102478, 80105cb8, 800ef4bc; Flipbook 800f5c9c; Slider 800efa34; Number 800f0cec; Emitter 800f0458; Menu 8011342c;
   Page 8011200c; Texture 80111fd4 and 800ef4bc; FakeBool 800f4728; FakeInt 800f5424. TextTable is
   known only by the call here. In a class xNN is an offset. */
/* 8010ec04 calls the same TextManager method as 80073328, with the localised flag set. */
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
extern const char D_80323258[];    /* "fe_menu.cpp" */

struct Text;
struct String { Text *text; };    /* counted wide string (80007f3c, 80007d68, 80007e84, 80007fb4) */
struct StringList { String *data; StringList *next, *prev; unsigned int room, count; };    /* 800f6cf4 */
struct Line { int number; StringList words; };
struct LineList { int x0[5]; };
struct LineIterator { Line *line; int x4[4]; };    /* 80115240, 801123e8, 80112424 */

struct Action;
struct ActionList { Action **data; ActionList *next, *prev; unsigned int room, count; };    /* 80111704 */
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
    int x, y, x10;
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
extern TextManager D_80361bf8;
extern char D_80365d8c[];

extern void FUN_80007d68(String *, const char *);
extern void FUN_80007e84(String *, const String *);
extern "C" void __ct__10UNI_STRINGFRC10UNI_STRING(String *, const String *);
extern void FUN_80007fb4(String *, int);
extern void FUN_800081a0(const String *, unsigned int *);    /* reads a number without sign */
extern void FUN_800081f0(String *, const String *);
extern void FUN_800086bc(String *, const String *, const String *);
extern void FUN_800088c0(unsigned short *, const String *, int);    /* one character */
extern const unsigned short *FUN_80008ab0(const String *);
extern unsigned int FUN_800f6cf4(const StringList *);    /* number of words */
extern unsigned char FUN_801067fc(const StringList *, int);    /* at least so many words? */
extern unsigned char FUN_80106834(const StringList *, int);
extern unsigned char FUN_8010691c(const StringList *, int);
extern unsigned char FUN_80106974(const StringList *, int);
extern const String *FUN_80112284(const StringList *, int);    /* one word */
extern int FUN_80106488(const String *);    /* the number a word stands for, or -1 */
extern void FUN_80124734(char *, const unsigned short *);
extern void FUN_80124758(const String *, int *);    /* reads a number */
extern unsigned char FUN_80124890(const String *, const char *);    /* equal? */
extern void *FUN_80268b30(int, const char *, const char *, int, int);

extern void FUN_80115240(LineIterator *, LineList *);
extern void FUN_80123060(LineIterator *, const LineIterator *);
extern void FUN_801123e8(LineIterator *, LineList *);
extern void FUN_80112424(LineIterator *);
extern void FUN_800fff54(WidgetIterator *, WidgetList *);
extern void FUN_800ffef8(WidgetIterator *, const WidgetIterator *);
extern void FUN_800ffde0(WidgetIterator *, WidgetList *);
extern void FUN_800ffe68(WidgetIterator *);

extern unsigned char FUN_8010c1ec(Script *, Action **, const StringList *, int);
extern Action **FUN_80111704(ActionList *);
extern void FUN_80111b1c(ActionList *, void *);
extern void FUN_80112214(Menu *, Widget *);
extern Frame *FUN_80112204(Frame *, Texture *, int);
extern void FUN_8011f568(FrameList *, const Frame *);
extern unsigned int FUN_800ff1b8(const FrameList *);
extern Frame *FUN_800ff20c(FrameList *, int);
extern int FUN_8007faf4(const void *, const char *);

extern Widget **FUN_8011fab4(NameTable *, const String *);
extern Items **FUN_8011f94c(NameTable *, const String *);
extern FakeInt **FUN_80122ef8(NameTable *, const String *);
extern Label **FUN_80120450(NameTable *, const String *);
extern Page **FUN_80123c08(NameTable *, const String *);
extern Texture **FUN_801238ac(NameTable *, const String *);
extern void *FUN_8012335c(NameTable *, const String *);
/* table[name]: make the pair, look it up, give the name back; one set for each table */
extern void FUN_801246fc(Found *, NameTable *, const String *);
extern FakeBool *FUN_80124540(Found *);
extern void FUN_801246ac(Found *, int);
extern void FUN_80124508(Found *, NameTable *, const String *);
extern FakeInt *FUN_8012434c(Found *);
extern void FUN_801244b8(Found *, int);
extern void FUN_80124314(Found *, NameTable *, const String *);
extern Menu *FUN_80124158(Found *);
extern void FUN_801242c4(Found *, int);
extern void FUN_80124120(Found *, NameTable *, const String *);
extern Page *FUN_80123f64(Found *);
extern void FUN_801240d0(Found *, int);
extern void FUN_80123f2c(Found *, NameTable *, const String *);
extern Texture *FUN_80123d70(Found *);
extern void FUN_80123edc(Found *, int);
extern void FUN_80123bd0(Found *, NameTable *, const String *);
extern Widget *FUN_80123a14(Found *);
extern void FUN_80123b80(Found *, int);
extern void FUN_80123874(Found *, NameTable *, const String *);
extern Label *FUN_801236b8(Found *);
extern void FUN_80123824(Found *, int);
extern void FUN_80123680(Found *, NameTable *, const String *);
extern Actions *FUN_801234c4(Found *);
extern void FUN_80123630(Found *, int);

extern "C" int FUN_8010e688(Script *script)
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
    LineIterator it;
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
    FUN_80115240(&begin, &script->lines);
    FUN_80123060(&it, &begin);
    while (FUN_801123e8(&end, &script->lines), it.line != end.line) {
        script->lineBefore = script->line;
        script->line = it.line->number;
        words = &it.line->words;
        FUN_80007d68(&text, "\r\n");
        for (word = 0; count = FUN_800f6cf4(words), (unsigned short)word < count; word = word + 1) {
            FUN_80007d68(&space, " ");
            FUN_800086bc(&spaced, FUN_80112284(words, word & 0xffff), &space);
            FUN_800081f0(&text, &spaced);
            FUN_80007fb4(&spaced, -1);
            FUN_80007fb4(&space, -1);
        }
        if (FUN_800f6cf4(words) != 0) {
            if (FUN_80124890(FUN_80112284(words, 0), "/" "/") == 0) {
                if (FUN_80124890(FUN_80112284(words, 0), "ITEMS") == 0) {
                    if (FUN_80124890(FUN_80112284(words, 0), "BOOL")) {
                        FUN_801246fc(&boolKey, &script->bools, FUN_80112284(words, 1));
                        flag = FUN_80124540(&boolKey);
                        FUN_801246ac(&boolKey, -1);
                        if (!((!FUN_801067fc(words, 3)) || !FUN_80106834(words, 2))) {
                            FUN_80007e84(&flag->name, FUN_80112284(words, 1));
                            flag->Set(FUN_80124890(FUN_80112284(words, 2), "true"));
                            if (3 < FUN_800f6cf4(words)) {
                                __ct__10UNI_STRINGFRC10UNI_STRING(&boolNumber, FUN_80112284(words, 3));
                                flag->key = FUN_80106488(&boolNumber);
                                FUN_80007fb4(&boolNumber, -1);
                            }
                        } else {
                            FUN_80007fb4(&text, -1);
                            return 0;
                        }
                    } else if (FUN_80124890(FUN_80112284(words, 0), "INT")) {
                        FUN_80124508(&intKey, &script->ints, FUN_80112284(words, 1));
                        number = FUN_8012434c(&intKey);
                        FUN_801244b8(&intKey, -1);
                        if (!((!FUN_801067fc(words, 3)) || !FUN_8010691c(words, 2))) {
                            FUN_80007e84(&number->name, FUN_80112284(words, 1));
                            __ct__10UNI_STRINGFRC10UNI_STRING(&intValue, FUN_80112284(words, 2));
                            number->value = FUN_80106488(&intValue);
                            FUN_80007fb4(&intValue, -1);
                            if (3 < FUN_800f6cf4(words)) {
                                __ct__10UNI_STRINGFRC10UNI_STRING(&intNumber, FUN_80112284(words, 3));
                                number->key = FUN_80106488(&intNumber);
                                FUN_80007fb4(&intNumber, -1);
                            }
                        } else {
                            FUN_80007fb4(&text, -1);
                            return 0;
                        }
                    } else if (FUN_80124890(FUN_80112284(words, 0), "MENU")) {
                        FUN_80124314(&menuKey, &script->menus, FUN_80112284(words, 1));
                        menu = FUN_80124158(&menuKey);
                        FUN_801242c4(&menuKey, -1);
                        menu->pools = script->pools;
                        script->actionList = &menu->actions;
                        script->buttons = &menu->buttons;
                        if (FUN_801067fc(words, 2)) {
                            FUN_80007e84(&menu->name, FUN_80112284(words, 1));
                            for (word = 2; count = FUN_800f6cf4(words), (word & 0xffff) < count; word = word + 1) {
                                unsigned short k = word;
                                Items **items = FUN_8011f94c(&script->items, FUN_80112284(words, k));
                                if (items) {
                                    FUN_800fff54(&firstMember, &(*items)->widgets);
                                    FUN_800ffef8(&member, &firstMember);
                                    while (FUN_800ffde0(&endMember, &(*items)->widgets), member.widget != endMember.widget) {
                                        FUN_80112214(menu, *member.widget);
                                        FUN_800ffe68(&member);
                                    }
                                } else {
                                    Widget **widget = FUN_8011fab4(&script->widgets, FUN_80112284(words, k));
                                    if (widget) {
                                        FUN_80112214(menu, *widget);
                                    } else {
                                        FUN_80007fb4(&text, -1);
                                        return 0;
                                    }
                                }
                            }
                        } else {
                            FUN_80007fb4(&text, -1);
                            return 0;
                        }
                    } else if (FUN_80124890(FUN_80112284(words, 0), "FONT")) {
                        FUN_80124734(fontName, FUN_80008ab0(FUN_80112284(words, 1)));
                        int font = script->fonts;
                        script->fonts = font + 1;
                        D_80361bf8.LoadFont(fontName, font, true);
                    } else if (FUN_80124890(FUN_80112284(words, 0), "TPAGE")) {
                        FUN_80124120(&tpageKey, &script->pages, FUN_80112284(words, 1));
                        page = FUN_80123f64(&tpageKey);
                        FUN_801240d0(&tpageKey, -1);
                        if (FUN_801067fc(words, 3)) {
                            FUN_80007e84(&page->name, FUN_80112284(words, 1));
                            FUN_80007e84(&page->file, FUN_80112284(words, 2));
                            FUN_80124734(pageFile, FUN_80008ab0(&page->name));
                            page->id = FUN_8007faf4(D_80365d8c + 0xcc, pageFile);
                        } else {
                            FUN_80007fb4(&text, -1);
                            return 0;
                        }
                    } else if (FUN_80124890(FUN_80112284(words, 0), "TEXTURE")) {
                        FUN_80123f2c(&textureKey, &script->textures, FUN_80112284(words, 1));
                        texture = FUN_80123d70(&textureKey);
                        FUN_80123edc(&textureKey, -1);
                        if (!((((!FUN_801067fc(words, 7)) || !FUN_80106974(words, 3)) || !FUN_80106974(words, 4)) || ((!FUN_80106974(words, 5) || !FUN_80106974(words, 6))))) {
                            FUN_80007e84(&texture->name, FUN_80112284(words, 1));
                            Page **sheet = FUN_80123c08(&script->pages, FUN_80112284(words, 2));
                            if (sheet == 0) {
                                FUN_80007fb4(&text, -1);
                                return 0;
                            }
                            texture->page = *sheet;
                            x = 0;
                            FUN_80124758(FUN_80112284(words, 3), &x);
                            texture->x = (short)x;
                            y = 0;
                            FUN_80124758(FUN_80112284(words, 4), &y);
                            texture->y = (short)y;
                            width = 0;
                            FUN_80124758(FUN_80112284(words, 5), &width);
                            texture->width = (short)width;
                            height = 0;
                            FUN_80124758(FUN_80112284(words, 6), &height);
                            texture->height = (short)height;
                        } else {
                            FUN_80007fb4(&text, -1);
                            return 0;
                        }
                    } else if (FUN_80124890(FUN_80112284(words, 0), "SPRITE")) {
                        FUN_80123bd0(&spriteKey, &script->widgets, FUN_80112284(words, 1));
                        script->widget = FUN_80123a14(&spriteKey);
                        FUN_80123b80(&spriteKey, -1);
                        script->buttons = &script->widget->actions;
                        if (!(((!FUN_801067fc(words, 7)) || !FUN_80106974(words, 3)) || ((!FUN_80106974(words, 4) || ((!FUN_80106974(words, 5) || !FUN_80106974(words, 6))))))) {
                            FUN_80007e84(&script->widget->name, FUN_80112284(words, 1));
                            Texture **found = FUN_801238ac(&script->textures, FUN_80112284(words, 2));
                            if (found == 0) {
                                FUN_80007fb4(&text, -1);
                                return 0;
                            }
                            Texture *texture = *found;
                            script->widget->textures[3] = texture;
                            script->widget->textures[2] = texture;
                            script->widget->textures[1] = texture;
                            script->widget->textures[0] = texture;
                            FUN_80124758(FUN_80112284(words, 3), &script->widget->x);
                            script->widget->x = script->widget->x << 0x10;
                            script->widget->homeX = script->widget->x;
                            FUN_80124758(FUN_80112284(words, 4), &script->widget->y);
                            script->widget->y = script->widget->y << 0x10;
                            script->widget->homeY = script->widget->y;
                            FUN_80124758(FUN_80112284(words, 5), &script->widget->width);
                            script->widget->width = script->widget->width << 0x10;
                            FUN_80124758(FUN_80112284(words, 6), &script->widget->height);
                            script->widget->height = script->widget->height << 0x10;
                            if (!((!(FUN_800f6cf4(words) > 7)) || !FUN_80106974(words, 7))) {
                                FUN_80124758(FUN_80112284(words, 7), &script->widget->angle);
                                script->widget->angle = script->widget->angle << 0x10;
                            } else {
                                script->widget->angle = 0;
                            }
                            if (!((!(FUN_800f6cf4(words) > 8)) || !FUN_80106974(words, 8))) {
                                FUN_80124758(FUN_80112284(words, 8), &script->widget->x10);
                            } else {
                                script->widget->x10 = 0;
                            }
                            unsigned short slot = (*found)->page->slots;
                            script->widget->textures[3]->page->slots = slot;
                            script->widget->slots[3] = slot;
                            script->widget->slots[2] = slot;
                            script->widget->slots[1] = slot;
                            script->widget->slots[0] = slot;
                            (*found)->page->slots = (*found)->page->slots + 1;
                        } else {
                            FUN_80007fb4(&text, -1);
                            return 0;
                        }
                    } else if (FUN_80124890(FUN_80112284(words, 0), "FLIPBOOK")) {
                        FUN_80123bd0(&flipbookKey, &script->widgets, FUN_80112284(words, 1));
                        script->widget = FUN_80123a14(&flipbookKey);
                        FUN_80123b80(&flipbookKey, -1);
                        script->buttons = &script->widget->actions;
                        if (!((((!FUN_801067fc(words, 8)) || !FUN_80106974(words, 2)) || !FUN_80106974(words, 3)) || ((!FUN_80106974(words, 4) || !FUN_80106974(words, 5))))) {
                            Flipbook *flipbook = (Flipbook *)script->widget;
                            FUN_80007e84(&script->widget->name, FUN_80112284(words, 1));
                            FUN_80124758(FUN_80112284(words, 2), &script->widget->x);
                            script->widget->x = script->widget->x << 0x10;
                            script->widget->homeX = script->widget->x;
                            FUN_80124758(FUN_80112284(words, 3), &script->widget->y);
                            script->widget->y = script->widget->y << 0x10;
                            script->widget->homeY = script->widget->y;
                            FUN_80124758(FUN_80112284(words, 4), &script->widget->width);
                            script->widget->width = script->widget->width << 0x10;
                            FUN_80124758(FUN_80112284(words, 5), &script->widget->height);
                            unsigned int next = 6;
                            script->widget->height = script->widget->height << 0x10;
                            if (!((!(FUN_800f6cf4(words) > 6)) || !FUN_80106974(words, 6))) {
                                FUN_80124758(FUN_80112284(words, 6), &script->widget->angle);
                                next = 7;
                                script->widget->angle = script->widget->angle << 0x10;
                            } else {
                                script->widget->angle = 0;
                            }
                            if (FUN_800f6cf4(words) > (unsigned short)next && FUN_80106974(words, (unsigned short)next)) {
                                FUN_80124758(FUN_80112284(words, (unsigned short)next), &script->widget->x10);
                                next = next + 1;
                            } else {
                                script->widget->x10 = 0;
                            }
                            while (FUN_800f6cf4(words) >= (unsigned short)next + 2 && FUN_801238ac(&script->textures, FUN_80112284(words, (unsigned short)next)) != 0 && FUN_80106974(words, (unsigned short)next + 1)) {
                                Texture **found = FUN_801238ac(&script->textures, FUN_80112284(words, (unsigned short)next));
                                time = 0;
                                FUN_80124758(FUN_80112284(words, (unsigned short)next + 1), &time);
                                Texture *texture = *found;
                                unsigned short ticks = time;
                                Page *sheet = texture->page;
                                sheet->slots = sheet->slots + 1;
                                FUN_8011f568(&flipbook->frames, FUN_80112204(&frame, texture, ticks));
                                next = next + 2;
                            }
                            if (FUN_800ff1b8(&flipbook->frames) == 0) {
                                FUN_80007fb4(&text, -1);
                                return 0;
                            }
                            Texture *firstTexture = FUN_800ff20c(&flipbook->frames, 0)->texture;
                            script->widget->textures[3] = firstTexture;
                            script->widget->textures[2] = firstTexture;
                            script->widget->textures[1] = firstTexture;
                            script->widget->textures[0] = firstTexture;
                        } else {
                            FUN_80007fb4(&text, -1);
                            return 0;
                        }
                    } else if (FUN_80124890(FUN_80112284(words, 0), "BUTTON")) {
                        FUN_80123bd0(&buttonKey, &script->widgets, FUN_80112284(words, 1));
                        script->widget = FUN_80123a14(&buttonKey);
                        FUN_80123b80(&buttonKey, -1);
                        script->buttons = &script->widget->actions;
                        if (!((((!FUN_801067fc(words, 10)) || !FUN_80106974(words, 6)) || !FUN_80106974(words, 7)) || ((!FUN_80106974(words, 8) || !FUN_80106974(words, 9))))) {
                            FUN_80007e84(&script->widget->name, FUN_80112284(words, 1));
                            Texture **texture = FUN_801238ac(&script->textures, FUN_80112284(words, 2));
                            if (texture == 0) {
                                FUN_80007fb4(&text, -1);
                                return 0;
                            }
                            script->widget->textures[0] = *texture;
                            texture = FUN_801238ac(&script->textures, FUN_80112284(words, 3));
                            if (texture == 0) {
                                FUN_80007fb4(&text, -1);
                                return 0;
                            }
                            script->widget->textures[1] = *texture;
                            texture = FUN_801238ac(&script->textures, FUN_80112284(words, 4));
                            if (texture == 0) {
                                FUN_80007fb4(&text, -1);
                                return 0;
                            }
                            script->widget->textures[2] = *texture;
                            texture = FUN_801238ac(&script->textures, FUN_80112284(words, 5));
                            if (texture == 0) {
                                FUN_80007fb4(&text, -1);
                                return 0;
                            }
                            script->widget->textures[3] = *texture;
                            FUN_80124758(FUN_80112284(words, 6), &script->widget->x);
                            script->widget->x = script->widget->x << 0x10;
                            script->widget->homeX = script->widget->x;
                            FUN_80124758(FUN_80112284(words, 7), &script->widget->y);
                            script->widget->y = script->widget->y << 0x10;
                            script->widget->homeY = script->widget->y;
                            FUN_80124758(FUN_80112284(words, 8), &script->widget->width);
                            script->widget->width = script->widget->width << 0x10;
                            FUN_80124758(FUN_80112284(words, 9), &script->widget->height);
                            script->widget->height = script->widget->height << 0x10;
                            if (!((!(FUN_800f6cf4(words) > 10)) || !FUN_80106974(words, 10))) {
                                FUN_80124758(FUN_80112284(words, 10), &script->widget->angle);
                                script->widget->angle = script->widget->angle << 0x10;
                            } else {
                                script->widget->angle = 0;
                            }
                            if (!((!(FUN_800f6cf4(words) > 11)) || !FUN_80106974(words, 11))) {
                                FUN_80124758(FUN_80112284(words, 11), &script->widget->x10);
                            } else {
                                script->widget->x10 = 0;
                            }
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
                            FUN_80007fb4(&text, -1);
                            return 0;
                        }
                    } else if (FUN_80124890(FUN_80112284(words, 0), "SLIDER")) {
                        FUN_80123bd0(&sliderKey, &script->widgets, FUN_80112284(words, 1));
                        slider = (Slider *)FUN_80123a14(&sliderKey);
                        script->widget = slider;
                        FUN_80123b80(&sliderKey, -1);
                        script->buttons = &script->widget->actions;
                        if (!((((!FUN_801067fc(words, 13)) || !FUN_80106974(words, 6)) || !FUN_80106974(words, 7)) || ((!FUN_80106974(words, 8) || !FUN_80106974(words, 9))))) {
                            if (FUN_80122ef8(&script->ints, FUN_80112284(words, 10)) == 0) {
                                goto LAB_8010fe18;
                            }
                            FUN_800088c0(first, FUN_80112284(words, 10), 0);
                            int c = first[0];
                            unsigned char small = 0;
                            if (c >= 'a' && c <= 'z') {
                                small = 1;
                            }
                            if (((!small) || !FUN_80106974(words, 11)) || !FUN_80106974(words, 12)) {
                                goto LAB_8010fe18;
                            }
                            FUN_80007e84(&script->widget->name, FUN_80112284(words, 1));
                            Texture **texture = FUN_801238ac(&script->textures, FUN_80112284(words, 2));
                            if (texture == 0) {
                                FUN_80007fb4(&text, -1);
                                return 0;
                            }
                            script->widget->textures[0] = *texture;
                            texture = FUN_801238ac(&script->textures, FUN_80112284(words, 3));
                            if (texture == 0) {
                                FUN_80007fb4(&text, -1);
                                return 0;
                            }
                            script->widget->textures[1] = *texture;
                            texture = FUN_801238ac(&script->textures, FUN_80112284(words, 4));
                            if (texture == 0) {
                                FUN_80007fb4(&text, -1);
                                return 0;
                            }
                            script->widget->textures[2] = *texture;
                            texture = FUN_801238ac(&script->textures, FUN_80112284(words, 5));
                            if (texture == 0) {
                                FUN_80007fb4(&text, -1);
                                return 0;
                            }
                            script->widget->textures[3] = *texture;
                            FUN_80124758(FUN_80112284(words, 6), &script->widget->x);
                            script->widget->x = script->widget->x << 0x10;
                            script->widget->homeX = script->widget->x;
                            FUN_80124758(FUN_80112284(words, 7), &script->widget->y);
                            script->widget->y = script->widget->y << 0x10;
                            script->widget->homeY = script->widget->y;
                            FUN_80124758(FUN_80112284(words, 8), &script->widget->width);
                            script->widget->width = script->widget->width << 0x10;
                            FUN_80124758(FUN_80112284(words, 9), &script->widget->height);
                            script->widget->height = script->widget->height << 0x10;
                            FUN_80124508(&sliderValueKey, &script->ints, FUN_80112284(words, 10));
                            slider->value = FUN_8012434c(&sliderValueKey);
                            FUN_801244b8(&sliderValueKey, -1);
                            FUN_80124758(FUN_80112284(words, 11), &slider->stepX);
                            FUN_80124758(FUN_80112284(words, 12), &slider->stepY);
                            if (!((!(FUN_800f6cf4(words) > 12)) || !FUN_80106974(words, 12))) {
                                FUN_80124758(FUN_80112284(words, 12), &script->widget->angle);
                                script->widget->angle = script->widget->angle << 0x10;
                            } else {
                                script->widget->angle = 0;
                            }
                            if (!((!(FUN_800f6cf4(words) > 13)) || !FUN_80106974(words, 13))) {
                                FUN_80124758(FUN_80112284(words, 13), &script->widget->x10);
                            } else {
                                script->widget->x10 = 0;
                            }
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
LAB_8010fe18:;
                            FUN_80007fb4(&text, -1);
                            return 0;
                        }
                    } else if (FUN_80124890(FUN_80112284(words, 0), "LABEL")) {
                        FUN_80123874(&labelKey, &script->labels, FUN_80112284(words, 1));
                        label = FUN_801236b8(&labelKey);
                        FUN_80123824(&labelKey, -1);
                        if (FUN_801067fc(words, 3)) {
                            FUN_80124734(textName, FUN_80008ab0(FUN_80112284(words, 2)));
                            int line = script->pools->texts->IndexOf(textName);
                            label->text = script->pools->texts->texts[line];
                        } else {
                            FUN_80007fb4(&text, -1);
                            return 0;
                        }
                    } else if (FUN_80124890(FUN_80112284(words, 0), "NUM")) {
                        FUN_80123bd0(&numKey, &script->widgets, FUN_80112284(words, 1));
                        num = (Number *)FUN_80123a14(&numKey);
                        script->widget = num;
                        FUN_80123b80(&numKey, -1);
                        script->buttons = &script->widget->actions;
                        if (FUN_801067fc(words, 6)) {
                            FakeInt **counter = FUN_80122ef8(&script->ints, FUN_80112284(words, 2));
                            if (counter == 0) {
                                FUN_80007fb4(&text, -1);
                                return 0;
                            }
                            num->counter = *counter;
                            FUN_80124758(FUN_80112284(words, 3), &num->x);
                            script->widget->x = script->widget->x << 0x10;
                            FUN_80124758(FUN_80112284(words, 4), &num->y);
                            script->widget->y = script->widget->y << 0x10;
                            if (!(!(FUN_800f6cf4(words) > 8))) {
                                FUN_80124758(FUN_80112284(words, 5), &num->width);
                                script->widget->width = script->widget->width << 0x10;
                                FUN_80124758(FUN_80112284(words, 6), &num->height);
                                script->widget->height = script->widget->height << 0x10;
                                FUN_80124758(FUN_80112284(words, 7), &num->font);
                                if (FUN_80106974(words, 8)) {
                                    FUN_80124758(FUN_80112284(words, 8), &num->align);
                                } else {
                                    num->align = 5;
                                }
                                if ((num->align < 1) || (9 < num->align)) {
                                    num->align = 5;
                                }
                            } else {
                                num->width = 0x200000;
                                num->height = 0x200000;
                                FUN_80124758(FUN_80112284(words, 5), &num->font);
                                num->align = 7;
                            }
                            if (3 < num->font) {
                                FUN_80007fb4(&text, -1);
                                return 0;
                            }
                        } else {
                            FUN_80007fb4(&text, -1);
                            return 0;
                        }
                    } else if (FUN_80124890(FUN_80112284(words, 0), "TEXT")) {
                        FUN_80123bd0(&textKey, &script->widgets, FUN_80112284(words, 1));
                        textWidget = (TextWidget *)FUN_80123a14(&textKey);
                        script->widget = textWidget;
                        FUN_80123b80(&textKey, -1);
                        script->buttons = &script->widget->actions;
                        if (FUN_801067fc(words, 8)) {
                            textWidget->pools = script->pools;
                            Label **label = FUN_80120450(&script->labels, FUN_80112284(words, 2));
                            FakeInt **counter = FUN_80122ef8(&script->ints, FUN_80112284(words, 2));
                            if ((label == 0) && (counter == 0)) {
                                FUN_80007fb4(&text, -1);
                                return 0;
                            }
                            textWidget->labels[0] = label ? *label : 0;
                            textWidget->counters[0] = counter ? *counter : 0;
                            if (!(!(FUN_800f6cf4(words) > 10))) {
                                label = FUN_80120450(&script->labels, FUN_80112284(words, 3));
                                counter = FUN_80122ef8(&script->ints, FUN_80112284(words, 3));
                                textWidget->labels[1] = label ? *label : 0;
                                textWidget->counters[1] = counter ? *counter : 0;
                                label = FUN_80120450(&script->labels, FUN_80112284(words, 4));
                                counter = FUN_80122ef8(&script->ints, FUN_80112284(words, 4));
                                textWidget->labels[2] = label ? *label : 0;
                                textWidget->counters[2] = counter ? *counter : 0;
                                label = FUN_80120450(&script->labels, FUN_80112284(words, 5));
                                counter = FUN_80122ef8(&script->ints, FUN_80112284(words, 5));
                                textWidget->labels[3] = label ? *label : 0;
                                textWidget->counters[3] = counter ? *counter : 0;
                                FUN_80124758(FUN_80112284(words, 6), &textWidget->x);
                                script->widget->x = script->widget->x << 0x10;
                                script->widget->homeX = script->widget->x;
                                FUN_80124758(FUN_80112284(words, 7), &textWidget->y);
                                script->widget->y = script->widget->y << 0x10;
                                script->widget->homeY = script->widget->y;
                                FUN_80124758(FUN_80112284(words, 8), &textWidget->width);
                                script->widget->width = script->widget->width << 0x10;
                                FUN_80124758(FUN_80112284(words, 9), &textWidget->height);
                                script->widget->height = script->widget->height << 0x10;
                                FUN_80124758(FUN_80112284(words, 10), &textWidget->font);
                                if (!((!(FUN_800f6cf4(words) > 11)) || !FUN_80106974(words, 11))) {
                                    FUN_80124758(FUN_80112284(words, 11), &textWidget->align);
                                } else {
                                    textWidget->align = 5;
                                }
                            } else {
                                FUN_80124758(FUN_80112284(words, 3), &textWidget->x);
                                script->widget->x = script->widget->x << 0x10;
                                script->widget->homeX = script->widget->x;
                                FUN_80124758(FUN_80112284(words, 4), &textWidget->y);
                                script->widget->y = script->widget->y << 0x10;
                                script->widget->homeY = script->widget->y;
                                FUN_80124758(FUN_80112284(words, 5), &textWidget->width);
                                script->widget->width = script->widget->width << 0x10;
                                FUN_80124758(FUN_80112284(words, 6), &textWidget->height);
                                script->widget->height = script->widget->height << 0x10;
                                FUN_80124758(FUN_80112284(words, 7), &textWidget->font);
                                if (!((!(FUN_800f6cf4(words) > 8)) || !FUN_80106974(words, 8))) {
                                    FUN_80124758(FUN_80112284(words, 8), &textWidget->align);
                                } else {
                                    textWidget->align = 5;
                                }
                            }
                            if ((textWidget->align < 1) || (9 < textWidget->align)) {
                                textWidget->align = 5;
                            }
                            if (3 < textWidget->font) {
                                FUN_80007fb4(&text, -1);
                                return 0;
                            }
                        } else {
                            FUN_80007fb4(&text, -1);
                            return 0;
                        }
                    } else if (FUN_80124890(FUN_80112284(words, 0), "LINE")) {
                        FUN_80123bd0(&lineKey, &script->widgets, FUN_80112284(words, 1));
                        lineWidget = FUN_80123a14(&lineKey);
                        script->widget = lineWidget;
                        FUN_80123b80(&lineKey, -1);
                        script->buttons = &script->widget->actions;
                        if (FUN_801067fc(words, 7)) {
                            Texture **texture = FUN_801238ac(&script->textures, FUN_80112284(words, 2));
                            if (texture == 0) {
                                FUN_80007fb4(&text, -1);
                                return 0;
                            }
                            script->widget->textures[0] = *texture;
                            script->widget->slots[0] = script->widget->textures[0]->page->slots;
                            Page *sheet = script->widget->textures[0]->page;
                            sheet->slots = sheet->slots + 1;
                            FUN_80124758(FUN_80112284(words, 3), &lineWidget->x);
                            script->widget->x = script->widget->x << 0x10;
                            script->widget->homeX = script->widget->x;
                            FUN_80124758(FUN_80112284(words, 4), &lineWidget->y);
                            script->widget->y = script->widget->y << 0x10;
                            script->widget->homeY = script->widget->y;
                            FUN_80124758(FUN_80112284(words, 5), &lineWidget->width);
                            script->widget->width = script->widget->width << 0x10;
                            FUN_80124758(FUN_80112284(words, 6), &lineWidget->height);
                            script->widget->height = script->widget->height << 0x10;
                        } else {
                            FUN_80007fb4(&text, -1);
                            return 0;
                        }
                    } else if (FUN_80124890(FUN_80112284(words, 0), "EMITTER")) {
                        FUN_80123bd0(&emitterKey, &script->widgets, FUN_80112284(words, 1));
                        emitter = (Emitter *)FUN_80123a14(&emitterKey);
                        script->widget = emitter;
                        FUN_80123b80(&emitterKey, -1);
                        script->buttons = &script->widget->actions;
                        if (FUN_801067fc(words, 0x14)) {
                            Texture **texture = FUN_801238ac(&script->textures, FUN_80112284(words, 2));
                            if (texture == 0) {
                                FUN_80007fb4(&text, -1);
                                return 0;
                            }
                            emitter->textures[0] = *texture;
                            FUN_80124758(FUN_80112284(words, 3), &emitter->x);
                            emitter->x = emitter->x << 0x10;
                            script->widget->homeX = script->widget->x;
                            FUN_80124758(FUN_80112284(words, 4), &emitter->y);
                            emitter->y = emitter->y << 0x10;
                            script->widget->homeY = script->widget->y;
                            FUN_80124758(FUN_80112284(words, 5), &emitter->width);
                            emitter->width = emitter->width << 0x10;
                            FUN_80124758(FUN_80112284(words, 6), &emitter->height);
                            emitter->height = emitter->height << 0x10;
                            FUN_80124758(FUN_80112284(words, 7), &emitter->angle);
                            emitter->angle = emitter->angle << 0x10;
                            FUN_80124758(FUN_80112284(words, 8), &emitter->angleSpread);
                            if (emitter->angleSpread < 0) {
                                emitter->angleSpread = -emitter->angleSpread;
                            }
                            FUN_80124758(FUN_80112284(words, 9), &emitter->speed);
                            FUN_80124758(FUN_80112284(words, 10), &emitter->speedSpread);
                            if (emitter->speedSpread < 0) {
                                emitter->speedSpread = -emitter->speedSpread;
                            }
                            FUN_80124758(FUN_80112284(words, 11), &emitter->accelX);
                            emitter->accelX = emitter->accelX << 10;
                            FUN_80124758(FUN_80112284(words, 12), &emitter->accelY);
                            emitter->accelY = emitter->accelY << 10;
                            FUN_80124758(FUN_80112284(words, 13), &emitter->spin);
                            FUN_80124758(FUN_80112284(words, 14), &emitter->spinSpread);
                            if (emitter->spinSpread < 0) {
                                emitter->spinSpread = -emitter->spinSpread;
                            }
                            FUN_800081a0(FUN_80112284(words, 15), &emitter->lifeTime);
                            FUN_800081a0(FUN_80112284(words, 0x10), &emitter->fadeTime);
                            FUN_80124758(FUN_80112284(words, 0x11), &emitter->timeSpread);
                            if (emitter->timeSpread < 0) {
                                emitter->timeSpread = -emitter->timeSpread;
                            }
                            if ((emitter->lifeTime < emitter->timeSpread) || (emitter->fadeTime < emitter->timeSpread)) {
                                FUN_80007fb4(&text, -1);
                                return 0;
                            }
                            FUN_800081a0(FUN_80112284(words, 0x12), &emitter->count);
                            if (emitter->count == 0) {
                                emitter->count = 1;
                            }
                            FUN_800081a0(FUN_80112284(words, 0x13), &emitter->burst);
                            if (emitter->burst == 0) {
                                emitter->burst = 1;
                            }
                            emitter->slots[0] = emitter->textures[0]->page->slots;
                            Page *sheet = emitter->textures[0]->page;
                            sheet->slots = sheet->slots + emitter->count;
                            emitter->life = (unsigned short *)FUN_80268b30(emitter->count << 1, D_80323258, "GC_HW2_Release_Prefix.h", 0x38 ,4);
                            emitter->fade = (unsigned short *)FUN_80268b30(emitter->count << 1, D_80323258, "GC_HW2_Release_Prefix.h", 0x38 ,4);
                            emitter->spriteX = (int *)FUN_80268b30(emitter->count << 2, D_80323258, "GC_HW2_Release_Prefix.h", 0x38 ,4);
                            emitter->spriteY = (int *)FUN_80268b30(emitter->count << 2, D_80323258, "GC_HW2_Release_Prefix.h", 0x38 ,4);
                            emitter->spriteAngle = (int *)FUN_80268b30(emitter->count << 2, D_80323258, "GC_HW2_Release_Prefix.h", 0x38 ,4);
                            emitter->alpha = (int *)FUN_80268b30(emitter->count << 2, D_80323258, "GC_HW2_Release_Prefix.h", 0x38 ,4);
                            emitter->speedX = (int *)FUN_80268b30(emitter->count << 2, D_80323258, "GC_HW2_Release_Prefix.h", 0x38 ,4);
                            emitter->speedY = (int *)FUN_80268b30(emitter->count << 2, D_80323258, "GC_HW2_Release_Prefix.h", 0x38 ,4);
                            emitter->spriteSpin = (int *)FUN_80268b30(emitter->count << 2, D_80323258, "GC_HW2_Release_Prefix.h", 0x38 ,4);
                            emitter->alphaStep = (int *)FUN_80268b30(emitter->count << 2, D_80323258, "GC_HW2_Release_Prefix.h", 0x38 ,4);
                            {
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
                            FUN_80007fb4(&text, -1);
                            return 0;
                        }
                    } else if (FUN_80124890(FUN_80112284(words, 0), "UP")) {
                        if (FUN_8010c1ec(script, &script->buttons->up, words, 1)  == 0) {
                            FUN_80007fb4(&text, -1);
                            return 0;
                        }
                    } else if (FUN_80124890(FUN_80112284(words, 0), "DOWN")) {
                        if (FUN_8010c1ec(script, &script->buttons->down, words, 1) == 0) {
                            FUN_80007fb4(&text, -1);
                            return 0;
                        }
                    } else if (FUN_80124890(FUN_80112284(words, 0), "LEFT")) {
                        if (FUN_8010c1ec(script, &script->buttons->left, words, 1) == 0) {
                            FUN_80007fb4(&text, -1);
                            return 0;
                        }
                    } else if (FUN_80124890(FUN_80112284(words, 0), "RIGHT")) {
                        if (FUN_8010c1ec(script, &script->buttons->right, words, 1) == 0) {
                            FUN_80007fb4(&text, -1);
                            return 0;
                        }
                    } else if (FUN_80124890(FUN_80112284(words, 0), "TRIANGLE")) {
                        if (FUN_8010c1ec(script, &script->buttons->triangle ,words, 1) == 0) {
                            FUN_80007fb4(&text, -1);
                            return 0;
                        }
                    } else if (FUN_80124890(FUN_80112284(words, 0), "CROSS")) {
                        if (FUN_8010c1ec(script, &script->buttons->cross, words, 1) == 0) {
                            FUN_80007fb4(&text, -1);
                            return 0;
                        }
                    } else if (FUN_80124890(FUN_80112284(words, 0), "SQUARE")) {
                        if (FUN_8010c1ec(script, &script->buttons->square, words, 1) == 0) {
                            FUN_80007fb4(&text, -1);
                            return 0;
                        }
                    } else if (FUN_80124890(FUN_80112284(words, 0), "CIRCLE") ) {
                        if (FUN_8010c1ec(script, &script->buttons->circle, words, 1) == 0) {
                            FUN_80007fb4(&text, -1);
                            return 0;
                        }
                    } else if (FUN_80124890(FUN_80112284(words, 0), "START" )) {
                        if (FUN_8010c1ec(script, &script->buttons->start, words, 1) == 0) {
                            FUN_80007fb4(&text, -1);
                            return 0;
                        }
                    } else if (FUN_80124890(FUN_80112284(words, 0), "ACTIONS")) {
                        FUN_80123680(&actionsKey, &script->actions, FUN_80112284(words, 1));
                        actions = FUN_801234c4(&actionsKey);
                        FUN_80123630(&actionsKey, -1);
                        script->actionList = &actions->list;
                        if (FUN_801067fc(words, 2)) {
                            FUN_80007e84(&actions->name, FUN_80112284(words, 1));
                            for (word = 2; count = FUN_800f6cf4(words), (unsigned short)word < count; word = word + 1) {
                                void *action = FUN_8012335c(&script->names, FUN_80112284(words, word & 0xffff));
                                if (action == 0) {
                                    FUN_80007fb4(&text, -1);
                                    return 0;
                                }
                                FUN_80111b1c(&actions->list, action);
                            }
                        } else {
                            FUN_80007fb4(&text, -1);
                            return 0;
                        }
                    } else if (FUN_8010c1ec(script, FUN_80111704(script->actionList), words, 0) == 0) {
                        FUN_80007fb4(&text, -1);
                        return 0;
                    }
                }
            }
        }
        FUN_80007fb4(&text, -1);
        FUN_80112424(&it);
    }
    return 1;
}

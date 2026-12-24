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

extern "C" void __ct__10UNI_STRINGFPCc(String *, const char *);
extern "C" void __as__10UNI_STRINGFRC10UNI_STRING(String *, const String *);
extern "C" void __ct__10UNI_STRINGFRC10UNI_STRING(String *, const String *);
extern "C" void __dt__10UNI_STRINGFv(String *, int);
extern "C" void toInt__10UNI_STRINGCFPi(const String *, unsigned int *);    /* reads a number without sign */
extern "C" void WString_Append(String *, const String *);
extern "C" void cat(String *, const String *, const String *);
extern "C" void at__10UNI_STRINGCFUs(unsigned short *, const String *, int);    /* one character */
extern "C" const unsigned short *c_str__10UNI_STRINGFv(const String *);
extern "C" unsigned int cnt__10StringListCFv(const StringList *);    /* number of words */
extern "C" unsigned char fn_801067fc(const StringList *, int);    /* at least so many words? */
extern "C" unsigned char fn_80106834(const StringList *, int);
extern "C" unsigned char fn_8010691c(const StringList *, int);
extern "C" unsigned char fn_80106974(const StringList *, int);
extern "C" const String *chunkidx(const StringList *, int);    /* one word */
extern "C" int fn_80106488(const String *);    /* the number a word stands for, or -1 */
extern "C" void fn_80124734(char *, const unsigned short *);
extern "C" void fn_80124758(const String *, int *);    /* reads a number */
extern "C" unsigned char fn_80124890(const String *, const char *);    /* equal? */
extern "C" void *fn_80268b30(int, const char *, const char *, int, int);

extern "C" void fn_80115240(LineIterator *, LineList *);
extern "C" void fn_80123060(LineIterator *, const LineIterator *);
extern "C" void fn_801123e8(LineIterator *, LineList *);
extern "C" void fn_80112424(LineIterator *);
extern "C" void begin__10ActionListCFv(WidgetIterator *, WidgetList *);
extern "C" void __ct__14ActionIteratorFRC14ActionIterator(WidgetIterator *, const WidgetIterator *);
extern "C" void end__10ActionListCFv(WidgetIterator *, WidgetList *);
extern "C" void __pp__14ActionIteratorFv(WidgetIterator *);

extern "C" unsigned char FUN_8010c1ec(Script *, Action **, const StringList *, int);
extern "C" Action **fn_80111704__12Blk_80111a94Fv(ActionList *);
template <class T> struct Pool_80111b1c { T *alloc(const T &v); };    /* written out at 80111b1c */
extern "C" void fn_80112214(Menu *, Widget *);
extern "C" Frame *fn_80112204(Frame *, Texture *, int, int);
struct S8;    /* the 8 bytes of a Frame */
template <class T> struct Pool { T *alloc(const T &v); };    /* written out at 8011f568 */
extern "C" unsigned int FlipbookFrameList_Count(const FrameList *);
extern "C" Frame *FlipbookFrameList_At(FrameList *, int);
extern "C" int Find__7PageSetFPCc(const void *, const char *);

extern "C" Widget **fn_8011fab4(NameTable *, const String *);
extern "C" Items **fn_8011f94c(NameTable *, const String *);
extern "C" FakeInt **fn_80122ef8(NameTable *, const String *);
extern "C" Label **fn_80120450(NameTable *, const String *);
extern "C" Page **fn_80123c08(NameTable *, const String *);
extern "C" Texture **fn_801238ac(NameTable *, const String *);
extern "C" void *fn_8012335c(NameTable *, const String *);
/* table[name]: make the pair, look it up, give the name back; one set for each table */
extern "C" void mk_801246fc__FPvRC10UNI_STRING(Found *, NameTable *, const String *);
extern "C" FakeBool *fn_80124540(Found *);
extern "C" void fn_801246ac(Found *, int);
extern "C" void mk_80124508__FPvRC10UNI_STRING(Found *, NameTable *, const String *);
extern "C" FakeInt *fn_8012434c(Found *);
extern "C" void fn_801244b8(Found *, int);
extern "C" void mk_80124314__FPvRC10UNI_STRING(Found *, NameTable *, const String *);
extern "C" Menu *fn_80124158(Found *);
extern "C" void fn_801242c4(Found *, int);
extern "C" void mk_80124120__FPvRC10UNI_STRING(Found *, NameTable *, const String *);
extern "C" Page *fn_80123f64(Found *);
extern "C" void fn_801240d0(Found *, int);
extern "C" void mk_80123f2c__FPvRC10UNI_STRING(Found *, NameTable *, const String *);
extern "C" Texture *fn_80123d70(Found *);
extern "C" void fn_80123edc(Found *, int);
extern "C" void mk_80123bd0__FPvRC10UNI_STRING(Found *, NameTable *, const String *);
extern "C" Widget *fn_80123a14(Found *);
extern "C" void fn_80123b80(Found *, int);
extern "C" void mk_80123874__FPvRC10UNI_STRING(Found *, NameTable *, const String *);
extern "C" Label *fn_801236b8(Found *);
extern "C" void fn_80123824(Found *, int);
extern "C" void mk_80123680__FPvRC10UNI_STRING(Found *, NameTable *, const String *);
extern "C" Actions *fn_801234c4(Found *);
extern "C" void fn_80123630(Found *, int);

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
    fn_80115240(&begin, &script->lines);
    fn_80123060(&it, &begin);
    while (fn_801123e8(&end, &script->lines), it.line != end.line) {
        script->lineBefore = script->line;
        script->line = it.line->number;
        words = &it.line->words;
        __ct__10UNI_STRINGFPCc(&text, "\r\n");
        for (word = 0; count = cnt__10StringListCFv(words), (unsigned short)word < count; word = word + 1) {
            __ct__10UNI_STRINGFPCc(&space, " ");
            cat(&spaced, chunkidx(words, word & 0xffff), &space);
            WString_Append(&text, &spaced);
            __dt__10UNI_STRINGFv(&spaced, -1);
            __dt__10UNI_STRINGFv(&space, -1);
        }
        if (cnt__10StringListCFv(words) != 0) {
            if (fn_80124890(chunkidx(words, 0), "/" "/") == 0) {
                if (fn_80124890(chunkidx(words, 0), "ITEMS") == 0) {
                    if (fn_80124890(chunkidx(words, 0), "BOOL")) {
                        mk_801246fc__FPvRC10UNI_STRING(&boolKey, &script->bools, chunkidx(words, 1));
                        flag = fn_80124540(&boolKey);
                        fn_801246ac(&boolKey, -1);
                        if (fn_801067fc(words, 3) && fn_80106834(words, 2)) {
                            __as__10UNI_STRINGFRC10UNI_STRING(&flag->name, chunkidx(words, 1));
                            flag->Set(fn_80124890(chunkidx(words, 2), "true"));
                            if (3 < cnt__10StringListCFv(words)) {
                                __ct__10UNI_STRINGFRC10UNI_STRING(&boolNumber, chunkidx(words, 3));
                                flag->key = fn_80106488(&boolNumber);
                                __dt__10UNI_STRINGFv(&boolNumber, -1);
                            }
                        } else {
                            __dt__10UNI_STRINGFv(&text, -1);
                            return 0;
                        }
                    } else if (fn_80124890(chunkidx(words, 0), "INT")) {
                        mk_80124508__FPvRC10UNI_STRING(&intKey, &script->ints, chunkidx(words, 1));
                        number = fn_8012434c(&intKey);
                        fn_801244b8(&intKey, -1);
                        if (fn_801067fc(words, 3) && fn_8010691c(words, 2)) {
                            __as__10UNI_STRINGFRC10UNI_STRING(&number->name, chunkidx(words, 1));
                            __ct__10UNI_STRINGFRC10UNI_STRING(&intValue, chunkidx(words, 2));
                            number->value = fn_80106488(&intValue);
                            __dt__10UNI_STRINGFv(&intValue, -1);
                            if (3 < cnt__10StringListCFv(words)) {
                                __ct__10UNI_STRINGFRC10UNI_STRING(&intNumber, chunkidx(words, 3));
                                number->key = fn_80106488(&intNumber);
                                __dt__10UNI_STRINGFv(&intNumber, -1);
                            }
                        } else {
                            __dt__10UNI_STRINGFv(&text, -1);
                            return 0;
                        }
                    } else if (fn_80124890(chunkidx(words, 0), "MENU")) {
                        mk_80124314__FPvRC10UNI_STRING(&menuKey, &script->menus, chunkidx(words, 1));
                        menu = fn_80124158(&menuKey);
                        fn_801242c4(&menuKey, -1);
                        menu->pools = script->pools;
                        script->actionList = &menu->actions;
                        script->buttons = &menu->buttons;
                        if (fn_801067fc(words, 2)) {
                            __as__10UNI_STRINGFRC10UNI_STRING(&menu->name, chunkidx(words, 1));
                            for (word = 2; count = cnt__10StringListCFv(words), (word & 0xffff) < count; word = word + 1) {
                                unsigned short k = word;
                                Items **items = fn_8011f94c(&script->items, chunkidx(words, k));
                                if (items) {
                                    begin__10ActionListCFv(&firstMember, &(*items)->widgets);
                                    __ct__14ActionIteratorFRC14ActionIterator(&member, &firstMember);
                                    while (end__10ActionListCFv(&endMember, &(*items)->widgets), member.widget != endMember.widget) {
                                        fn_80112214(menu, *member.widget);
                                        __pp__14ActionIteratorFv(&member);
                                    }
                                } else {
                                    Widget **widget = fn_8011fab4(&script->widgets, chunkidx(words, k));
                                    if (widget) {
                                        fn_80112214(menu, *widget);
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
                    } else if (fn_80124890(chunkidx(words, 0), "FONT")) {
                        fn_80124734(fontName, c_str__10UNI_STRINGFv(chunkidx(words, 1)));
                        int font = script->fonts;
                        script->fonts = font + 1;
                        D_80361bf8.LoadFont(fontName, font, true);
                    } else if (fn_80124890(chunkidx(words, 0), "TPAGE")) {
                        mk_80124120__FPvRC10UNI_STRING(&tpageKey, &script->pages, chunkidx(words, 1));
                        page = fn_80123f64(&tpageKey);
                        fn_801240d0(&tpageKey, -1);
                        if (fn_801067fc(words, 3)) {
                            __as__10UNI_STRINGFRC10UNI_STRING(&page->name, chunkidx(words, 1));
                            __as__10UNI_STRINGFRC10UNI_STRING(&page->file, chunkidx(words, 2));
                            fn_80124734(pageFile, c_str__10UNI_STRINGFv(&page->name));
                            page->id = Find__7PageSetFPCc(D_80365d8c + 0xcc, pageFile);
                        } else {
                            __dt__10UNI_STRINGFv(&text, -1);
                            return 0;
                        }
                    } else if (fn_80124890(chunkidx(words, 0), "TEXTURE")) {
                        mk_80123f2c__FPvRC10UNI_STRING(&textureKey, &script->textures, chunkidx(words, 1));
                        texture = fn_80123d70(&textureKey);
                        fn_80123edc(&textureKey, -1);
                        if (fn_801067fc(words, 7) && fn_80106974(words, 3) && fn_80106974(words, 4) && fn_80106974(words, 5) && fn_80106974(words, 6)) {
                            __as__10UNI_STRINGFRC10UNI_STRING(&texture->name, chunkidx(words, 1));
                            Page **sheet = fn_80123c08(&script->pages, chunkidx(words, 2));
                            if (sheet == 0) {
                                __dt__10UNI_STRINGFv(&text, -1);
                                return 0;
                            }
                            texture->page = *sheet;
                            x = 0;
                            fn_80124758(chunkidx(words, 3), &x);
                            texture->x = (short)x;
                            y = 0;
                            fn_80124758(chunkidx(words, 4), &y);
                            texture->y = (short)y;
                            width = 0;
                            fn_80124758(chunkidx(words, 5), &width);
                            texture->width = (short)width;
                            height = 0;
                            fn_80124758(chunkidx(words, 6), &height);
                            texture->height = (short)height;
                        } else {
                            __dt__10UNI_STRINGFv(&text, -1);
                            return 0;
                        }
                    } else if (fn_80124890(chunkidx(words, 0), "SPRITE")) {
                        mk_80123bd0__FPvRC10UNI_STRING(&spriteKey, &script->widgets, chunkidx(words, 1));
                        script->widget = fn_80123a14(&spriteKey);
                        fn_80123b80(&spriteKey, -1);
                        script->buttons = &script->widget->actions;
                        if (fn_801067fc(words, 7) && fn_80106974(words, 3) && fn_80106974(words, 4) && fn_80106974(words, 5) && fn_80106974(words, 6)) {
                            __as__10UNI_STRINGFRC10UNI_STRING(&script->widget->name, chunkidx(words, 1));
                            Texture **found = fn_801238ac(&script->textures, chunkidx(words, 2));
                            if (found == 0) {
                                __dt__10UNI_STRINGFv(&text, -1);
                                return 0;
                            }
                            Texture *texture = *found;
                            script->widget->textures[3] = texture;
                            script->widget->textures[2] = texture;
                            script->widget->textures[1] = texture;
                            script->widget->textures[0] = texture;
                            fn_80124758(chunkidx(words, 3), &script->widget->x);
                            script->widget->x = script->widget->x << 0x10;
                            script->widget->homeX = script->widget->x;
                            fn_80124758(chunkidx(words, 4), &script->widget->y);
                            script->widget->y = script->widget->y << 0x10;
                            script->widget->homeY = script->widget->y;
                            fn_80124758(chunkidx(words, 5), &script->widget->width);
                            script->widget->width = script->widget->width << 0x10;
                            fn_80124758(chunkidx(words, 6), &script->widget->height);
                            script->widget->height = script->widget->height << 0x10;
                            if (cnt__10StringListCFv(words) > 7 && fn_80106974(words, 7)) {
                                fn_80124758(chunkidx(words, 7), &script->widget->angle);
                                script->widget->angle = script->widget->angle << 0x10;
                            } else {
                                script->widget->angle = 0;
                            }
                            if (cnt__10StringListCFv(words) > 8 && fn_80106974(words, 8)) {
                                fn_80124758(chunkidx(words, 8), &script->widget->x10);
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
                            __dt__10UNI_STRINGFv(&text, -1);
                            return 0;
                        }
                    } else if (fn_80124890(chunkidx(words, 0), "FLIPBOOK")) {
                        mk_80123bd0__FPvRC10UNI_STRING(&flipbookKey, &script->widgets, chunkidx(words, 1));
                        script->widget = fn_80123a14(&flipbookKey);
                        fn_80123b80(&flipbookKey, -1);
                        script->buttons = &script->widget->actions;
                        if (fn_801067fc(words, 8) && fn_80106974(words, 2) && fn_80106974(words, 3) && fn_80106974(words, 4) && fn_80106974(words, 5)) {
                            Flipbook *flipbook = (Flipbook *)script->widget;
                            __as__10UNI_STRINGFRC10UNI_STRING(&script->widget->name, chunkidx(words, 1));
                            fn_80124758(chunkidx(words, 2), &script->widget->x);
                            script->widget->x = script->widget->x << 0x10;
                            script->widget->homeX = script->widget->x;
                            fn_80124758(chunkidx(words, 3), &script->widget->y);
                            script->widget->y = script->widget->y << 0x10;
                            script->widget->homeY = script->widget->y;
                            fn_80124758(chunkidx(words, 4), &script->widget->width);
                            script->widget->width = script->widget->width << 0x10;
                            fn_80124758(chunkidx(words, 5), &script->widget->height);
                            unsigned int next = 6;
                            script->widget->height = script->widget->height << 0x10;
                            if (cnt__10StringListCFv(words) > 6 && fn_80106974(words, 6)) {
                                fn_80124758(chunkidx(words, 6), &script->widget->angle);
                                next = 7;
                                script->widget->angle = script->widget->angle << 0x10;
                            } else {
                                script->widget->angle = 0;
                            }
                            if (cnt__10StringListCFv(words) > (unsigned short)next && fn_80106974(words, (unsigned short)next)) {
                                fn_80124758(chunkidx(words, (unsigned short)next), &script->widget->x10);
                                next = next + 1;
                            } else {
                                script->widget->x10 = 0;
                            }
                            while (cnt__10StringListCFv(words) >= (unsigned short)next + 2 && fn_801238ac(&script->textures, chunkidx(words, (unsigned short)next)) != 0 && fn_80106974(words, (unsigned short)next + 1)) {
                                Texture **found = fn_801238ac(&script->textures, chunkidx(words, (unsigned short)next));
                                time = 0;
                                fn_80124758(chunkidx(words, (unsigned short)next + 1), &time);
                                Texture *texture = *found;
                                unsigned short ticks = time;
                                Page *sheet = texture->page;
                                ((Pool<S8> *)&flipbook->frames)->alloc(*(const S8 *)fn_80112204(&frame, texture, ticks, sheet->slots++));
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
                    } else if (fn_80124890(chunkidx(words, 0), "BUTTON")) {
                        mk_80123bd0__FPvRC10UNI_STRING(&buttonKey, &script->widgets, chunkidx(words, 1));
                        script->widget = fn_80123a14(&buttonKey);
                        fn_80123b80(&buttonKey, -1);
                        script->buttons = &script->widget->actions;
                        if (fn_801067fc(words, 10) && fn_80106974(words, 6) && fn_80106974(words, 7) && fn_80106974(words, 8) && fn_80106974(words, 9)) {
                            __as__10UNI_STRINGFRC10UNI_STRING(&script->widget->name, chunkidx(words, 1));
                            Texture **texture = fn_801238ac(&script->textures, chunkidx(words, 2));
                            if (texture == 0) {
                                __dt__10UNI_STRINGFv(&text, -1);
                                return 0;
                            }
                            script->widget->textures[0] = *texture;
                            texture = fn_801238ac(&script->textures, chunkidx(words, 3));
                            if (texture == 0) {
                                __dt__10UNI_STRINGFv(&text, -1);
                                return 0;
                            }
                            script->widget->textures[1] = *texture;
                            texture = fn_801238ac(&script->textures, chunkidx(words, 4));
                            if (texture == 0) {
                                __dt__10UNI_STRINGFv(&text, -1);
                                return 0;
                            }
                            script->widget->textures[2] = *texture;
                            texture = fn_801238ac(&script->textures, chunkidx(words, 5));
                            if (texture == 0) {
                                __dt__10UNI_STRINGFv(&text, -1);
                                return 0;
                            }
                            script->widget->textures[3] = *texture;
                            fn_80124758(chunkidx(words, 6), &script->widget->x);
                            script->widget->x = script->widget->x << 0x10;
                            script->widget->homeX = script->widget->x;
                            fn_80124758(chunkidx(words, 7), &script->widget->y);
                            script->widget->y = script->widget->y << 0x10;
                            script->widget->homeY = script->widget->y;
                            fn_80124758(chunkidx(words, 8), &script->widget->width);
                            script->widget->width = script->widget->width << 0x10;
                            fn_80124758(chunkidx(words, 9), &script->widget->height);
                            script->widget->height = script->widget->height << 0x10;
                            if (cnt__10StringListCFv(words) > 10 && fn_80106974(words, 10)) {
                                fn_80124758(chunkidx(words, 10), &script->widget->angle);
                                script->widget->angle = script->widget->angle << 0x10;
                            } else {
                                script->widget->angle = 0;
                            }
                            if (cnt__10StringListCFv(words) > 11 && fn_80106974(words, 11)) {
                                fn_80124758(chunkidx(words, 11), &script->widget->x10);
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
                            __dt__10UNI_STRINGFv(&text, -1);
                            return 0;
                        }
                    } else if (fn_80124890(chunkidx(words, 0), "SLIDER")) {
                        mk_80123bd0__FPvRC10UNI_STRING(&sliderKey, &script->widgets, chunkidx(words, 1));
                        slider = (Slider *)fn_80123a14(&sliderKey);
                        script->widget = slider;
                        fn_80123b80(&sliderKey, -1);
                        script->buttons = &script->widget->actions;
                        if (fn_801067fc(words, 13) && fn_80106974(words, 6) && fn_80106974(words, 7) && fn_80106974(words, 8) && fn_80106974(words, 9) &&
                            fn_80122ef8(&script->ints, chunkidx(words, 10)) != 0 &&
                            (at__10UNI_STRINGCFUs(first, chunkidx(words, 10), 0), first[0] >= 'a' && first[0] <= 'z') &&
                            fn_80106974(words, 11) && fn_80106974(words, 12)) {
                            __as__10UNI_STRINGFRC10UNI_STRING(&script->widget->name, chunkidx(words, 1));
                            Texture **texture = fn_801238ac(&script->textures, chunkidx(words, 2));
                            if (texture == 0) {
                                __dt__10UNI_STRINGFv(&text, -1);
                                return 0;
                            }
                            script->widget->textures[0] = *texture;
                            texture = fn_801238ac(&script->textures, chunkidx(words, 3));
                            if (texture == 0) {
                                __dt__10UNI_STRINGFv(&text, -1);
                                return 0;
                            }
                            script->widget->textures[1] = *texture;
                            texture = fn_801238ac(&script->textures, chunkidx(words, 4));
                            if (texture == 0) {
                                __dt__10UNI_STRINGFv(&text, -1);
                                return 0;
                            }
                            script->widget->textures[2] = *texture;
                            texture = fn_801238ac(&script->textures, chunkidx(words, 5));
                            if (texture == 0) {
                                __dt__10UNI_STRINGFv(&text, -1);
                                return 0;
                            }
                            script->widget->textures[3] = *texture;
                            fn_80124758(chunkidx(words, 6), &script->widget->x);
                            script->widget->x = script->widget->x << 0x10;
                            script->widget->homeX = script->widget->x;
                            fn_80124758(chunkidx(words, 7), &script->widget->y);
                            script->widget->y = script->widget->y << 0x10;
                            script->widget->homeY = script->widget->y;
                            fn_80124758(chunkidx(words, 8), &script->widget->width);
                            script->widget->width = script->widget->width << 0x10;
                            fn_80124758(chunkidx(words, 9), &script->widget->height);
                            script->widget->height = script->widget->height << 0x10;
                            mk_80124508__FPvRC10UNI_STRING(&sliderValueKey, &script->ints, chunkidx(words, 10));
                            slider->value = fn_8012434c(&sliderValueKey);
                            fn_801244b8(&sliderValueKey, -1);
                            fn_80124758(chunkidx(words, 11), &slider->stepX);
                            fn_80124758(chunkidx(words, 12), &slider->stepY);
                            if (cnt__10StringListCFv(words) > 12 && fn_80106974(words, 12)) {
                                fn_80124758(chunkidx(words, 12), &script->widget->angle);
                                script->widget->angle = script->widget->angle << 0x10;
                            } else {
                                script->widget->angle = 0;
                            }
                            if (cnt__10StringListCFv(words) > 13 && fn_80106974(words, 13)) {
                                fn_80124758(chunkidx(words, 13), &script->widget->x10);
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
                            __dt__10UNI_STRINGFv(&text, -1);
                            return 0;
                        }
                    } else if (fn_80124890(chunkidx(words, 0), "LABEL")) {
                        mk_80123874__FPvRC10UNI_STRING(&labelKey, &script->labels, chunkidx(words, 1));
                        label = fn_801236b8(&labelKey);
                        fn_80123824(&labelKey, -1);
                        if (fn_801067fc(words, 3)) {
                            fn_80124734(textName, c_str__10UNI_STRINGFv(chunkidx(words, 2)));
                            int line = script->pools->texts->IndexOf(textName);
                            label->text = script->pools->texts->texts[line];
                        } else {
                            __dt__10UNI_STRINGFv(&text, -1);
                            return 0;
                        }
                    } else if (fn_80124890(chunkidx(words, 0), "NUM")) {
                        mk_80123bd0__FPvRC10UNI_STRING(&numKey, &script->widgets, chunkidx(words, 1));
                        num = (Number *)fn_80123a14(&numKey);
                        script->widget = num;
                        fn_80123b80(&numKey, -1);
                        script->buttons = &script->widget->actions;
                        if (fn_801067fc(words, 6)) {
                            FakeInt **counter = fn_80122ef8(&script->ints, chunkidx(words, 2));
                            if (counter == 0) {
                                __dt__10UNI_STRINGFv(&text, -1);
                                return 0;
                            }
                            num->counter = *counter;
                            fn_80124758(chunkidx(words, 3), &num->x);
                            script->widget->x = script->widget->x << 0x10;
                            fn_80124758(chunkidx(words, 4), &num->y);
                            script->widget->y = script->widget->y << 0x10;
                            if (cnt__10StringListCFv(words) > 8) {
                                fn_80124758(chunkidx(words, 5), &num->width);
                                script->widget->width = script->widget->width << 0x10;
                                fn_80124758(chunkidx(words, 6), &num->height);
                                script->widget->height = script->widget->height << 0x10;
                                fn_80124758(chunkidx(words, 7), &num->font);
                                if (fn_80106974(words, 8)) {
                                    fn_80124758(chunkidx(words, 8), &num->align);
                                } else {
                                    num->align = 5;
                                }
                                if ((num->align < 1) || (9 < num->align)) {
                                    num->align = 5;
                                }
                            } else {
                                num->width = 0x200000;
                                num->height = 0x200000;
                                fn_80124758(chunkidx(words, 5), &num->font);
                                num->align = 7;
                            }
                            if (3 < num->font) {
                                __dt__10UNI_STRINGFv(&text, -1);
                                return 0;
                            }
                        } else {
                            __dt__10UNI_STRINGFv(&text, -1);
                            return 0;
                        }
                    } else if (fn_80124890(chunkidx(words, 0), "TEXT")) {
                        mk_80123bd0__FPvRC10UNI_STRING(&textKey, &script->widgets, chunkidx(words, 1));
                        textWidget = (TextWidget *)fn_80123a14(&textKey);
                        script->widget = textWidget;
                        fn_80123b80(&textKey, -1);
                        script->buttons = &script->widget->actions;
                        if (fn_801067fc(words, 8)) {
                            textWidget->pools = script->pools;
                            Label **label = fn_80120450(&script->labels, chunkidx(words, 2));
                            FakeInt **counter = fn_80122ef8(&script->ints, chunkidx(words, 2));
                            if ((label == 0) && (counter == 0)) {
                                __dt__10UNI_STRINGFv(&text, -1);
                                return 0;
                            }
                            textWidget->labels[0] = label ? *label : 0;
                            textWidget->counters[0] = counter ? *counter : 0;
                            if (cnt__10StringListCFv(words) > 10) {
                                label = fn_80120450(&script->labels, chunkidx(words, 3));
                                counter = fn_80122ef8(&script->ints, chunkidx(words, 3));
                                textWidget->labels[1] = label ? *label : 0;
                                textWidget->counters[1] = counter ? *counter : 0;
                                label = fn_80120450(&script->labels, chunkidx(words, 4));
                                counter = fn_80122ef8(&script->ints, chunkidx(words, 4));
                                textWidget->labels[2] = label ? *label : 0;
                                textWidget->counters[2] = counter ? *counter : 0;
                                label = fn_80120450(&script->labels, chunkidx(words, 5));
                                counter = fn_80122ef8(&script->ints, chunkidx(words, 5));
                                textWidget->labels[3] = label ? *label : 0;
                                textWidget->counters[3] = counter ? *counter : 0;
                                fn_80124758(chunkidx(words, 6), &textWidget->x);
                                script->widget->x = script->widget->x << 0x10;
                                script->widget->homeX = script->widget->x;
                                fn_80124758(chunkidx(words, 7), &textWidget->y);
                                script->widget->y = script->widget->y << 0x10;
                                script->widget->homeY = script->widget->y;
                                fn_80124758(chunkidx(words, 8), &textWidget->width);
                                script->widget->width = script->widget->width << 0x10;
                                fn_80124758(chunkidx(words, 9), &textWidget->height);
                                script->widget->height = script->widget->height << 0x10;
                                fn_80124758(chunkidx(words, 10), &textWidget->font);
                                if (cnt__10StringListCFv(words) > 11 && fn_80106974(words, 11)) {
                                    fn_80124758(chunkidx(words, 11), &textWidget->align);
                                } else {
                                    textWidget->align = 5;
                                }
                            } else {
                                fn_80124758(chunkidx(words, 3), &textWidget->x);
                                script->widget->x = script->widget->x << 0x10;
                                script->widget->homeX = script->widget->x;
                                fn_80124758(chunkidx(words, 4), &textWidget->y);
                                script->widget->y = script->widget->y << 0x10;
                                script->widget->homeY = script->widget->y;
                                fn_80124758(chunkidx(words, 5), &textWidget->width);
                                script->widget->width = script->widget->width << 0x10;
                                fn_80124758(chunkidx(words, 6), &textWidget->height);
                                script->widget->height = script->widget->height << 0x10;
                                fn_80124758(chunkidx(words, 7), &textWidget->font);
                                if (cnt__10StringListCFv(words) > 8 && fn_80106974(words, 8)) {
                                    fn_80124758(chunkidx(words, 8), &textWidget->align);
                                } else {
                                    textWidget->align = 5;
                                }
                            }
                            if ((textWidget->align < 1) || (9 < textWidget->align)) {
                                textWidget->align = 5;
                            }
                            if (3 < textWidget->font) {
                                __dt__10UNI_STRINGFv(&text, -1);
                                return 0;
                            }
                        } else {
                            __dt__10UNI_STRINGFv(&text, -1);
                            return 0;
                        }
                    } else if (fn_80124890(chunkidx(words, 0), "LINE")) {
                        mk_80123bd0__FPvRC10UNI_STRING(&lineKey, &script->widgets, chunkidx(words, 1));
                        lineWidget = fn_80123a14(&lineKey);
                        script->widget = lineWidget;
                        fn_80123b80(&lineKey, -1);
                        script->buttons = &script->widget->actions;
                        if (fn_801067fc(words, 7)) {
                            Texture **texture = fn_801238ac(&script->textures, chunkidx(words, 2));
                            if (texture == 0) {
                                __dt__10UNI_STRINGFv(&text, -1);
                                return 0;
                            }
                            script->widget->textures[0] = *texture;
                            script->widget->slots[0] = script->widget->textures[0]->page->slots;
                            Page *sheet = script->widget->textures[0]->page;
                            sheet->slots = sheet->slots + 1;
                            fn_80124758(chunkidx(words, 3), &lineWidget->x);
                            script->widget->x = script->widget->x << 0x10;
                            script->widget->homeX = script->widget->x;
                            fn_80124758(chunkidx(words, 4), &lineWidget->y);
                            script->widget->y = script->widget->y << 0x10;
                            script->widget->homeY = script->widget->y;
                            fn_80124758(chunkidx(words, 5), &lineWidget->width);
                            script->widget->width = script->widget->width << 0x10;
                            fn_80124758(chunkidx(words, 6), &lineWidget->height);
                            script->widget->height = script->widget->height << 0x10;
                        } else {
                            __dt__10UNI_STRINGFv(&text, -1);
                            return 0;
                        }
                    } else if (fn_80124890(chunkidx(words, 0), "EMITTER")) {
                        mk_80123bd0__FPvRC10UNI_STRING(&emitterKey, &script->widgets, chunkidx(words, 1));
                        emitter = (Emitter *)fn_80123a14(&emitterKey);
                        script->widget = emitter;
                        fn_80123b80(&emitterKey, -1);
                        script->buttons = &script->widget->actions;
                        if (fn_801067fc(words, 0x14)) {
                            Texture **texture = fn_801238ac(&script->textures, chunkidx(words, 2));
                            if (texture == 0) {
                                __dt__10UNI_STRINGFv(&text, -1);
                                return 0;
                            }
                            emitter->textures[0] = *texture;
                            fn_80124758(chunkidx(words, 3), &emitter->x);
                            emitter->x = emitter->x << 0x10;
                            script->widget->homeX = script->widget->x;
                            fn_80124758(chunkidx(words, 4), &emitter->y);
                            emitter->y = emitter->y << 0x10;
                            script->widget->homeY = script->widget->y;
                            fn_80124758(chunkidx(words, 5), &emitter->width);
                            emitter->width = emitter->width << 0x10;
                            fn_80124758(chunkidx(words, 6), &emitter->height);
                            emitter->height = emitter->height << 0x10;
                            fn_80124758(chunkidx(words, 7), &emitter->angle);
                            emitter->angle = emitter->angle << 0x10;
                            fn_80124758(chunkidx(words, 8), &emitter->angleSpread);
                            if (emitter->angleSpread < 0) {
                                emitter->angleSpread = -emitter->angleSpread;
                            }
                            fn_80124758(chunkidx(words, 9), &emitter->speed);
                            fn_80124758(chunkidx(words, 10), &emitter->speedSpread);
                            if (emitter->speedSpread < 0) {
                                emitter->speedSpread = -emitter->speedSpread;
                            }
                            fn_80124758(chunkidx(words, 11), &emitter->accelX);
                            emitter->accelX = emitter->accelX << 10;
                            fn_80124758(chunkidx(words, 12), &emitter->accelY);
                            emitter->accelY = emitter->accelY << 10;
                            fn_80124758(chunkidx(words, 13), &emitter->spin);
                            fn_80124758(chunkidx(words, 14), &emitter->spinSpread);
                            if (emitter->spinSpread < 0) {
                                emitter->spinSpread = -emitter->spinSpread;
                            }
                            toInt__10UNI_STRINGCFPi(chunkidx(words, 15), &emitter->lifeTime);
                            toInt__10UNI_STRINGCFPi(chunkidx(words, 0x10), &emitter->fadeTime);
                            fn_80124758(chunkidx(words, 0x11), &emitter->timeSpread);
                            if (emitter->timeSpread < 0) {
                                emitter->timeSpread = -emitter->timeSpread;
                            }
                            if ((emitter->lifeTime < emitter->timeSpread) || (emitter->fadeTime < emitter->timeSpread)) {
                                __dt__10UNI_STRINGFv(&text, -1);
                                return 0;
                            }
                            toInt__10UNI_STRINGCFPi(chunkidx(words, 0x12), &emitter->count);
                            if (emitter->count == 0) {
                                emitter->count = 1;
                            }
                            toInt__10UNI_STRINGCFPi(chunkidx(words, 0x13), &emitter->burst);
                            if (emitter->burst == 0) {
                                emitter->burst = 1;
                            }
                            emitter->slots[0] = emitter->textures[0]->page->slots;
                            Page *sheet = emitter->textures[0]->page;
                            sheet->slots = sheet->slots + emitter->count;
                            emitter->life = (unsigned short *)fn_80268b30(emitter->count << 1, D_80323258, "GC_HW2_Release_Prefix.h", 0x38 ,4);
                            emitter->fade = (unsigned short *)fn_80268b30(emitter->count << 1, D_80323258, "GC_HW2_Release_Prefix.h", 0x38 ,4);
                            emitter->spriteX = (int *)fn_80268b30(emitter->count << 2, D_80323258, "GC_HW2_Release_Prefix.h", 0x38 ,4);
                            emitter->spriteY = (int *)fn_80268b30(emitter->count << 2, D_80323258, "GC_HW2_Release_Prefix.h", 0x38 ,4);
                            emitter->spriteAngle = (int *)fn_80268b30(emitter->count << 2, D_80323258, "GC_HW2_Release_Prefix.h", 0x38 ,4);
                            emitter->alpha = (int *)fn_80268b30(emitter->count << 2, D_80323258, "GC_HW2_Release_Prefix.h", 0x38 ,4);
                            emitter->speedX = (int *)fn_80268b30(emitter->count << 2, D_80323258, "GC_HW2_Release_Prefix.h", 0x38 ,4);
                            emitter->speedY = (int *)fn_80268b30(emitter->count << 2, D_80323258, "GC_HW2_Release_Prefix.h", 0x38 ,4);
                            emitter->spriteSpin = (int *)fn_80268b30(emitter->count << 2, D_80323258, "GC_HW2_Release_Prefix.h", 0x38 ,4);
                            emitter->alphaStep = (int *)fn_80268b30(emitter->count << 2, D_80323258, "GC_HW2_Release_Prefix.h", 0x38 ,4);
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
                            __dt__10UNI_STRINGFv(&text, -1);
                            return 0;
                        }
                    } else if (fn_80124890(chunkidx(words, 0), "UP")) {
                        if (FUN_8010c1ec(script, &script->buttons->up, words, 1)  == 0) {
                            __dt__10UNI_STRINGFv(&text, -1);
                            return 0;
                        }
                    } else if (fn_80124890(chunkidx(words, 0), "DOWN")) {
                        if (FUN_8010c1ec(script, &script->buttons->down, words, 1) == 0) {
                            __dt__10UNI_STRINGFv(&text, -1);
                            return 0;
                        }
                    } else if (fn_80124890(chunkidx(words, 0), "LEFT")) {
                        if (FUN_8010c1ec(script, &script->buttons->left, words, 1) == 0) {
                            __dt__10UNI_STRINGFv(&text, -1);
                            return 0;
                        }
                    } else if (fn_80124890(chunkidx(words, 0), "RIGHT")) {
                        if (FUN_8010c1ec(script, &script->buttons->right, words, 1) == 0) {
                            __dt__10UNI_STRINGFv(&text, -1);
                            return 0;
                        }
                    } else if (fn_80124890(chunkidx(words, 0), "TRIANGLE")) {
                        if (FUN_8010c1ec(script, &script->buttons->triangle ,words, 1) == 0) {
                            __dt__10UNI_STRINGFv(&text, -1);
                            return 0;
                        }
                    } else if (fn_80124890(chunkidx(words, 0), "CROSS")) {
                        if (FUN_8010c1ec(script, &script->buttons->cross, words, 1) == 0) {
                            __dt__10UNI_STRINGFv(&text, -1);
                            return 0;
                        }
                    } else if (fn_80124890(chunkidx(words, 0), "SQUARE")) {
                        if (FUN_8010c1ec(script, &script->buttons->square, words, 1) == 0) {
                            __dt__10UNI_STRINGFv(&text, -1);
                            return 0;
                        }
                    } else if (fn_80124890(chunkidx(words, 0), "CIRCLE") ) {
                        if (FUN_8010c1ec(script, &script->buttons->circle, words, 1) == 0) {
                            __dt__10UNI_STRINGFv(&text, -1);
                            return 0;
                        }
                    } else if (fn_80124890(chunkidx(words, 0), "START" )) {
                        if (FUN_8010c1ec(script, &script->buttons->start, words, 1) == 0) {
                            __dt__10UNI_STRINGFv(&text, -1);
                            return 0;
                        }
                    } else if (fn_80124890(chunkidx(words, 0), "ACTIONS")) {
                        mk_80123680__FPvRC10UNI_STRING(&actionsKey, &script->actions, chunkidx(words, 1));
                        actions = fn_801234c4(&actionsKey);
                        fn_80123630(&actionsKey, -1);
                        script->actionList = &actions->list;
                        if (fn_801067fc(words, 2)) {
                            __as__10UNI_STRINGFRC10UNI_STRING(&actions->name, chunkidx(words, 1));
                            for (word = 2; count = cnt__10StringListCFv(words), (unsigned short)word < count; word = word + 1) {
                                void *action = fn_8012335c(&script->names, chunkidx(words, word & 0xffff));
                                if (action == 0) {
                                    __dt__10UNI_STRINGFv(&text, -1);
                                    return 0;
                                }
                                ((Pool_80111b1c<int> *)&actions->list)->alloc(*(const int *)action);
                            }
                        } else {
                            __dt__10UNI_STRINGFv(&text, -1);
                            return 0;
                        }
                    } else if (FUN_8010c1ec(script, fn_80111704__12Blk_80111a94Fv(script->actionList), words, 0) == 0) {
                        __dt__10UNI_STRINGFv(&text, -1);
                        return 0;
                    }
                }
            }
        }
        __dt__10UNI_STRINGFv(&text, -1);
        fn_80112424(&it);
    }
    return 1;
}

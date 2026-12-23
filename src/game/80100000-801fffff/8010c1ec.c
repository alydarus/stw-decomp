/* 8010c1ec EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func FUN_8010c1ec; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Reads the actions of a menu script line from word pos on: takes an action of the kind the keyword names from its pool,
   fills it in, hangs it at *link and goes on with the rest of the line behind it. 0 when a word is missing or unknown.
   Evidence:
   - Script (80106b3c) holds the name tables; 801081d4 fills them: SPRITE, BUTTON, SLIDER, FLIPBOOK -> +0x14, ITEMS -> +0x28,
     ACTIONS -> +0x3c, FakeBool -> +0x50 and FakeInt -> +0x64 (800f5424), MENU -> +0x78. A search gives the place of the value, or 0.
   - The pools hand out one class each (alloc in 8011f1ec .. 80115290, size and fields from there); all derive from the
     action {widget, items, next, vtable} whose Run (800f4614) goes on through next.
   - Field names are those of the Run functions: 80102478 ANIMATE, 801035a8 TRANSLATE, 80103cd8 RESIZE, 80104de8 ROTATE,
     80105370 COLOUR, 800f5424 SET, 800f3234 movies, 800f3690 PLAY, 800f2874 LEVEL, 800f5bf8 TRANSITION, 80105f60 IF.
   - operatorName is the second part of the table at 0x80323264 ("+", "-", "*", "/"). "$" stands for the widget that
     runs the action. Numbers are 16.16 fixed point. */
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
    sink("//"); /* 0x43b */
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

typedef struct String String;    /* 80007f3c, 80007d68 */
typedef struct StringList StringList;    /* 800f6cf4 */
typedef struct Widget Widget;
typedef struct WidgetList WidgetList;
typedef struct ActionList ActionList;
typedef struct MenuPage MenuPage;
typedef struct FakeBool FakeBool;
typedef struct FakeInt FakeInt;

typedef struct Action Action;
struct Action {
    Widget *widget;
    WidgetList *items;
    Action *next;
    void *vtable;
};
typedef struct Condition { void *vtable; } Condition;
typedef struct BoolCondition { Condition base; FakeBool *value; } BoolCondition;
typedef struct CompareCondition { Condition base; FakeInt *left; int comparison; FakeInt *right; } CompareCondition;
typedef struct IfAction { Action base; Condition *condition; } IfAction;
typedef struct SetBoolAction { Action base; FakeBool *dst, *src; } SetBoolAction;
typedef struct SetIntAction { Action base; FakeInt *dst, *left, *right; int op; } SetIntAction;
typedef struct IntAction { Action base; FakeInt *value; } IntAction;    /* INC, DEC, LOAD, SAVE, LOAD_Q, SAVE_Q */
typedef struct FocusAction { Action base; struct ActionPools *pools; } FocusAction;
typedef struct AnimateAction { Action base; int x, y, width, height, angle, steps; } AnimateAction;
typedef struct TranslateAction { Action base; int steps, x, y; } TranslateAction;
typedef struct ResizeAction { Action base; int width, height, steps; } ResizeAction;
typedef struct RotateAction { Action base; int angle, steps; } RotateAction;
typedef struct ColourAction { Action base; int colour[4], steps; } ColourAction;
typedef struct SleepAction { Action base; int steps; } SleepAction;
typedef struct SoundAction { Action base; char name[0x80]; void *effects; } SoundAction;    /* PLAY, SPEAK, STREAM */
typedef struct MovieAction { Action base; char name[0x80]; char stay, wait, stop; } MovieAction;
typedef struct LevelAction { Action base; char name[0x20]; } LevelAction;
typedef struct TransitionAction { Action base; MenuPage *menu; } TransitionAction;
typedef struct RunAction { Action base; ActionList *actions; } RunAction;

typedef struct Pool { void *base; struct Pool *next, *owner; unsigned int capacity, count; } Pool;
typedef struct ActionPools {
    char p0[0x3a4];
    Pool ifs, boolConditions, compareConditions, emitters, lines;    /* the last two: 801081d4 */
    Pool setBool, setInt, inc, dec, hide, show, lock, unlock, focus, animate, colour, resize, rotate, sleep;
    Pool play, speak, stream, movie, stopSpeech, level, run;
    Pool readMemoryCard, formatCard, load, save, readMemoryCardQ, formatCardQ, loadQ, saveQ;
    Pool loadConfig, saveConfig, loadConfigQ, saveConfigQ;
    Pool translate, transition, resetSpartan, animateFrom, resizeSimple, translateSimple, resetPos;
    Pool rebootToOs, deleteSave, checkRemoval, endCheck;
} ActionPools;
typedef struct NameTable { unsigned int size; void *entry; int functors; String *freeKey, *removedKey; } NameTable;
typedef struct Script {
    int x0, x4;
    ActionPools *pools;
    char pc[8];
    NameTable widgets, items, actions, bools, ints, menus;
} Script;

extern const char *D_8032327c[4];    /* operatorName */

String *chunkidx(const StringList *words, unsigned int index);
unsigned int FUN_800f6cf4(const StringList *words);    /* number of words */
unsigned char FUN_801067fc(const StringList *words, unsigned int count);    /* has at least count words */
unsigned char FUN_80124890(const String *word, const char *text);    /* equal */
unsigned char FUN_80124820(const String *word, const char *text);    /* different */
int FUN_80124758(const String *word, int *number);
void fn_80124734(char *dst, const unsigned short *src);
const unsigned short *FUN_80008ab0(const String *word);
void FUN_800088c0(unsigned short *out, const String *word, int index);    /* one character */
void *__ct__10UNI_STRINGFRC10UNI_STRING(void *copy, const String *word);
void fn_80007fb4(void *string, int freeIt);
int fn_80112164(const void *string);    /* number of the comparison sign */

Widget **FUN_8011fab4(NameTable *table, const String *name);
WidgetList **FUN_8011f94c(NameTable *table, const String *name);
ActionList **FUN_8012308c(NameTable *table, const String *name);
FakeBool **FUN_8011fdc0(NameTable *table, const String *name);
FakeInt **FUN_80122ef8(NameTable *table, const String *name);
MenuPage **FUN_801231f4(NameTable *table, const String *name);
IfAction *FUN_8011f1ec(Pool *);
BoolCondition *FUN_8011eea0(Pool *);
CompareCondition *FUN_8011eb44(Pool *);
SetBoolAction *FUN_8011e7c8(Pool *);
SetIntAction *FUN_8011e468(Pool *);
IntAction *FUN_8011e0ec(Pool *);
IntAction *FUN_8011dd70(Pool *);
IntAction *FUN_8011d2fc(Pool *);
IntAction *FUN_8011cf80(Pool *);
IntAction *FUN_8011be14(Pool *);
IntAction *FUN_8011ba98(Pool *);
Action *FUN_8011d9f4(Pool *);
Action *FUN_8011d678(Pool *);
Action *FUN_8011cc04(Pool *);
Action *FUN_8011c888(Pool *);
Action *FUN_8011c50c(Pool *);
Action *FUN_8011c190(Pool *);
Action *FUN_8011b71c(Pool *);
Action *FUN_8011b3a0(Pool *);
Action *FUN_8011b024(Pool *);
Action *FUN_8011aca8(Pool *);
Action *FUN_8011a92c(Pool *);
Action *FUN_8011a5b0(Pool *);
Action *FUN_8011a234(Pool *);
Action *FUN_80119eb8(Pool *);
Action *FUN_80119b3c(Pool *);
Action *FUN_801174e8(Pool *);
Action *FUN_801163fc(Pool *);
Action *FUN_80115988(Pool *);
Action *FUN_8011560c(Pool *);
FocusAction *FUN_801197c0(Pool *);
AnimateAction *FUN_80119444(Pool *);
AnimateAction *FUN_801190c8(Pool *);
TranslateAction *FUN_80118d4c(Pool *);
TranslateAction *FUN_801189d0(Pool *);
ResizeAction *FUN_80118654(Pool *);
ResizeAction *FUN_801182d8(Pool *);
RotateAction *FUN_80117f5c(Pool *);
ColourAction *FUN_80117be0(Pool *);
SleepAction *FUN_80117864(Pool *);
SoundAction *FUN_80117188(Pool *);
SoundAction *FUN_80116e28(Pool *);
SoundAction *FUN_80116ac8(Pool *);
MovieAction *FUN_8011674c(Pool *);
TransitionAction *FUN_80116080(Pool *);
LevelAction *FUN_80115d04(Pool *);
RunAction *FUN_80115290(Pool *);

static inline unsigned char islow(int c) {
    unsigned char r = 0;
    if (c >= 'a' && c <= 'z') r = 1;
    return r;
}

/* the widget named by a word; none for "$", the widget that runs the action */
static inline Widget **FindWidget(Script *script, const StringList *words, unsigned int pos) {
    if (FUN_80124890(chunkidx(words, pos), "$")) {
        return 0;
    }
    return FUN_8011fab4(&script->widgets, chunkidx(words, pos));
}

unsigned char FUN_8010c1ec(Script *script, Action **link, const StringList *words, unsigned int pos)
{
    if (FUN_80124890(chunkidx(words, pos), "IF")) {
        if (FUN_801067fc(words, pos + 3)) {
            FakeBool **flag;
            IfAction *action = FUN_8011f1ec(&script->pools->ifs);
            *link = &action->base;
            link = &action->base.next;
            flag = FUN_8011fdc0(&script->bools, chunkidx(words, pos + 1));
            if (flag) {
                BoolCondition *condition = FUN_8011eea0(&script->pools->boolConditions);
                pos = pos + 2;
                condition->value = *flag;
                action->condition = &condition->base;
            } else if (FUN_801067fc(words, pos + 5)) {
                char sign[12];
                FakeInt **left;
                FakeInt **right;
                CompareCondition *condition = FUN_8011eb44(&script->pools->compareConditions);
                left = FUN_80122ef8(&script->ints, chunkidx(words, pos + 1));
                if (left == 0) {
                    return 0;
                }
                right = FUN_80122ef8(&script->ints, chunkidx(words, pos + 3));
                if (right == 0) {
                    return 0;
                }
                condition->left = *left;
                __ct__10UNI_STRINGFRC10UNI_STRING(sign, chunkidx(words, pos + 2));
                condition->comparison = fn_80112164(sign);
                fn_80007fb4(sign, -1);
                if (condition->left == 0) {
                    return 0;
                }
                pos = pos + 4;
                condition->right = *right;
                action->condition = &condition->base;
            }
        } else {
            return 0;
        }
    } else if (FUN_80124890(chunkidx(words, pos), "SET")) {
        if (FUN_801067fc(words, pos + 3)) {
            FakeBool **flag = FUN_8011fdc0(&script->bools, chunkidx(words, pos + 1));
            if (flag) {
                SetBoolAction *action = FUN_8011e7c8(&script->pools->setBool);
                *link = &action->base;
                action->dst = *flag;
                flag = FUN_8011fdc0(&script->bools, chunkidx(words, pos + 2));
                link = &action->base.next;
                pos = pos + 3;
                action->src = *flag;
            } else {
                unsigned short first[2];
                FakeInt **dst;
                FakeInt **left;
                FakeInt **right;
                SetIntAction *action = FUN_8011e468(&script->pools->setInt);
                *link = &action->base;
                dst = FUN_80122ef8(&script->ints, chunkidx(words, pos + 1));
                if (dst == 0 || (FUN_800088c0(first, chunkidx(words, pos + 1), 0), !islow(first[0]))) {
                    return 0;
                }
                left = FUN_80122ef8(&script->ints, chunkidx(words, pos + 2));
                if (left == 0) {
                    return 0;
                }
                pos = pos + 3;
                action->dst = *dst;
                action->left = *left;
                if (FUN_800f6cf4(words) - pos >= 2) {
                    if (FUN_80124890(chunkidx(words, pos), D_8032327c[0])) {
                        right = FUN_80122ef8(&script->ints, chunkidx(words, pos + 1));
                        if (right == 0) {
                            return 0;
                        }
                        action->right = *right;
                        action->op = 0;
                        pos = pos + 2;
                    } else if (FUN_80124890(chunkidx(words, pos), D_8032327c[1])) {
                        right = FUN_80122ef8(&script->ints, chunkidx(words, pos + 1));
                        if (right == 0) {
                            return 0;
                        }
                        action->right = *right;
                        action->op = 1;
                        pos = pos + 2;
                    } else if (FUN_80124890(chunkidx(words, pos), D_8032327c[2])) {
                        right = FUN_80122ef8(&script->ints, chunkidx(words, pos + 1));
                        if (right == 0) {
                            return 0;
                        }
                        action->right = *right;
                        action->op = 2;
                        pos = pos + 2;
                    } else if (FUN_80124890(chunkidx(words, pos), D_8032327c[3])) {
                        right = FUN_80122ef8(&script->ints, chunkidx(words, pos + 1));
                        if (right == 0) {
                            return 0;
                        }
                        action->right = *right;
                        action->op = 3;
                        pos = pos + 2;
                    }
                }
                link = &action->base.next;
            }
        } else {
            return 0;
        }
    } else if (FUN_80124890(chunkidx(words, pos), "INC")) {
        if (FUN_801067fc(words, pos + 2)) {
            unsigned short first[2];
            FakeInt **value;
            IntAction *action = FUN_8011e0ec(&script->pools->inc);
            *link = &action->base;
            value = FUN_80122ef8(&script->ints, chunkidx(words, pos + 1));
            if (value == 0 || (FUN_800088c0(first, chunkidx(words, pos + 1), 0), !islow(first[0]))) {
                return 0;
            }
            link = &action->base.next;
            pos = pos + 2;
            action->value = *value;
        } else {
            return 0;
        }
    } else if (FUN_80124890(chunkidx(words, pos), "DEC")) {
        if (FUN_801067fc(words, pos + 2)) {
            unsigned short first[2];
            FakeInt **value;
            IntAction *action = FUN_8011dd70(&script->pools->dec);
            *link = &action->base;
            value = FUN_80122ef8(&script->ints, chunkidx(words, pos + 1));
            if (value == 0 || (FUN_800088c0(first, chunkidx(words, pos + 1), 0), !islow(first[0]))) {
                return 0;
            }
            link = &action->base.next;
            pos = pos + 2;
            action->value = *value;
        } else {
            return 0;
        }
    } else if (FUN_80124890(chunkidx(words, pos), "READ_MEMORY_CARD")) {
        if (FUN_801067fc(words, pos + 2)) {
            Action *action = FUN_8011d9f4(&script->pools->readMemoryCard);
            *link = action;
            pos = pos + 1;
            link = &action->next;
        } else {
            return 0;
        }
    } else if (FUN_80124890(chunkidx(words, pos), "FORMAT_CARD")) {
        if (FUN_801067fc(words, pos + 2)) {
            Action *action = FUN_8011d678(&script->pools->formatCard);
            *link = action;
            pos = pos + 1;
            link = &action->next;
        } else {
            return 0;
        }
    } else if (FUN_80124890(chunkidx(words, pos), "LOAD")) {
        if (FUN_801067fc(words, pos + 3)) {
            FakeInt **value;
            IntAction *action = FUN_8011d2fc(&script->pools->load);
            *link = &action->base;
            value = FUN_80122ef8(&script->ints, chunkidx(words, pos + 1));
            if (value == 0) {
                return 0;
            }
            link = &action->base.next;
            pos = pos + 2;
            action->value = *value;
        } else {
            return 0;
        }
    } else if (FUN_80124890(chunkidx(words, pos), "SAVE")) {
        if (FUN_801067fc(words, pos + 3)) {
            FakeInt **value;
            IntAction *action = FUN_8011cf80(&script->pools->save);
            *link = &action->base;
            value = FUN_80122ef8(&script->ints, chunkidx(words, pos + 1));
            if (value == 0) {
                return 0;
            }
            link = &action->base.next;
            pos = pos + 2;
            action->value = *value;
        } else {
            return 0;
        }
    } else if (FUN_80124890(chunkidx(words, pos), "LOAD_CONFIG")) {
        if (FUN_801067fc(words, pos + 2)) {
            Action *action = FUN_8011cc04(&script->pools->loadConfig);
            *link = action;
            pos = pos + 1;
            link = &action->next;
        } else {
            return 0;
        }
    } else if (FUN_80124890(chunkidx(words, pos), "SAVE_CONFIG")) {
        if (FUN_801067fc(words, pos + 2)) {
            Action *action = FUN_8011c888(&script->pools->saveConfig);
            *link = action;
            pos = pos + 1;
            link = &action->next;
        } else {
            return 0;
        }
    } else if (FUN_80124890(chunkidx(words, pos), "READ_MEMORY_CARD_Q")) {
        if (FUN_801067fc(words, pos + 2)) {
            Action *action = FUN_8011c50c(&script->pools->readMemoryCardQ);
            *link = action;
            pos = pos + 1;
            link = &action->next;
        } else {
            return 0;
        }
    } else if (FUN_80124890(chunkidx(words, pos), "FORMAT_CARD_Q")) {
        if (FUN_801067fc(words, pos + 2)) {
            Action *action = FUN_8011c190(&script->pools->formatCardQ);
            *link = action;
            pos = pos + 1;
            link = &action->next;
        } else {
            return 0;
        }
    } else if (FUN_80124890(chunkidx(words, pos), "LOAD_Q")) {
        if (FUN_801067fc(words, pos + 3)) {
            FakeInt **value;
            IntAction *action = FUN_8011be14(&script->pools->loadQ);
            *link = &action->base;
            value = FUN_80122ef8(&script->ints, chunkidx(words, pos + 1));
            if (value == 0) {
                return 0;
            }
            link = &action->base.next;
            pos = pos + 2;
            action->value = *value;
        } else {
            return 0;
        }
    } else if (FUN_80124890(chunkidx(words, pos), "SAVE_Q")) {
        if (FUN_801067fc(words, pos + 3)) {
            FakeInt **value;
            IntAction *action = FUN_8011ba98(&script->pools->saveQ);
            *link = &action->base;
            value = FUN_80122ef8(&script->ints, chunkidx(words, pos + 1));
            if (value == 0) {
                return 0;
            }
            link = &action->base.next;
            pos = pos + 2;
            action->value = *value;
        } else {
            return 0;
        }
    } else if (FUN_80124890(chunkidx(words, pos), "LOAD_CONFIG_Q")) {
        if (FUN_801067fc(words, pos + 2)) {
            Action *action = FUN_8011b71c(&script->pools->loadConfigQ);
            *link = action;
            pos = pos + 1;
            link = &action->next;
        } else {
            return 0;
        }
    } else if (FUN_80124890(chunkidx(words, pos), "SAVE_CONFIG_Q")) {
        if (FUN_801067fc(words, pos + 2)) {
            Action *action = FUN_8011b3a0(&script->pools->saveConfigQ);
            *link = action;
            pos = pos + 1;
            link = &action->next;
        } else {
            return 0;
        }
    } else if (FUN_80124890(chunkidx(words, pos), "CHECK_REMOVAL")) {
        if (FUN_801067fc(words, pos + 2)) {
            Action *action = FUN_8011b024(&script->pools->checkRemoval);
            *link = action;
            pos = pos + 1;
            link = &action->next;
        } else {
            return 0;
        }
    } else if (FUN_80124890(chunkidx(words, pos), "END_CHECK")) {
        if (FUN_801067fc(words, pos + 2)) {
            Action *action = FUN_8011aca8(&script->pools->endCheck);
            *link = action;
            pos = pos + 1;
            link = &action->next;
        } else {
            return 0;
        }
    } else if (FUN_80124890(chunkidx(words, pos), "RESET_SPARTAN")) {
        if (FUN_801067fc(words, pos + 2)) {
            Action *action = FUN_8011a92c(&script->pools->resetSpartan);
            *link = action;
            pos = pos + 1;
            link = &action->next;
        } else {
            return 0;
        }
    } else if (FUN_80124890(chunkidx(words, pos), "HIDE")) {
        if (FUN_801067fc(words, pos + 2)) {
            WidgetList **items;
            Widget **widget;
            Action *action = FUN_8011a5b0(&script->pools->hide);
            items = FUN_8011f94c(&script->items, chunkidx(words, pos + 1));
            if (items) {
                action->items = *items;
            } else {
                widget = FUN_8011fab4(&script->widgets, chunkidx(words, pos + 1));
                if (widget) {
                    action->widget = *widget;
                } else if (FUN_80124820(chunkidx(words, pos + 1), "$")) {
                    return 0;
                }
            }
            *link = action;
            pos = pos + 2;
            link = &action->next;
        } else {
            return 0;
        }
    } else if (FUN_80124890(chunkidx(words, pos), "SHOW")) {
        if (FUN_801067fc(words, pos + 2)) {
            WidgetList **items;
            Widget **widget;
            Action *action = FUN_8011a234(&script->pools->show);
            items = FUN_8011f94c(&script->items, chunkidx(words, pos + 1));
            if (items) {
                action->items = *items;
            } else {
                widget = FUN_8011fab4(&script->widgets, chunkidx(words, pos + 1));
                if (widget) {
                    action->widget = *widget;
                } else if (FUN_80124820(chunkidx(words, pos + 1), "$")) {
                    return 0;
                }
            }
            *link = action;
            pos = pos + 2;
            link = &action->next;
        } else {
            return 0;
        }
    } else if (FUN_80124890(chunkidx(words, pos), "LOCK")) {
        if (FUN_801067fc(words, pos + 2)) {
            Action *action;
            Widget **widget;
            widget = FindWidget(script, words, pos + 1);
            if (FUN_80124820(chunkidx(words, pos + 1), "$") && widget == 0) {
                return 0;
            }
            action = FUN_80119eb8(&script->pools->lock);
            *link = action;
            action->widget = widget ? *widget : 0;
            pos = pos + 2;
            link = &action->next;
        } else {
            return 0;
        }
    } else if (FUN_80124890(chunkidx(words, pos), "UNLOCK")) {
        if (FUN_801067fc(words, pos + 2)) {
            Action *action;
            Widget **widget;
            widget = FindWidget(script, words, pos + 1);
            if (FUN_80124820(chunkidx(words, pos + 1), "$") && widget == 0) {
                return 0;
            }
            action = FUN_80119b3c(&script->pools->unlock);
            *link = action;
            action->widget = widget ? *widget : 0;
            pos = pos + 2;
            link = &action->next;
        } else {
            return 0;
        }
    } else if (FUN_80124890(chunkidx(words, pos), "FOCUS")) {
        if (FUN_801067fc(words, pos + 2)) {
            FocusAction *action;
            Widget **widget;
            WidgetList **items;
            widget = FindWidget(script, words, pos + 1);
            if (FUN_80124890(chunkidx(words, pos + 1), "$")) {
                items = 0;
            } else {
                items = FUN_8011f94c(&script->items, chunkidx(words, pos + 1));
            }
            if (FUN_80124820(chunkidx(words, pos + 1), "$") && widget == 0 && items == 0) {
                return 0;
            }
            action = FUN_801197c0(&script->pools->focus);
            *link = &action->base;
            action->pools = script->pools;
            action->base.widget = widget ? *widget : 0;
            action->base.items = items ? *items : 0;
            pos = pos + 2;
            link = &action->base.next;
        } else {
            return 0;
        }
    } else if (FUN_80124890(chunkidx(words, pos), "ANIMATE_FROM")) {
        if (FUN_801067fc(words, pos + 8)) {
            WidgetList **items;
            Widget **widget;
            AnimateAction *action = FUN_80119444(&script->pools->animateFrom);
            *link = &action->base;
            items = FUN_8011f94c(&script->items, chunkidx(words, pos + 1));
            if (items) {
                action->base.items = *items;
            } else {
                widget = FUN_8011fab4(&script->widgets, chunkidx(words, pos + 1));
                if (widget) {
                    action->base.widget = *widget;
                } else if (FUN_80124820(chunkidx(words, pos + 1), "$")) {
                    return 0;
                }
            }
            FUN_80124758(chunkidx(words, pos + 2), &action->steps);
            FUN_80124758(chunkidx(words, pos + 3), &action->x);
            action->x = action->x << 16;
            FUN_80124758(chunkidx(words, pos + 4), &action->y);
            action->y = action->y << 16;
            FUN_80124758(chunkidx(words, pos + 5), &action->width);
            action->width = action->width << 16;
            FUN_80124758(chunkidx(words, pos + 6), &action->height);
            action->height = action->height << 16;
            FUN_80124758(chunkidx(words, pos + 7), &action->angle);
            link = &action->base.next;
            pos = pos + 8;
            action->angle = action->angle << 16;
        } else {
            return 0;
        }
    } else if (FUN_80124890(chunkidx(words, pos), "ANIMATE")) {
        if (FUN_801067fc(words, pos + 8)) {
            WidgetList **items;
            Widget **widget;
            AnimateAction *action = FUN_801190c8(&script->pools->animate);
            *link = &action->base;
            items = FUN_8011f94c(&script->items, chunkidx(words, pos + 1));
            if (items) {
                action->base.items = *items;
            } else {
                widget = FUN_8011fab4(&script->widgets, chunkidx(words, pos + 1));
                if (widget) {
                    action->base.widget = *widget;
                } else if (FUN_80124820(chunkidx(words, pos + 1), "$")) {
                    return 0;
                }
            }
            FUN_80124758(chunkidx(words, pos + 2), &action->steps);
            FUN_80124758(chunkidx(words, pos + 3), &action->x);
            action->x = action->x << 16;
            FUN_80124758(chunkidx(words, pos + 4), &action->y);
            action->y = action->y << 16;
            FUN_80124758(chunkidx(words, pos + 5), &action->width);
            action->width = action->width << 16;
            FUN_80124758(chunkidx(words, pos + 6), &action->height);
            action->height = action->height << 16;
            FUN_80124758(chunkidx(words, pos + 7), &action->angle);
            link = &action->base.next;
            pos = pos + 8;
            action->angle = action->angle << 16;
        } else {
            return 0;
        }
    } else if (FUN_80124890(chunkidx(words, pos), "TRANSLATE")) {
        if (FUN_801067fc(words, pos + 5)) {
            WidgetList **items;
            Widget **widget;
            TranslateAction *action = FUN_80118d4c(&script->pools->translate);
            *link = &action->base;
            items = FUN_8011f94c(&script->items, chunkidx(words, pos + 1));
            if (items) {
                action->base.items = *items;
            } else {
                widget = FUN_8011fab4(&script->widgets, chunkidx(words, pos + 1));
                if (widget) {
                    action->base.widget = *widget;
                } else if (FUN_80124820(chunkidx(words, pos + 1), "$")) {
                    return 0;
                }
            }
            FUN_80124758(chunkidx(words, pos + 2), &action->steps);
            FUN_80124758(chunkidx(words, pos + 3), &action->x);
            action->x = action->x << 16;
            FUN_80124758(chunkidx(words, pos + 4), &action->y);
            link = &action->base.next;
            pos = pos + 5;
            action->y = action->y << 16;
        } else {
            return 0;
        }
    } else if (FUN_80124890(chunkidx(words, pos), "TRANSLATE_SIMPLE")) {
        if (FUN_801067fc(words, pos + 5)) {
            WidgetList **items;
            Widget **widget;
            TranslateAction *action = FUN_801189d0(&script->pools->translateSimple);
            *link = &action->base;
            items = FUN_8011f94c(&script->items, chunkidx(words, pos + 1));
            if (items) {
                action->base.items = *items;
            } else {
                widget = FUN_8011fab4(&script->widgets, chunkidx(words, pos + 1));
                if (widget) {
                    action->base.widget = *widget;
                } else if (FUN_80124820(chunkidx(words, pos + 1), "$")) {
                    return 0;
                }
            }
            FUN_80124758(chunkidx(words, pos + 2), &action->steps);
            FUN_80124758(chunkidx(words, pos + 3), &action->x);
            action->x = action->x << 16;
            FUN_80124758(chunkidx(words, pos + 4), &action->y);
            link = &action->base.next;
            pos = pos + 5;
            action->y = action->y << 16;
        } else {
            return 0;
        }
    } else if (FUN_80124890(chunkidx(words, pos), "RESIZE")) {
        if (FUN_801067fc(words, pos + 5)) {
            WidgetList **items;
            Widget **widget;
            ResizeAction *action = FUN_80118654(&script->pools->resize);
            *link = &action->base;
            items = FUN_8011f94c(&script->items, chunkidx(words, pos + 1));
            if (items) {
                action->base.items = *items;
            } else {
                widget = FUN_8011fab4(&script->widgets, chunkidx(words, pos + 1));
                if (widget) {
                    action->base.widget = *widget;
                } else if (FUN_80124820(chunkidx(words, pos + 1), "$")) {
                    return 0;
                }
            }
            FUN_80124758(chunkidx(words, pos + 2), &action->steps);
            FUN_80124758(chunkidx(words, pos + 3), &action->width);
            action->width = action->width << 16;
            FUN_80124758(chunkidx(words, pos + 4), &action->height);
            link = &action->base.next;
            pos = pos + 5;
            action->height = action->height << 16;
        } else {
            return 0;
        }
    } else if (FUN_80124890(chunkidx(words, pos), "RESIZE_SIMPLE")) {
        if (FUN_801067fc(words, pos + 5)) {
            WidgetList **items;
            Widget **widget;
            ResizeAction *action = FUN_801182d8(&script->pools->resizeSimple);
            *link = &action->base;
            items = FUN_8011f94c(&script->items, chunkidx(words, pos + 1));
            if (items) {
                action->base.items = *items;
            } else {
                widget = FUN_8011fab4(&script->widgets, chunkidx(words, pos + 1));
                if (widget) {
                    action->base.widget = *widget;
                } else if (FUN_80124820(chunkidx(words, pos + 1), "$")) {
                    return 0;
                }
            }
            FUN_80124758(chunkidx(words, pos + 2), &action->steps);
            FUN_80124758(chunkidx(words, pos + 3), &action->width);
            action->width = action->width << 16;
            FUN_80124758(chunkidx(words, pos + 4), &action->height);
            link = &action->base.next;
            pos = pos + 5;
            action->height = action->height << 16;
        } else {
            return 0;
        }
    } else if (FUN_80124890(chunkidx(words, pos), "ROTATE")) {
        if (FUN_801067fc(words, pos + 4)) {
            WidgetList **items;
            Widget **widget;
            RotateAction *action = FUN_80117f5c(&script->pools->rotate);
            *link = &action->base;
            items = FUN_8011f94c(&script->items, chunkidx(words, pos + 1));
            if (items) {
                action->base.items = *items;
            } else {
                widget = FUN_8011fab4(&script->widgets, chunkidx(words, pos + 1));
                if (widget) {
                    action->base.widget = *widget;
                } else if (FUN_80124820(chunkidx(words, pos + 1), "$")) {
                    return 0;
                }
            }
            FUN_80124758(chunkidx(words, pos + 2), &action->steps);
            FUN_80124758(chunkidx(words, pos + 3), &action->angle);
            link = &action->base.next;
            pos = pos + 4;
            action->angle = action->angle << 16;
        } else {
            return 0;
        }
    } else if (FUN_80124890(chunkidx(words, pos), "COLOUR")) {
        if (FUN_801067fc(words, pos + 7)) {
            WidgetList **items;
            Widget **widget;
            ColourAction *action = FUN_80117be0(&script->pools->colour);
            *link = &action->base;
            items = FUN_8011f94c(&script->items, chunkidx(words, pos + 1));
            if (items) {
                action->base.items = *items;
            } else {
                widget = FUN_8011fab4(&script->widgets, chunkidx(words, pos + 1));
                if (widget) {
                    action->base.widget = *widget;
                } else if (FUN_80124820(chunkidx(words, pos + 1), "$")) {
                    return 0;
                }
            }
            FUN_80124758(chunkidx(words, pos + 2), &action->steps);
            FUN_80124758(chunkidx(words, pos + 3), &action->colour[0]);
            action->colour[0] = action->colour[0] << 16;
            FUN_80124758(chunkidx(words, pos + 4), &action->colour[1]);
            action->colour[1] = action->colour[1] << 16;
            FUN_80124758(chunkidx(words, pos + 5), &action->colour[2]);
            action->colour[2] = action->colour[2] << 16;
            FUN_80124758(chunkidx(words, pos + 6), &action->colour[3]);
            link = &action->base.next;
            pos = pos + 7;
            action->colour[3] = action->colour[3] << 16;
        } else {
            return 0;
        }
    } else if (FUN_80124890(chunkidx(words, pos), "SLEEP")) {
        if (FUN_801067fc(words, pos + 3)) {
            SleepAction *action;
            Widget **widget;
            widget = FindWidget(script, words, pos + 1);
            if (FUN_80124820(chunkidx(words, pos + 1), "$") && widget == 0) {
                return 0;
            }
            action = FUN_80117864(&script->pools->sleep);
            *link = &action->base;
            action->base.widget = widget ? *widget : 0;
            FUN_80124758(chunkidx(words, pos + 2), &action->steps);
            pos = pos + 3;
            link = &action->base.next;
        } else {
            return 0;
        }
    } else if (FUN_80124890(chunkidx(words, pos), "RESET_POS")) {
        if (FUN_801067fc(words, pos + 2)) {
            WidgetList **items;
            Widget **widget;
            Action *action = FUN_801174e8(&script->pools->resetPos);
            *link = action;
            items = FUN_8011f94c(&script->items, chunkidx(words, pos + 1));
            if (items) {
                action->items = *items;
            } else {
                widget = FUN_8011fab4(&script->widgets, chunkidx(words, pos + 1));
                if (widget) {
                    action->widget = *widget;
                } else if (FUN_80124820(chunkidx(words, pos + 1), "$")) {
                    return 0;
                }
            }
            pos = pos + 2;
            link = &action->next;
        } else {
            return 0;
        }
    } else if (FUN_80124890(chunkidx(words, pos), "PLAY")) {
        if (FUN_801067fc(words, pos + 2)) {
            SoundAction *action = FUN_80117188(&script->pools->play);
            *link = &action->base;
            action->base.widget = 0;
            fn_80124734(action->name, FUN_80008ab0(chunkidx(words, pos + 1)));
            pos = pos + 2;
            link = &action->base.next;
        } else {
            return 0;
        }
    } else if (FUN_80124890(chunkidx(words, pos), "SPEAK")) {
        if (FUN_801067fc(words, pos + 2)) {
            SoundAction *action = FUN_80116e28(&script->pools->speak);
            *link = &action->base;
            action->base.widget = 0;
            fn_80124734(action->name, FUN_80008ab0(chunkidx(words, pos + 1)));
            pos = pos + 2;
            link = &action->base.next;
        } else {
            return 0;
        }
    } else if (FUN_80124890(chunkidx(words, pos), "STREAM")) {
        if (FUN_801067fc(words, pos + 2)) {
            SoundAction *action = FUN_80116ac8(&script->pools->stream);
            *link = &action->base;
            action->base.widget = 0;
            fn_80124734(action->name, FUN_80008ab0(chunkidx(words, pos + 1)));
            pos = pos + 2;
            link = &action->base.next;
        } else {
            return 0;
        }
    } else if (FUN_80124890(chunkidx(words, pos), "PLAY_MPEG")) {
        if (FUN_801067fc(words, pos + 2)) {
            MovieAction *action = FUN_8011674c(&script->pools->movie);
            *link = &action->base;
            action->base.widget = 0;
            fn_80124734(action->name, FUN_80008ab0(chunkidx(words, pos + 1)));
            link = &action->base.next;
            action->stay = 0;
            pos = pos + 2;
            action->wait = 0;
            action->stop = 0;
        } else {
            return 0;
        }
    } else if (FUN_80124890(chunkidx(words, pos), "PLAY_LOOPED_MPEG")) {
        if (FUN_801067fc(words, pos + 2)) {
            MovieAction *action = FUN_8011674c(&script->pools->movie);
            *link = &action->base;
            action->base.widget = 0;
            fn_80124734(action->name, FUN_80008ab0(chunkidx(words, pos + 1)));
            action->stay = 1;
            link = &action->base.next;
            pos = pos + 2;
            action->wait = 0;
            action->stop = 0;
        } else {
            return 0;
        }
    } else if (FUN_80124890(chunkidx(words, pos), "PLAY_FULLSCREEN_MPEG")) {
        if (FUN_801067fc(words, pos + 2)) {
            MovieAction *action = FUN_8011674c(&script->pools->movie);
            *link = &action->base;
            action->base.widget = 0;
            fn_80124734(action->name, FUN_80008ab0(chunkidx(words, pos + 1)));
            action->stay = 0;
            link = &action->base.next;
            pos = pos + 2;
            action->wait = 1;
            action->stop = 0;
        } else {
            return 0;
        }
    } else if (FUN_80124890(chunkidx(words, pos), "STOP_MPEG")) {
        MovieAction *action = FUN_8011674c(&script->pools->movie);
        *link = &action->base;
        link = &action->base.next;
        action->base.widget = 0;
        pos = pos + 1;
        action->stay = 0;
        action->wait = 0;
        action->stop = 1;
    } else if (FUN_80124890(chunkidx(words, pos), "STOP_SPEECH")) {
        Action *action = FUN_801163fc(&script->pools->stopSpeech);
        *link = action;
        link = &action->next;
        pos = pos + 1;
        action->widget = 0;
    } else if (FUN_80124890(chunkidx(words, pos), "TRANSITION")) {
        if (FUN_801067fc(words, pos + 2)) {
            TransitionAction *action;
            MenuPage **menu = FUN_801231f4(&script->menus, chunkidx(words, pos + 1));
            if (menu == 0) {
                return 0;
            }
            action = FUN_80116080(&script->pools->transition);
            *link = &action->base;
            link = &action->base.next;
            pos = pos + 2;
            action->menu = *menu;
        } else {
            return 0;
        }
    } else if (FUN_80124890(chunkidx(words, pos), "LEVEL")) {
        if (FUN_801067fc(words, pos + 2)) {
            LevelAction *action = FUN_80115d04(&script->pools->level);
            *link = &action->base;
            fn_80124734(action->name, FUN_80008ab0(chunkidx(words, pos + 1)));
            pos = pos + 2;
            link = &action->base.next;
        } else {
            return 0;
        }
    } else if (FUN_80124890(chunkidx(words, pos), "REBOOT_TO_OS")) {
        Action *action = FUN_80115988(&script->pools->rebootToOs);
        *link = action;
        pos = pos + 1;
        link = &action->next;
    } else if (FUN_80124890(chunkidx(words, pos), "DELETE_SAVE")) {
        Action *action = FUN_8011560c(&script->pools->deleteSave);
        *link = action;
        pos = pos + 1;
        link = &action->next;
    } else {
        ActionList **actions = FUN_8012308c(&script->actions, chunkidx(words, pos));
        if (actions) {
            WidgetList **items;
            Widget **widget;
            RunAction *action = FUN_80115290(&script->pools->run);
            *link = &action->base;
            action->actions = *actions;
            if (FUN_800f6cf4(words) > pos + 1) {
                items = FUN_8011f94c(&script->items, chunkidx(words, pos + 1));
                if (items) {
                    pos = pos + 1;
                    action->base.items = *items;
                } else {
                    widget = FUN_8011fab4(&script->widgets, chunkidx(words, pos + 1));
                    if (widget) {
                        pos = pos + 1;
                        action->base.widget = *widget;
                    } else if (FUN_80124890(chunkidx(words, pos + 1), "$")) {
                        pos = pos + 1;
                    }
                }
            }
            pos = pos + 1;
            link = &action->base.next;
        } else {
            return 0;
        }
    }
    if (pos < FUN_800f6cf4(words)) {
        return FUN_8010c1ec(script, link, words, pos);
    }
    return 1;
}

/* 8010c1ec EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Script_ParseActions; polished by alydarus (AI-generated: Claude Opus 5.6) */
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
/* the classes the pools make, by their tables or constructors; alloc is written out once per class (8011f1ec .. 801124ac) */
struct SetFakeBoolAction; struct SetFakeIntAction; struct IncAction; struct DecAction; struct HideAction; struct ShowAction;
struct LockAction; struct UnlockAction; struct TransitionAction; struct StopSpeechAction; struct PlayAction; struct SpeakAction;
struct StreamAction; struct MovieAction; struct EndCheckAction; struct CheckRemovalAction; struct SaveConfigQAction; struct LoadConfigQAction;
struct SaveQAction; struct LoadQAction; struct FormatCardQAction; struct ReadMemoryCardQAction; struct SaveConfigAction; struct LoadConfigAction;
struct SaveAction; struct LoadAction; struct FormatCardAction; struct ReadMemoryCardAction; struct DeleteSaveAction; struct RebootToOsAction;
struct LevelAction; struct ResetSpartanAction; struct CompareCondition; struct BoolCondition; struct IfAction; struct ResetPosAction;
struct SleepAction; struct ColourAction; struct RotateAction; struct ResizeSimpleAction; struct ResizeAction; struct TranslateAction;
struct TranslateSimpleAction; struct AnimateAction; struct AnimateFromAction; struct FocusAction; struct RunActionsAction;
template <class T> struct Pool { T *alloc(); };
extern "C" {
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

typedef struct PoolData { void *base; struct PoolData *next, *owner; unsigned int capacity, count; } PoolData;
typedef struct ActionPools {
    char p0[0x3a4];
    PoolData ifs, boolConditions, compareConditions, emitters, lines;    /* the last two: 801081d4 */
    PoolData setBool, setInt, inc, dec, hide, show, lock, unlock, focus, animate, colour, resize, rotate, sleep;
    PoolData play, speak, stream, movie, stopSpeech, level, run;
    PoolData readMemoryCard, formatCard, load, save, readMemoryCardQ, formatCardQ, loadQ, saveQ;
    PoolData loadConfig, saveConfig, loadConfigQ, saveConfigQ;
    PoolData translate, transition, resetSpartan, animateFrom, resizeSimple, translateSimple, resetPos;
    PoolData rebootToOs, deleteSave, checkRemoval, endCheck;
} ActionPools;
typedef struct NameTable { unsigned int size; void *entry; int functors; String *freeKey, *removedKey; } NameTable;
typedef struct Script {
    int x0, x4;
    ActionPools *pools;
    char pc[8];
    NameTable widgets, items, actions, bools, ints, menus;
} Script;

extern const char *D_8032327c[4];    /* operatorName */

String *StringList_At(const StringList *words, unsigned int index);
unsigned int cnt__10StringListCFv(const StringList *words);    /* number of words */
unsigned char StringList_HasAtLeast(const StringList *words, unsigned int count);    /* has at least count words */
unsigned char fn_80124890(const String *word, const char *text);    /* equal */
unsigned char fn_80124820(const String *word, const char *text);    /* different */
int WString_ToSignedInt(const String *word, int *number);
void WideText_ToChars(char *dst, const unsigned short *src);
const unsigned short *c_str__10UNI_STRINGFv(const String *word);
void at__10UNI_STRINGCFUs(unsigned short *out, const String *word, int index);    /* one character */
void *__ct__10UNI_STRINGFRC10UNI_STRING(void *copy, const String *word);
void __dt__10UNI_STRINGFv(void *string, int freeIt);
int ScriptWord_GetComparison(const void *string);    /* number of the comparison sign */

Widget **fn_8011fab4(NameTable *table, const String *name);
WidgetList **fn_8011f94c(NameTable *table, const String *name);
ActionList **fn_8012308c(NameTable *table, const String *name);
FakeBool **fn_8011fdc0(NameTable *table, const String *name);
FakeInt **fn_80122ef8(NameTable *table, const String *name);
MenuPage **fn_801231f4(NameTable *table, const String *name);

static inline unsigned char islow(int c) {
    unsigned char r = 0;
    if (c >= 'a' && c <= 'z') r = 1;
    return r;
}

/* the widget named by a word; none for "$", the widget that runs the action */
static inline Widget **FindWidget(Script *script, const StringList *words, unsigned int pos) {
    if (fn_80124890(StringList_At(words, pos), "$")) {
        return 0;
    }
    return fn_8011fab4(&script->widgets, StringList_At(words, pos));
}

unsigned char Script_ParseActions(Script *script, Action **link, const StringList *words, unsigned int pos)
{
    if (fn_80124890(StringList_At(words, pos), "IF")) {
        if (StringList_HasAtLeast(words, pos + 3)) {
            FakeBool **flag;
            IfAction *action = (IfAction *)((Pool<IfAction> *)&script->pools->ifs)->alloc();
            *link = &action->base;
            link = &action->base.next;
            flag = fn_8011fdc0(&script->bools, StringList_At(words, pos + 1));
            if (flag) {
                BoolCondition *condition = (BoolCondition *)((Pool<BoolCondition> *)&script->pools->boolConditions)->alloc();
                pos = pos + 2;
                condition->value = *flag;
                action->condition = &condition->base;
            } else if (StringList_HasAtLeast(words, pos + 5)) {
                char sign[12];
                FakeInt **left;
                FakeInt **right;
                CompareCondition *condition = (CompareCondition *)((Pool<CompareCondition> *)&script->pools->compareConditions)->alloc();
                left = fn_80122ef8(&script->ints, StringList_At(words, pos + 1));
                if (left == 0) {
                    return 0;
                }
                right = fn_80122ef8(&script->ints, StringList_At(words, pos + 3));
                if (right == 0) {
                    return 0;
                }
                condition->left = *left;
                __ct__10UNI_STRINGFRC10UNI_STRING(sign, StringList_At(words, pos + 2));
                condition->comparison = ScriptWord_GetComparison(sign);
                __dt__10UNI_STRINGFv(sign, -1);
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
    } else if (fn_80124890(StringList_At(words, pos), "SET")) {
        if (StringList_HasAtLeast(words, pos + 3)) {
            FakeBool **flag = fn_8011fdc0(&script->bools, StringList_At(words, pos + 1));
            if (flag) {
                SetBoolAction *action = (SetBoolAction *)((Pool<SetFakeBoolAction> *)&script->pools->setBool)->alloc();
                *link = &action->base;
                action->dst = *flag;
                flag = fn_8011fdc0(&script->bools, StringList_At(words, pos + 2));
                link = &action->base.next;
                pos = pos + 3;
                action->src = *flag;
            } else {
                unsigned short first[2];
                FakeInt **dst;
                FakeInt **left;
                FakeInt **right;
                SetIntAction *action = (SetIntAction *)((Pool<SetFakeIntAction> *)&script->pools->setInt)->alloc();
                *link = &action->base;
                dst = fn_80122ef8(&script->ints, StringList_At(words, pos + 1));
                if (dst == 0 || (at__10UNI_STRINGCFUs(first, StringList_At(words, pos + 1), 0), !islow(first[0]))) {
                    return 0;
                }
                left = fn_80122ef8(&script->ints, StringList_At(words, pos + 2));
                if (left == 0) {
                    return 0;
                }
                pos = pos + 3;
                action->dst = *dst;
                action->left = *left;
                if (cnt__10StringListCFv(words) - pos >= 2) {
                    if (fn_80124890(StringList_At(words, pos), D_8032327c[0])) {
                        right = fn_80122ef8(&script->ints, StringList_At(words, pos + 1));
                        if (right == 0) {
                            return 0;
                        }
                        action->right = *right;
                        action->op = 0;
                        pos = pos + 2;
                    } else if (fn_80124890(StringList_At(words, pos), D_8032327c[1])) {
                        right = fn_80122ef8(&script->ints, StringList_At(words, pos + 1));
                        if (right == 0) {
                            return 0;
                        }
                        action->right = *right;
                        action->op = 1;
                        pos = pos + 2;
                    } else if (fn_80124890(StringList_At(words, pos), D_8032327c[2])) {
                        right = fn_80122ef8(&script->ints, StringList_At(words, pos + 1));
                        if (right == 0) {
                            return 0;
                        }
                        action->right = *right;
                        action->op = 2;
                        pos = pos + 2;
                    } else if (fn_80124890(StringList_At(words, pos), D_8032327c[3])) {
                        right = fn_80122ef8(&script->ints, StringList_At(words, pos + 1));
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
    } else if (fn_80124890(StringList_At(words, pos), "INC")) {
        if (StringList_HasAtLeast(words, pos + 2)) {
            unsigned short first[2];
            FakeInt **value;
            IntAction *action = (IntAction *)((Pool<IncAction> *)&script->pools->inc)->alloc();
            *link = &action->base;
            value = fn_80122ef8(&script->ints, StringList_At(words, pos + 1));
            if (value == 0 || (at__10UNI_STRINGCFUs(first, StringList_At(words, pos + 1), 0), !islow(first[0]))) {
                return 0;
            }
            link = &action->base.next;
            pos = pos + 2;
            action->value = *value;
        } else {
            return 0;
        }
    } else if (fn_80124890(StringList_At(words, pos), "DEC")) {
        if (StringList_HasAtLeast(words, pos + 2)) {
            unsigned short first[2];
            FakeInt **value;
            IntAction *action = (IntAction *)((Pool<DecAction> *)&script->pools->dec)->alloc();
            *link = &action->base;
            value = fn_80122ef8(&script->ints, StringList_At(words, pos + 1));
            if (value == 0 || (at__10UNI_STRINGCFUs(first, StringList_At(words, pos + 1), 0), !islow(first[0]))) {
                return 0;
            }
            link = &action->base.next;
            pos = pos + 2;
            action->value = *value;
        } else {
            return 0;
        }
    } else if (fn_80124890(StringList_At(words, pos), "READ_MEMORY_CARD")) {
        if (StringList_HasAtLeast(words, pos + 2)) {
            Action *action = (Action *)((Pool<ReadMemoryCardAction> *)&script->pools->readMemoryCard)->alloc();
            *link = action;
            pos = pos + 1;
            link = &action->next;
        } else {
            return 0;
        }
    } else if (fn_80124890(StringList_At(words, pos), "FORMAT_CARD")) {
        if (StringList_HasAtLeast(words, pos + 2)) {
            Action *action = (Action *)((Pool<FormatCardAction> *)&script->pools->formatCard)->alloc();
            *link = action;
            pos = pos + 1;
            link = &action->next;
        } else {
            return 0;
        }
    } else if (fn_80124890(StringList_At(words, pos), "LOAD")) {
        if (StringList_HasAtLeast(words, pos + 3)) {
            FakeInt **value;
            IntAction *action = (IntAction *)((Pool<LoadAction> *)&script->pools->load)->alloc();
            *link = &action->base;
            value = fn_80122ef8(&script->ints, StringList_At(words, pos + 1));
            if (value == 0) {
                return 0;
            }
            link = &action->base.next;
            pos = pos + 2;
            action->value = *value;
        } else {
            return 0;
        }
    } else if (fn_80124890(StringList_At(words, pos), "SAVE")) {
        if (StringList_HasAtLeast(words, pos + 3)) {
            FakeInt **value;
            IntAction *action = (IntAction *)((Pool<SaveAction> *)&script->pools->save)->alloc();
            *link = &action->base;
            value = fn_80122ef8(&script->ints, StringList_At(words, pos + 1));
            if (value == 0) {
                return 0;
            }
            link = &action->base.next;
            pos = pos + 2;
            action->value = *value;
        } else {
            return 0;
        }
    } else if (fn_80124890(StringList_At(words, pos), "LOAD_CONFIG")) {
        if (StringList_HasAtLeast(words, pos + 2)) {
            Action *action = (Action *)((Pool<LoadConfigAction> *)&script->pools->loadConfig)->alloc();
            *link = action;
            pos = pos + 1;
            link = &action->next;
        } else {
            return 0;
        }
    } else if (fn_80124890(StringList_At(words, pos), "SAVE_CONFIG")) {
        if (StringList_HasAtLeast(words, pos + 2)) {
            Action *action = (Action *)((Pool<SaveConfigAction> *)&script->pools->saveConfig)->alloc();
            *link = action;
            pos = pos + 1;
            link = &action->next;
        } else {
            return 0;
        }
    } else if (fn_80124890(StringList_At(words, pos), "READ_MEMORY_CARD_Q")) {
        if (StringList_HasAtLeast(words, pos + 2)) {
            Action *action = (Action *)((Pool<ReadMemoryCardQAction> *)&script->pools->readMemoryCardQ)->alloc();
            *link = action;
            pos = pos + 1;
            link = &action->next;
        } else {
            return 0;
        }
    } else if (fn_80124890(StringList_At(words, pos), "FORMAT_CARD_Q")) {
        if (StringList_HasAtLeast(words, pos + 2)) {
            Action *action = (Action *)((Pool<FormatCardQAction> *)&script->pools->formatCardQ)->alloc();
            *link = action;
            pos = pos + 1;
            link = &action->next;
        } else {
            return 0;
        }
    } else if (fn_80124890(StringList_At(words, pos), "LOAD_Q")) {
        if (StringList_HasAtLeast(words, pos + 3)) {
            FakeInt **value;
            IntAction *action = (IntAction *)((Pool<LoadQAction> *)&script->pools->loadQ)->alloc();
            *link = &action->base;
            value = fn_80122ef8(&script->ints, StringList_At(words, pos + 1));
            if (value == 0) {
                return 0;
            }
            link = &action->base.next;
            pos = pos + 2;
            action->value = *value;
        } else {
            return 0;
        }
    } else if (fn_80124890(StringList_At(words, pos), "SAVE_Q")) {
        if (StringList_HasAtLeast(words, pos + 3)) {
            FakeInt **value;
            IntAction *action = (IntAction *)((Pool<SaveQAction> *)&script->pools->saveQ)->alloc();
            *link = &action->base;
            value = fn_80122ef8(&script->ints, StringList_At(words, pos + 1));
            if (value == 0) {
                return 0;
            }
            link = &action->base.next;
            pos = pos + 2;
            action->value = *value;
        } else {
            return 0;
        }
    } else if (fn_80124890(StringList_At(words, pos), "LOAD_CONFIG_Q")) {
        if (StringList_HasAtLeast(words, pos + 2)) {
            Action *action = (Action *)((Pool<LoadConfigQAction> *)&script->pools->loadConfigQ)->alloc();
            *link = action;
            pos = pos + 1;
            link = &action->next;
        } else {
            return 0;
        }
    } else if (fn_80124890(StringList_At(words, pos), "SAVE_CONFIG_Q")) {
        if (StringList_HasAtLeast(words, pos + 2)) {
            Action *action = (Action *)((Pool<SaveConfigQAction> *)&script->pools->saveConfigQ)->alloc();
            *link = action;
            pos = pos + 1;
            link = &action->next;
        } else {
            return 0;
        }
    } else if (fn_80124890(StringList_At(words, pos), "CHECK_REMOVAL")) {
        if (StringList_HasAtLeast(words, pos + 2)) {
            Action *action = (Action *)((Pool<CheckRemovalAction> *)&script->pools->checkRemoval)->alloc();
            *link = action;
            pos = pos + 1;
            link = &action->next;
        } else {
            return 0;
        }
    } else if (fn_80124890(StringList_At(words, pos), "END_CHECK")) {
        if (StringList_HasAtLeast(words, pos + 2)) {
            Action *action = (Action *)((Pool<EndCheckAction> *)&script->pools->endCheck)->alloc();
            *link = action;
            pos = pos + 1;
            link = &action->next;
        } else {
            return 0;
        }
    } else if (fn_80124890(StringList_At(words, pos), "RESET_SPARTAN")) {
        if (StringList_HasAtLeast(words, pos + 2)) {
            Action *action = (Action *)((Pool<ResetSpartanAction> *)&script->pools->resetSpartan)->alloc();
            *link = action;
            pos = pos + 1;
            link = &action->next;
        } else {
            return 0;
        }
    } else if (fn_80124890(StringList_At(words, pos), "HIDE")) {
        if (StringList_HasAtLeast(words, pos + 2)) {
            WidgetList **items;
            Widget **widget;
            Action *action = (Action *)((Pool<HideAction> *)&script->pools->hide)->alloc();
            items = fn_8011f94c(&script->items, StringList_At(words, pos + 1));
            if (items) {
                action->items = *items;
            } else {
                widget = fn_8011fab4(&script->widgets, StringList_At(words, pos + 1));
                if (widget) {
                    action->widget = *widget;
                } else if (fn_80124820(StringList_At(words, pos + 1), "$")) {
                    return 0;
                }
            }
            *link = action;
            pos = pos + 2;
            link = &action->next;
        } else {
            return 0;
        }
    } else if (fn_80124890(StringList_At(words, pos), "SHOW")) {
        if (StringList_HasAtLeast(words, pos + 2)) {
            WidgetList **items;
            Widget **widget;
            Action *action = (Action *)((Pool<ShowAction> *)&script->pools->show)->alloc();
            items = fn_8011f94c(&script->items, StringList_At(words, pos + 1));
            if (items) {
                action->items = *items;
            } else {
                widget = fn_8011fab4(&script->widgets, StringList_At(words, pos + 1));
                if (widget) {
                    action->widget = *widget;
                } else if (fn_80124820(StringList_At(words, pos + 1), "$")) {
                    return 0;
                }
            }
            *link = action;
            pos = pos + 2;
            link = &action->next;
        } else {
            return 0;
        }
    } else if (fn_80124890(StringList_At(words, pos), "LOCK")) {
        if (StringList_HasAtLeast(words, pos + 2)) {
            Action *action;
            Widget **widget;
            widget = FindWidget(script, words, pos + 1);
            if (fn_80124820(StringList_At(words, pos + 1), "$") && widget == 0) {
                return 0;
            }
            action = (Action *)((Pool<LockAction> *)&script->pools->lock)->alloc();
            *link = action;
            action->widget = widget ? *widget : 0;
            pos = pos + 2;
            link = &action->next;
        } else {
            return 0;
        }
    } else if (fn_80124890(StringList_At(words, pos), "UNLOCK")) {
        if (StringList_HasAtLeast(words, pos + 2)) {
            Action *action;
            Widget **widget;
            widget = FindWidget(script, words, pos + 1);
            if (fn_80124820(StringList_At(words, pos + 1), "$") && widget == 0) {
                return 0;
            }
            action = (Action *)((Pool<UnlockAction> *)&script->pools->unlock)->alloc();
            *link = action;
            action->widget = widget ? *widget : 0;
            pos = pos + 2;
            link = &action->next;
        } else {
            return 0;
        }
    } else if (fn_80124890(StringList_At(words, pos), "FOCUS")) {
        if (StringList_HasAtLeast(words, pos + 2)) {
            FocusAction *action;
            Widget **widget;
            WidgetList **items;
            widget = FindWidget(script, words, pos + 1);
            if (fn_80124890(StringList_At(words, pos + 1), "$")) {
                items = 0;
            } else {
                items = fn_8011f94c(&script->items, StringList_At(words, pos + 1));
            }
            if (fn_80124820(StringList_At(words, pos + 1), "$") && widget == 0 && items == 0) {
                return 0;
            }
            action = (FocusAction *)((Pool<FocusAction> *)&script->pools->focus)->alloc();
            *link = &action->base;
            action->pools = script->pools;
            action->base.widget = widget ? *widget : 0;
            action->base.items = items ? *items : 0;
            pos = pos + 2;
            link = &action->base.next;
        } else {
            return 0;
        }
    } else if (fn_80124890(StringList_At(words, pos), "ANIMATE_FROM")) {
        if (StringList_HasAtLeast(words, pos + 8)) {
            WidgetList **items;
            Widget **widget;
            AnimateAction *action = (AnimateAction *)((Pool<AnimateFromAction> *)&script->pools->animateFrom)->alloc();
            *link = &action->base;
            items = fn_8011f94c(&script->items, StringList_At(words, pos + 1));
            if (items) {
                action->base.items = *items;
            } else {
                widget = fn_8011fab4(&script->widgets, StringList_At(words, pos + 1));
                if (widget) {
                    action->base.widget = *widget;
                } else if (fn_80124820(StringList_At(words, pos + 1), "$")) {
                    return 0;
                }
            }
            WString_ToSignedInt(StringList_At(words, pos + 2), &action->steps);
            WString_ToSignedInt(StringList_At(words, pos + 3), &action->x);
            action->x = action->x << 16;
            WString_ToSignedInt(StringList_At(words, pos + 4), &action->y);
            action->y = action->y << 16;
            WString_ToSignedInt(StringList_At(words, pos + 5), &action->width);
            action->width = action->width << 16;
            WString_ToSignedInt(StringList_At(words, pos + 6), &action->height);
            action->height = action->height << 16;
            WString_ToSignedInt(StringList_At(words, pos + 7), &action->angle);
            link = &action->base.next;
            pos = pos + 8;
            action->angle = action->angle << 16;
        } else {
            return 0;
        }
    } else if (fn_80124890(StringList_At(words, pos), "ANIMATE")) {
        if (StringList_HasAtLeast(words, pos + 8)) {
            WidgetList **items;
            Widget **widget;
            AnimateAction *action = (AnimateAction *)((Pool<AnimateAction> *)&script->pools->animate)->alloc();
            *link = &action->base;
            items = fn_8011f94c(&script->items, StringList_At(words, pos + 1));
            if (items) {
                action->base.items = *items;
            } else {
                widget = fn_8011fab4(&script->widgets, StringList_At(words, pos + 1));
                if (widget) {
                    action->base.widget = *widget;
                } else if (fn_80124820(StringList_At(words, pos + 1), "$")) {
                    return 0;
                }
            }
            WString_ToSignedInt(StringList_At(words, pos + 2), &action->steps);
            WString_ToSignedInt(StringList_At(words, pos + 3), &action->x);
            action->x = action->x << 16;
            WString_ToSignedInt(StringList_At(words, pos + 4), &action->y);
            action->y = action->y << 16;
            WString_ToSignedInt(StringList_At(words, pos + 5), &action->width);
            action->width = action->width << 16;
            WString_ToSignedInt(StringList_At(words, pos + 6), &action->height);
            action->height = action->height << 16;
            WString_ToSignedInt(StringList_At(words, pos + 7), &action->angle);
            link = &action->base.next;
            pos = pos + 8;
            action->angle = action->angle << 16;
        } else {
            return 0;
        }
    } else if (fn_80124890(StringList_At(words, pos), "TRANSLATE")) {
        if (StringList_HasAtLeast(words, pos + 5)) {
            WidgetList **items;
            Widget **widget;
            TranslateAction *action = (TranslateAction *)((Pool<TranslateAction> *)&script->pools->translate)->alloc();
            *link = &action->base;
            items = fn_8011f94c(&script->items, StringList_At(words, pos + 1));
            if (items) {
                action->base.items = *items;
            } else {
                widget = fn_8011fab4(&script->widgets, StringList_At(words, pos + 1));
                if (widget) {
                    action->base.widget = *widget;
                } else if (fn_80124820(StringList_At(words, pos + 1), "$")) {
                    return 0;
                }
            }
            WString_ToSignedInt(StringList_At(words, pos + 2), &action->steps);
            WString_ToSignedInt(StringList_At(words, pos + 3), &action->x);
            action->x = action->x << 16;
            WString_ToSignedInt(StringList_At(words, pos + 4), &action->y);
            link = &action->base.next;
            pos = pos + 5;
            action->y = action->y << 16;
        } else {
            return 0;
        }
    } else if (fn_80124890(StringList_At(words, pos), "TRANSLATE_SIMPLE")) {
        if (StringList_HasAtLeast(words, pos + 5)) {
            WidgetList **items;
            Widget **widget;
            TranslateAction *action = (TranslateAction *)((Pool<TranslateSimpleAction> *)&script->pools->translateSimple)->alloc();
            *link = &action->base;
            items = fn_8011f94c(&script->items, StringList_At(words, pos + 1));
            if (items) {
                action->base.items = *items;
            } else {
                widget = fn_8011fab4(&script->widgets, StringList_At(words, pos + 1));
                if (widget) {
                    action->base.widget = *widget;
                } else if (fn_80124820(StringList_At(words, pos + 1), "$")) {
                    return 0;
                }
            }
            WString_ToSignedInt(StringList_At(words, pos + 2), &action->steps);
            WString_ToSignedInt(StringList_At(words, pos + 3), &action->x);
            action->x = action->x << 16;
            WString_ToSignedInt(StringList_At(words, pos + 4), &action->y);
            link = &action->base.next;
            pos = pos + 5;
            action->y = action->y << 16;
        } else {
            return 0;
        }
    } else if (fn_80124890(StringList_At(words, pos), "RESIZE")) {
        if (StringList_HasAtLeast(words, pos + 5)) {
            WidgetList **items;
            Widget **widget;
            ResizeAction *action = (ResizeAction *)((Pool<ResizeAction> *)&script->pools->resize)->alloc();
            *link = &action->base;
            items = fn_8011f94c(&script->items, StringList_At(words, pos + 1));
            if (items) {
                action->base.items = *items;
            } else {
                widget = fn_8011fab4(&script->widgets, StringList_At(words, pos + 1));
                if (widget) {
                    action->base.widget = *widget;
                } else if (fn_80124820(StringList_At(words, pos + 1), "$")) {
                    return 0;
                }
            }
            WString_ToSignedInt(StringList_At(words, pos + 2), &action->steps);
            WString_ToSignedInt(StringList_At(words, pos + 3), &action->width);
            action->width = action->width << 16;
            WString_ToSignedInt(StringList_At(words, pos + 4), &action->height);
            link = &action->base.next;
            pos = pos + 5;
            action->height = action->height << 16;
        } else {
            return 0;
        }
    } else if (fn_80124890(StringList_At(words, pos), "RESIZE_SIMPLE")) {
        if (StringList_HasAtLeast(words, pos + 5)) {
            WidgetList **items;
            Widget **widget;
            ResizeAction *action = (ResizeAction *)((Pool<ResizeSimpleAction> *)&script->pools->resizeSimple)->alloc();
            *link = &action->base;
            items = fn_8011f94c(&script->items, StringList_At(words, pos + 1));
            if (items) {
                action->base.items = *items;
            } else {
                widget = fn_8011fab4(&script->widgets, StringList_At(words, pos + 1));
                if (widget) {
                    action->base.widget = *widget;
                } else if (fn_80124820(StringList_At(words, pos + 1), "$")) {
                    return 0;
                }
            }
            WString_ToSignedInt(StringList_At(words, pos + 2), &action->steps);
            WString_ToSignedInt(StringList_At(words, pos + 3), &action->width);
            action->width = action->width << 16;
            WString_ToSignedInt(StringList_At(words, pos + 4), &action->height);
            link = &action->base.next;
            pos = pos + 5;
            action->height = action->height << 16;
        } else {
            return 0;
        }
    } else if (fn_80124890(StringList_At(words, pos), "ROTATE")) {
        if (StringList_HasAtLeast(words, pos + 4)) {
            WidgetList **items;
            Widget **widget;
            RotateAction *action = (RotateAction *)((Pool<RotateAction> *)&script->pools->rotate)->alloc();
            *link = &action->base;
            items = fn_8011f94c(&script->items, StringList_At(words, pos + 1));
            if (items) {
                action->base.items = *items;
            } else {
                widget = fn_8011fab4(&script->widgets, StringList_At(words, pos + 1));
                if (widget) {
                    action->base.widget = *widget;
                } else if (fn_80124820(StringList_At(words, pos + 1), "$")) {
                    return 0;
                }
            }
            WString_ToSignedInt(StringList_At(words, pos + 2), &action->steps);
            WString_ToSignedInt(StringList_At(words, pos + 3), &action->angle);
            link = &action->base.next;
            pos = pos + 4;
            action->angle = action->angle << 16;
        } else {
            return 0;
        }
    } else if (fn_80124890(StringList_At(words, pos), "COLOUR")) {
        if (StringList_HasAtLeast(words, pos + 7)) {
            WidgetList **items;
            Widget **widget;
            ColourAction *action = (ColourAction *)((Pool<ColourAction> *)&script->pools->colour)->alloc();
            *link = &action->base;
            items = fn_8011f94c(&script->items, StringList_At(words, pos + 1));
            if (items) {
                action->base.items = *items;
            } else {
                widget = fn_8011fab4(&script->widgets, StringList_At(words, pos + 1));
                if (widget) {
                    action->base.widget = *widget;
                } else if (fn_80124820(StringList_At(words, pos + 1), "$")) {
                    return 0;
                }
            }
            WString_ToSignedInt(StringList_At(words, pos + 2), &action->steps);
            WString_ToSignedInt(StringList_At(words, pos + 3), &action->colour[0]);
            action->colour[0] = action->colour[0] << 16;
            WString_ToSignedInt(StringList_At(words, pos + 4), &action->colour[1]);
            action->colour[1] = action->colour[1] << 16;
            WString_ToSignedInt(StringList_At(words, pos + 5), &action->colour[2]);
            action->colour[2] = action->colour[2] << 16;
            WString_ToSignedInt(StringList_At(words, pos + 6), &action->colour[3]);
            link = &action->base.next;
            pos = pos + 7;
            action->colour[3] = action->colour[3] << 16;
        } else {
            return 0;
        }
    } else if (fn_80124890(StringList_At(words, pos), "SLEEP")) {
        if (StringList_HasAtLeast(words, pos + 3)) {
            SleepAction *action;
            Widget **widget;
            widget = FindWidget(script, words, pos + 1);
            if (fn_80124820(StringList_At(words, pos + 1), "$") && widget == 0) {
                return 0;
            }
            action = (SleepAction *)((Pool<SleepAction> *)&script->pools->sleep)->alloc();
            *link = &action->base;
            action->base.widget = widget ? *widget : 0;
            WString_ToSignedInt(StringList_At(words, pos + 2), &action->steps);
            pos = pos + 3;
            link = &action->base.next;
        } else {
            return 0;
        }
    } else if (fn_80124890(StringList_At(words, pos), "RESET_POS")) {
        if (StringList_HasAtLeast(words, pos + 2)) {
            WidgetList **items;
            Widget **widget;
            Action *action = (Action *)((Pool<ResetPosAction> *)&script->pools->resetPos)->alloc();
            *link = action;
            items = fn_8011f94c(&script->items, StringList_At(words, pos + 1));
            if (items) {
                action->items = *items;
            } else {
                widget = fn_8011fab4(&script->widgets, StringList_At(words, pos + 1));
                if (widget) {
                    action->widget = *widget;
                } else if (fn_80124820(StringList_At(words, pos + 1), "$")) {
                    return 0;
                }
            }
            pos = pos + 2;
            link = &action->next;
        } else {
            return 0;
        }
    } else if (fn_80124890(StringList_At(words, pos), "PLAY")) {
        if (StringList_HasAtLeast(words, pos + 2)) {
            SoundAction *action = (SoundAction *)((Pool<PlayAction> *)&script->pools->play)->alloc();
            *link = &action->base;
            action->base.widget = 0;
            WideText_ToChars(action->name, c_str__10UNI_STRINGFv(StringList_At(words, pos + 1)));
            pos = pos + 2;
            link = &action->base.next;
        } else {
            return 0;
        }
    } else if (fn_80124890(StringList_At(words, pos), "SPEAK")) {
        if (StringList_HasAtLeast(words, pos + 2)) {
            SoundAction *action = (SoundAction *)((Pool<SpeakAction> *)&script->pools->speak)->alloc();
            *link = &action->base;
            action->base.widget = 0;
            WideText_ToChars(action->name, c_str__10UNI_STRINGFv(StringList_At(words, pos + 1)));
            pos = pos + 2;
            link = &action->base.next;
        } else {
            return 0;
        }
    } else if (fn_80124890(StringList_At(words, pos), "STREAM")) {
        if (StringList_HasAtLeast(words, pos + 2)) {
            SoundAction *action = (SoundAction *)((Pool<StreamAction> *)&script->pools->stream)->alloc();
            *link = &action->base;
            action->base.widget = 0;
            WideText_ToChars(action->name, c_str__10UNI_STRINGFv(StringList_At(words, pos + 1)));
            pos = pos + 2;
            link = &action->base.next;
        } else {
            return 0;
        }
    } else if (fn_80124890(StringList_At(words, pos), "PLAY_MPEG")) {
        if (StringList_HasAtLeast(words, pos + 2)) {
            MovieAction *action = (MovieAction *)((Pool<MovieAction> *)&script->pools->movie)->alloc();
            *link = &action->base;
            action->base.widget = 0;
            WideText_ToChars(action->name, c_str__10UNI_STRINGFv(StringList_At(words, pos + 1)));
            link = &action->base.next;
            action->stay = 0;
            pos = pos + 2;
            action->wait = 0;
            action->stop = 0;
        } else {
            return 0;
        }
    } else if (fn_80124890(StringList_At(words, pos), "PLAY_LOOPED_MPEG")) {
        if (StringList_HasAtLeast(words, pos + 2)) {
            MovieAction *action = (MovieAction *)((Pool<MovieAction> *)&script->pools->movie)->alloc();
            *link = &action->base;
            action->base.widget = 0;
            WideText_ToChars(action->name, c_str__10UNI_STRINGFv(StringList_At(words, pos + 1)));
            action->stay = 1;
            link = &action->base.next;
            pos = pos + 2;
            action->wait = 0;
            action->stop = 0;
        } else {
            return 0;
        }
    } else if (fn_80124890(StringList_At(words, pos), "PLAY_FULLSCREEN_MPEG")) {
        if (StringList_HasAtLeast(words, pos + 2)) {
            MovieAction *action = (MovieAction *)((Pool<MovieAction> *)&script->pools->movie)->alloc();
            *link = &action->base;
            action->base.widget = 0;
            WideText_ToChars(action->name, c_str__10UNI_STRINGFv(StringList_At(words, pos + 1)));
            action->stay = 0;
            link = &action->base.next;
            pos = pos + 2;
            action->wait = 1;
            action->stop = 0;
        } else {
            return 0;
        }
    } else if (fn_80124890(StringList_At(words, pos), "STOP_MPEG")) {
        MovieAction *action = (MovieAction *)((Pool<MovieAction> *)&script->pools->movie)->alloc();
        *link = &action->base;
        link = &action->base.next;
        action->base.widget = 0;
        pos = pos + 1;
        action->stay = 0;
        action->wait = 0;
        action->stop = 1;
    } else if (fn_80124890(StringList_At(words, pos), "STOP_SPEECH")) {
        Action *action = (Action *)((Pool<StopSpeechAction> *)&script->pools->stopSpeech)->alloc();
        *link = action;
        link = &action->next;
        pos = pos + 1;
        action->widget = 0;
    } else if (fn_80124890(StringList_At(words, pos), "TRANSITION")) {
        if (StringList_HasAtLeast(words, pos + 2)) {
            TransitionAction *action;
            MenuPage **menu = fn_801231f4(&script->menus, StringList_At(words, pos + 1));
            if (menu == 0) {
                return 0;
            }
            action = (TransitionAction *)((Pool<TransitionAction> *)&script->pools->transition)->alloc();
            *link = &action->base;
            link = &action->base.next;
            pos = pos + 2;
            action->menu = *menu;
        } else {
            return 0;
        }
    } else if (fn_80124890(StringList_At(words, pos), "LEVEL")) {
        if (StringList_HasAtLeast(words, pos + 2)) {
            LevelAction *action = (LevelAction *)((Pool<LevelAction> *)&script->pools->level)->alloc();
            *link = &action->base;
            WideText_ToChars(action->name, c_str__10UNI_STRINGFv(StringList_At(words, pos + 1)));
            pos = pos + 2;
            link = &action->base.next;
        } else {
            return 0;
        }
    } else if (fn_80124890(StringList_At(words, pos), "REBOOT_TO_OS")) {
        Action *action = (Action *)((Pool<RebootToOsAction> *)&script->pools->rebootToOs)->alloc();
        *link = action;
        pos = pos + 1;
        link = &action->next;
    } else if (fn_80124890(StringList_At(words, pos), "DELETE_SAVE")) {
        Action *action = (Action *)((Pool<DeleteSaveAction> *)&script->pools->deleteSave)->alloc();
        *link = action;
        pos = pos + 1;
        link = &action->next;
    } else {
        ActionList **actions = fn_8012308c(&script->actions, StringList_At(words, pos));
        if (actions) {
            WidgetList **items;
            Widget **widget;
            RunAction *action = (RunAction *)((Pool<RunActionsAction> *)&script->pools->run)->alloc();
            *link = &action->base;
            action->actions = *actions;
            if (cnt__10StringListCFv(words) > pos + 1) {
                items = fn_8011f94c(&script->items, StringList_At(words, pos + 1));
                if (items) {
                    pos = pos + 1;
                    action->base.items = *items;
                } else {
                    widget = fn_8011fab4(&script->widgets, StringList_At(words, pos + 1));
                    if (widget) {
                        pos = pos + 1;
                        action->base.widget = *widget;
                    } else if (fn_80124890(StringList_At(words, pos + 1), "$")) {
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
    if (pos < cnt__10StringListCFv(words)) {
        return Script_ParseActions(script, link, words, pos);
    }
    return 1;
}
}

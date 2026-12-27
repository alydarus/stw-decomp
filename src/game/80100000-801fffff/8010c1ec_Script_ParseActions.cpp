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
/* the lists the items come from; each writes out its own NewItem (801124ac .. 8011f1ec) */
#define LIST(Item, List) struct Item; struct List { Item *NewItem(); };
LIST(IfAction, IfActionList)
LIST(BoolCondition, BoolConditionList)
LIST(CompareCondition, CompareConditionList)
LIST(SetFakeBoolAction, SetFakeBoolActionList)
LIST(SetFakeIntAction, SetFakeIntActionList)
LIST(IncAction, IncActionList)
LIST(DecAction, DecActionList)
LIST(ReadMemoryCardAction, ReadMemoryCardActionList)
LIST(FormatCardAction, FormatCardActionList)
LIST(LoadAction, LoadActionList)
LIST(SaveAction, SaveActionList)
LIST(LoadConfigAction, LoadConfigActionList)
LIST(SaveConfigAction, SaveConfigActionList)
LIST(ReadMemoryCardQAction, ReadMemoryCardQActionList)
LIST(FormatCardQAction, FormatCardQActionList)
LIST(LoadQAction, LoadQActionList)
LIST(SaveQAction, SaveQActionList)
LIST(LoadConfigQAction, LoadConfigQActionList)
LIST(SaveConfigQAction, SaveConfigQActionList)
LIST(CheckRemovalAction, CheckRemovalActionList)
LIST(EndCheckAction, EndCheckActionList)
LIST(ResetSpartanAction, ResetSpartanActionList)
LIST(HideAction, HideActionList)
LIST(ShowAction, ShowActionList)
LIST(LockAction, LockActionList)
LIST(UnlockAction, UnlockActionList)
LIST(FocusAction, FocusActionList)
LIST(AnimateFromAction, AnimateFromActionList)
LIST(AnimateAction, AnimateActionList)
LIST(TranslateAction, TranslateActionList)
LIST(TranslateSimpleAction, TranslateSimpleActionList)
LIST(ResizeAction, ResizeActionList)
LIST(ResizeSimpleAction, ResizeSimpleActionList)
LIST(RotateAction, RotateActionList)
LIST(ColourAction, ColourActionList)
LIST(SleepAction, SleepActionList)
LIST(ResetPosAction, ResetPosActionList)
LIST(PlayAction, PlayActionList)
LIST(SpeakAction, SpeakActionList)
LIST(StreamAction, StreamActionList)
LIST(MovieAction, MovieActionList)
LIST(StopSpeechAction, StopSpeechActionList)
LIST(TransitionAction, TransitionActionList)
LIST(LevelAction, LevelActionList)
LIST(RebootToOsAction, RebootToOsActionList)
LIST(DeleteSaveAction, DeleteSaveActionList)
LIST(RunActionsAction, RunActionsActionList)
#undef LIST
extern "C" {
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
    "la_slot_6_highscore", "la_slot_7_highscore", "la_player_highscore", "la_totaltime", "la_totalkills", "//",
    "ANIMATE", "RESIZE", "RESIZE_SIMPLE", "ROTATE", "COLOUR", "SLEEP", "TRANSLATE_SIMPLE", "TRANSLATE", "LEVEL",
    "RESET_POS", "INC", "DEC", "FONT", "UP", "DOWN", "LEFT", "RIGHT", "TRIANGLE", "CROSS", "SQUARE", "CIRCLE", "START",
    "ANIMATE_FROM", "TRANSITION", "HIDE", "SHOW", "LOCK", "UNLOCK", "FOCUS", "RESET_SPARTAN", "REBOOT_TO_OS",
    "READ_MEMORY_CARD_Q", "FORMAT_CARD_Q", "LOAD_Q", "SAVE_Q", "LOAD_CONFIG_Q", "SAVE_CONFIG_Q", "READ_MEMORY_CARD",
    "FORMAT_CARD", "LOAD", "SAVE", "LOAD_CONFIG", "SAVE_CONFIG", "DELETE_SAVE", "PLAY_MPEG", "PLAY_LOOPED_MPEG",
    "PLAY_FULLSCREEN_MPEG", "STOP_MPEG", "STOP_SPEECH", "PLAY", "STREAM", "CHECK_REMOVAL", "END_CHECK", "$", "SPEAK",
};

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
unsigned char WString_EqualsChars(const String *word, const char *text);    /* equal */
unsigned char WString_NotEqualsChars(const String *word, const char *text);    /* different */
int WString_ToSignedInt(const String *word, int *number);
void WideText_ToChars(char *dst, const unsigned short *src);
const unsigned short *c_str__10UNI_STRINGFv(const String *word);
void at__10UNI_STRINGCFUs(unsigned short *out, const String *word, int index);    /* one character */
void *__ct__10UNI_STRINGFRC10UNI_STRING(void *copy, const String *word);
void __dt__10UNI_STRINGFv(void *string, int freeIt);
int ScriptWord_GetComparison(const void *string);    /* number of the comparison sign */

Widget **WidgetTable_Find(NameTable *table, const String *name);
WidgetList **MenuItemsTable_Find(NameTable *table, const String *name);
ActionList **MenuActionsTable_Find(NameTable *table, const String *name);
FakeBool **FakeBoolTable_Find(NameTable *table, const String *name);
FakeInt **FakeIntTable_Find(NameTable *table, const String *name);
MenuPage **MenuPageTable_Find(NameTable *table, const String *name);

static inline unsigned char islow(int c) {
    unsigned char r = 0;
    if (c >= 'a' && c <= 'z') r = 1;
    return r;
}

/* the widget named by a word; none for "$", the widget that runs the action */
static inline Widget **FindWidget(Script *script, const StringList *words, unsigned int pos) {
    if (WString_EqualsChars(StringList_At(words, pos), "$")) {
        return 0;
    }
    return WidgetTable_Find(&script->widgets, StringList_At(words, pos));
}

unsigned char Script_ParseActions(Script *script, Action **link, const StringList *words, unsigned int pos)
{
    if (WString_EqualsChars(StringList_At(words, pos), "IF")) {
        if (StringList_HasAtLeast(words, pos + 3)) {
            FakeBool **flag;
            IfAction *action = (IfAction *)((IfActionList *)&script->pools->ifs)->NewItem();
            *link = &action->base;
            link = &action->base.next;
            flag = FakeBoolTable_Find(&script->bools, StringList_At(words, pos + 1));
            if (flag) {
                BoolCondition *condition = (BoolCondition *)((BoolConditionList *)&script->pools->boolConditions)->NewItem();
                pos = pos + 2;
                condition->value = *flag;
                action->condition = &condition->base;
            } else if (StringList_HasAtLeast(words, pos + 5)) {
                char sign[12];
                FakeInt **left;
                FakeInt **right;
                CompareCondition *condition = (CompareCondition *)((CompareConditionList *)&script->pools->compareConditions)->NewItem();
                left = FakeIntTable_Find(&script->ints, StringList_At(words, pos + 1));
                if (left == 0) {
                    return 0;
                }
                right = FakeIntTable_Find(&script->ints, StringList_At(words, pos + 3));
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
    } else if (WString_EqualsChars(StringList_At(words, pos), "SET")) {
        if (StringList_HasAtLeast(words, pos + 3)) {
            FakeBool **flag = FakeBoolTable_Find(&script->bools, StringList_At(words, pos + 1));
            if (flag) {
                SetBoolAction *action = (SetBoolAction *)((SetFakeBoolActionList *)&script->pools->setBool)->NewItem();
                *link = &action->base;
                action->dst = *flag;
                flag = FakeBoolTable_Find(&script->bools, StringList_At(words, pos + 2));
                link = &action->base.next;
                pos = pos + 3;
                action->src = *flag;
            } else {
                unsigned short first[2];
                FakeInt **dst;
                FakeInt **left;
                FakeInt **right;
                SetIntAction *action = (SetIntAction *)((SetFakeIntActionList *)&script->pools->setInt)->NewItem();
                *link = &action->base;
                dst = FakeIntTable_Find(&script->ints, StringList_At(words, pos + 1));
                if (dst == 0 || (at__10UNI_STRINGCFUs(first, StringList_At(words, pos + 1), 0), !islow(first[0]))) {
                    return 0;
                }
                left = FakeIntTable_Find(&script->ints, StringList_At(words, pos + 2));
                if (left == 0) {
                    return 0;
                }
                pos = pos + 3;
                action->dst = *dst;
                action->left = *left;
                if (cnt__10StringListCFv(words) - pos >= 2) {
                    if (WString_EqualsChars(StringList_At(words, pos), D_8032327c[0])) {
                        right = FakeIntTable_Find(&script->ints, StringList_At(words, pos + 1));
                        if (right == 0) {
                            return 0;
                        }
                        action->right = *right;
                        action->op = 0;
                        pos = pos + 2;
                    } else if (WString_EqualsChars(StringList_At(words, pos), D_8032327c[1])) {
                        right = FakeIntTable_Find(&script->ints, StringList_At(words, pos + 1));
                        if (right == 0) {
                            return 0;
                        }
                        action->right = *right;
                        action->op = 1;
                        pos = pos + 2;
                    } else if (WString_EqualsChars(StringList_At(words, pos), D_8032327c[2])) {
                        right = FakeIntTable_Find(&script->ints, StringList_At(words, pos + 1));
                        if (right == 0) {
                            return 0;
                        }
                        action->right = *right;
                        action->op = 2;
                        pos = pos + 2;
                    } else if (WString_EqualsChars(StringList_At(words, pos), D_8032327c[3])) {
                        right = FakeIntTable_Find(&script->ints, StringList_At(words, pos + 1));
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
    } else if (WString_EqualsChars(StringList_At(words, pos), "INC")) {
        if (StringList_HasAtLeast(words, pos + 2)) {
            unsigned short first[2];
            FakeInt **value;
            IntAction *action = (IntAction *)((IncActionList *)&script->pools->inc)->NewItem();
            *link = &action->base;
            value = FakeIntTable_Find(&script->ints, StringList_At(words, pos + 1));
            if (value == 0 || (at__10UNI_STRINGCFUs(first, StringList_At(words, pos + 1), 0), !islow(first[0]))) {
                return 0;
            }
            link = &action->base.next;
            pos = pos + 2;
            action->value = *value;
        } else {
            return 0;
        }
    } else if (WString_EqualsChars(StringList_At(words, pos), "DEC")) {
        if (StringList_HasAtLeast(words, pos + 2)) {
            unsigned short first[2];
            FakeInt **value;
            IntAction *action = (IntAction *)((DecActionList *)&script->pools->dec)->NewItem();
            *link = &action->base;
            value = FakeIntTable_Find(&script->ints, StringList_At(words, pos + 1));
            if (value == 0 || (at__10UNI_STRINGCFUs(first, StringList_At(words, pos + 1), 0), !islow(first[0]))) {
                return 0;
            }
            link = &action->base.next;
            pos = pos + 2;
            action->value = *value;
        } else {
            return 0;
        }
    } else if (WString_EqualsChars(StringList_At(words, pos), "READ_MEMORY_CARD")) {
        if (StringList_HasAtLeast(words, pos + 2)) {
            Action *action = (Action *)((ReadMemoryCardActionList *)&script->pools->readMemoryCard)->NewItem();
            *link = action;
            pos = pos + 1;
            link = &action->next;
        } else {
            return 0;
        }
    } else if (WString_EqualsChars(StringList_At(words, pos), "FORMAT_CARD")) {
        if (StringList_HasAtLeast(words, pos + 2)) {
            Action *action = (Action *)((FormatCardActionList *)&script->pools->formatCard)->NewItem();
            *link = action;
            pos = pos + 1;
            link = &action->next;
        } else {
            return 0;
        }
    } else if (WString_EqualsChars(StringList_At(words, pos), "LOAD")) {
        if (StringList_HasAtLeast(words, pos + 3)) {
            FakeInt **value;
            IntAction *action = (IntAction *)((LoadActionList *)&script->pools->load)->NewItem();
            *link = &action->base;
            value = FakeIntTable_Find(&script->ints, StringList_At(words, pos + 1));
            if (value == 0) {
                return 0;
            }
            link = &action->base.next;
            pos = pos + 2;
            action->value = *value;
        } else {
            return 0;
        }
    } else if (WString_EqualsChars(StringList_At(words, pos), "SAVE")) {
        if (StringList_HasAtLeast(words, pos + 3)) {
            FakeInt **value;
            IntAction *action = (IntAction *)((SaveActionList *)&script->pools->save)->NewItem();
            *link = &action->base;
            value = FakeIntTable_Find(&script->ints, StringList_At(words, pos + 1));
            if (value == 0) {
                return 0;
            }
            link = &action->base.next;
            pos = pos + 2;
            action->value = *value;
        } else {
            return 0;
        }
    } else if (WString_EqualsChars(StringList_At(words, pos), "LOAD_CONFIG")) {
        if (StringList_HasAtLeast(words, pos + 2)) {
            Action *action = (Action *)((LoadConfigActionList *)&script->pools->loadConfig)->NewItem();
            *link = action;
            pos = pos + 1;
            link = &action->next;
        } else {
            return 0;
        }
    } else if (WString_EqualsChars(StringList_At(words, pos), "SAVE_CONFIG")) {
        if (StringList_HasAtLeast(words, pos + 2)) {
            Action *action = (Action *)((SaveConfigActionList *)&script->pools->saveConfig)->NewItem();
            *link = action;
            pos = pos + 1;
            link = &action->next;
        } else {
            return 0;
        }
    } else if (WString_EqualsChars(StringList_At(words, pos), "READ_MEMORY_CARD_Q")) {
        if (StringList_HasAtLeast(words, pos + 2)) {
            Action *action = (Action *)((ReadMemoryCardQActionList *)&script->pools->readMemoryCardQ)->NewItem();
            *link = action;
            pos = pos + 1;
            link = &action->next;
        } else {
            return 0;
        }
    } else if (WString_EqualsChars(StringList_At(words, pos), "FORMAT_CARD_Q")) {
        if (StringList_HasAtLeast(words, pos + 2)) {
            Action *action = (Action *)((FormatCardQActionList *)&script->pools->formatCardQ)->NewItem();
            *link = action;
            pos = pos + 1;
            link = &action->next;
        } else {
            return 0;
        }
    } else if (WString_EqualsChars(StringList_At(words, pos), "LOAD_Q")) {
        if (StringList_HasAtLeast(words, pos + 3)) {
            FakeInt **value;
            IntAction *action = (IntAction *)((LoadQActionList *)&script->pools->loadQ)->NewItem();
            *link = &action->base;
            value = FakeIntTable_Find(&script->ints, StringList_At(words, pos + 1));
            if (value == 0) {
                return 0;
            }
            link = &action->base.next;
            pos = pos + 2;
            action->value = *value;
        } else {
            return 0;
        }
    } else if (WString_EqualsChars(StringList_At(words, pos), "SAVE_Q")) {
        if (StringList_HasAtLeast(words, pos + 3)) {
            FakeInt **value;
            IntAction *action = (IntAction *)((SaveQActionList *)&script->pools->saveQ)->NewItem();
            *link = &action->base;
            value = FakeIntTable_Find(&script->ints, StringList_At(words, pos + 1));
            if (value == 0) {
                return 0;
            }
            link = &action->base.next;
            pos = pos + 2;
            action->value = *value;
        } else {
            return 0;
        }
    } else if (WString_EqualsChars(StringList_At(words, pos), "LOAD_CONFIG_Q")) {
        if (StringList_HasAtLeast(words, pos + 2)) {
            Action *action = (Action *)((LoadConfigQActionList *)&script->pools->loadConfigQ)->NewItem();
            *link = action;
            pos = pos + 1;
            link = &action->next;
        } else {
            return 0;
        }
    } else if (WString_EqualsChars(StringList_At(words, pos), "SAVE_CONFIG_Q")) {
        if (StringList_HasAtLeast(words, pos + 2)) {
            Action *action = (Action *)((SaveConfigQActionList *)&script->pools->saveConfigQ)->NewItem();
            *link = action;
            pos = pos + 1;
            link = &action->next;
        } else {
            return 0;
        }
    } else if (WString_EqualsChars(StringList_At(words, pos), "CHECK_REMOVAL")) {
        if (StringList_HasAtLeast(words, pos + 2)) {
            Action *action = (Action *)((CheckRemovalActionList *)&script->pools->checkRemoval)->NewItem();
            *link = action;
            pos = pos + 1;
            link = &action->next;
        } else {
            return 0;
        }
    } else if (WString_EqualsChars(StringList_At(words, pos), "END_CHECK")) {
        if (StringList_HasAtLeast(words, pos + 2)) {
            Action *action = (Action *)((EndCheckActionList *)&script->pools->endCheck)->NewItem();
            *link = action;
            pos = pos + 1;
            link = &action->next;
        } else {
            return 0;
        }
    } else if (WString_EqualsChars(StringList_At(words, pos), "RESET_SPARTAN")) {
        if (StringList_HasAtLeast(words, pos + 2)) {
            Action *action = (Action *)((ResetSpartanActionList *)&script->pools->resetSpartan)->NewItem();
            *link = action;
            pos = pos + 1;
            link = &action->next;
        } else {
            return 0;
        }
    } else if (WString_EqualsChars(StringList_At(words, pos), "HIDE")) {
        if (StringList_HasAtLeast(words, pos + 2)) {
            WidgetList **items;
            Widget **widget;
            Action *action = (Action *)((HideActionList *)&script->pools->hide)->NewItem();
            items = MenuItemsTable_Find(&script->items, StringList_At(words, pos + 1));
            if (items) {
                action->items = *items;
            } else {
                widget = WidgetTable_Find(&script->widgets, StringList_At(words, pos + 1));
                if (widget) {
                    action->widget = *widget;
                } else if (WString_NotEqualsChars(StringList_At(words, pos + 1), "$")) {
                    return 0;
                }
            }
            *link = action;
            pos = pos + 2;
            link = &action->next;
        } else {
            return 0;
        }
    } else if (WString_EqualsChars(StringList_At(words, pos), "SHOW")) {
        if (StringList_HasAtLeast(words, pos + 2)) {
            WidgetList **items;
            Widget **widget;
            Action *action = (Action *)((ShowActionList *)&script->pools->show)->NewItem();
            items = MenuItemsTable_Find(&script->items, StringList_At(words, pos + 1));
            if (items) {
                action->items = *items;
            } else {
                widget = WidgetTable_Find(&script->widgets, StringList_At(words, pos + 1));
                if (widget) {
                    action->widget = *widget;
                } else if (WString_NotEqualsChars(StringList_At(words, pos + 1), "$")) {
                    return 0;
                }
            }
            *link = action;
            pos = pos + 2;
            link = &action->next;
        } else {
            return 0;
        }
    } else if (WString_EqualsChars(StringList_At(words, pos), "LOCK")) {
        if (StringList_HasAtLeast(words, pos + 2)) {
            Action *action;
            Widget **widget;
            widget = FindWidget(script, words, pos + 1);
            if (WString_NotEqualsChars(StringList_At(words, pos + 1), "$") && widget == 0) {
                return 0;
            }
            action = (Action *)((LockActionList *)&script->pools->lock)->NewItem();
            *link = action;
            action->widget = widget ? *widget : 0;
            pos = pos + 2;
            link = &action->next;
        } else {
            return 0;
        }
    } else if (WString_EqualsChars(StringList_At(words, pos), "UNLOCK")) {
        if (StringList_HasAtLeast(words, pos + 2)) {
            Action *action;
            Widget **widget;
            widget = FindWidget(script, words, pos + 1);
            if (WString_NotEqualsChars(StringList_At(words, pos + 1), "$") && widget == 0) {
                return 0;
            }
            action = (Action *)((UnlockActionList *)&script->pools->unlock)->NewItem();
            *link = action;
            action->widget = widget ? *widget : 0;
            pos = pos + 2;
            link = &action->next;
        } else {
            return 0;
        }
    } else if (WString_EqualsChars(StringList_At(words, pos), "FOCUS")) {
        if (StringList_HasAtLeast(words, pos + 2)) {
            FocusAction *action;
            Widget **widget;
            WidgetList **items;
            widget = FindWidget(script, words, pos + 1);
            if (WString_EqualsChars(StringList_At(words, pos + 1), "$")) {
                items = 0;
            } else {
                items = MenuItemsTable_Find(&script->items, StringList_At(words, pos + 1));
            }
            if (WString_NotEqualsChars(StringList_At(words, pos + 1), "$") && widget == 0 && items == 0) {
                return 0;
            }
            action = (FocusAction *)((FocusActionList *)&script->pools->focus)->NewItem();
            *link = &action->base;
            action->pools = script->pools;
            action->base.widget = widget ? *widget : 0;
            action->base.items = items ? *items : 0;
            pos = pos + 2;
            link = &action->base.next;
        } else {
            return 0;
        }
    } else if (WString_EqualsChars(StringList_At(words, pos), "ANIMATE_FROM")) {
        if (StringList_HasAtLeast(words, pos + 8)) {
            WidgetList **items;
            Widget **widget;
            AnimateAction *action = (AnimateAction *)((AnimateFromActionList *)&script->pools->animateFrom)->NewItem();
            *link = &action->base;
            items = MenuItemsTable_Find(&script->items, StringList_At(words, pos + 1));
            if (items) {
                action->base.items = *items;
            } else {
                widget = WidgetTable_Find(&script->widgets, StringList_At(words, pos + 1));
                if (widget) {
                    action->base.widget = *widget;
                } else if (WString_NotEqualsChars(StringList_At(words, pos + 1), "$")) {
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
    } else if (WString_EqualsChars(StringList_At(words, pos), "ANIMATE")) {
        if (StringList_HasAtLeast(words, pos + 8)) {
            WidgetList **items;
            Widget **widget;
            AnimateAction *action = (AnimateAction *)((AnimateActionList *)&script->pools->animate)->NewItem();
            *link = &action->base;
            items = MenuItemsTable_Find(&script->items, StringList_At(words, pos + 1));
            if (items) {
                action->base.items = *items;
            } else {
                widget = WidgetTable_Find(&script->widgets, StringList_At(words, pos + 1));
                if (widget) {
                    action->base.widget = *widget;
                } else if (WString_NotEqualsChars(StringList_At(words, pos + 1), "$")) {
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
    } else if (WString_EqualsChars(StringList_At(words, pos), "TRANSLATE")) {
        if (StringList_HasAtLeast(words, pos + 5)) {
            WidgetList **items;
            Widget **widget;
            TranslateAction *action = (TranslateAction *)((TranslateActionList *)&script->pools->translate)->NewItem();
            *link = &action->base;
            items = MenuItemsTable_Find(&script->items, StringList_At(words, pos + 1));
            if (items) {
                action->base.items = *items;
            } else {
                widget = WidgetTable_Find(&script->widgets, StringList_At(words, pos + 1));
                if (widget) {
                    action->base.widget = *widget;
                } else if (WString_NotEqualsChars(StringList_At(words, pos + 1), "$")) {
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
    } else if (WString_EqualsChars(StringList_At(words, pos), "TRANSLATE_SIMPLE")) {
        if (StringList_HasAtLeast(words, pos + 5)) {
            WidgetList **items;
            Widget **widget;
            TranslateAction *action = (TranslateAction *)((TranslateSimpleActionList *)&script->pools->translateSimple)->NewItem();
            *link = &action->base;
            items = MenuItemsTable_Find(&script->items, StringList_At(words, pos + 1));
            if (items) {
                action->base.items = *items;
            } else {
                widget = WidgetTable_Find(&script->widgets, StringList_At(words, pos + 1));
                if (widget) {
                    action->base.widget = *widget;
                } else if (WString_NotEqualsChars(StringList_At(words, pos + 1), "$")) {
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
    } else if (WString_EqualsChars(StringList_At(words, pos), "RESIZE")) {
        if (StringList_HasAtLeast(words, pos + 5)) {
            WidgetList **items;
            Widget **widget;
            ResizeAction *action = (ResizeAction *)((ResizeActionList *)&script->pools->resize)->NewItem();
            *link = &action->base;
            items = MenuItemsTable_Find(&script->items, StringList_At(words, pos + 1));
            if (items) {
                action->base.items = *items;
            } else {
                widget = WidgetTable_Find(&script->widgets, StringList_At(words, pos + 1));
                if (widget) {
                    action->base.widget = *widget;
                } else if (WString_NotEqualsChars(StringList_At(words, pos + 1), "$")) {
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
    } else if (WString_EqualsChars(StringList_At(words, pos), "RESIZE_SIMPLE")) {
        if (StringList_HasAtLeast(words, pos + 5)) {
            WidgetList **items;
            Widget **widget;
            ResizeAction *action = (ResizeAction *)((ResizeSimpleActionList *)&script->pools->resizeSimple)->NewItem();
            *link = &action->base;
            items = MenuItemsTable_Find(&script->items, StringList_At(words, pos + 1));
            if (items) {
                action->base.items = *items;
            } else {
                widget = WidgetTable_Find(&script->widgets, StringList_At(words, pos + 1));
                if (widget) {
                    action->base.widget = *widget;
                } else if (WString_NotEqualsChars(StringList_At(words, pos + 1), "$")) {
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
    } else if (WString_EqualsChars(StringList_At(words, pos), "ROTATE")) {
        if (StringList_HasAtLeast(words, pos + 4)) {
            WidgetList **items;
            Widget **widget;
            RotateAction *action = (RotateAction *)((RotateActionList *)&script->pools->rotate)->NewItem();
            *link = &action->base;
            items = MenuItemsTable_Find(&script->items, StringList_At(words, pos + 1));
            if (items) {
                action->base.items = *items;
            } else {
                widget = WidgetTable_Find(&script->widgets, StringList_At(words, pos + 1));
                if (widget) {
                    action->base.widget = *widget;
                } else if (WString_NotEqualsChars(StringList_At(words, pos + 1), "$")) {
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
    } else if (WString_EqualsChars(StringList_At(words, pos), "COLOUR")) {
        if (StringList_HasAtLeast(words, pos + 7)) {
            WidgetList **items;
            Widget **widget;
            ColourAction *action = (ColourAction *)((ColourActionList *)&script->pools->colour)->NewItem();
            *link = &action->base;
            items = MenuItemsTable_Find(&script->items, StringList_At(words, pos + 1));
            if (items) {
                action->base.items = *items;
            } else {
                widget = WidgetTable_Find(&script->widgets, StringList_At(words, pos + 1));
                if (widget) {
                    action->base.widget = *widget;
                } else if (WString_NotEqualsChars(StringList_At(words, pos + 1), "$")) {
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
    } else if (WString_EqualsChars(StringList_At(words, pos), "SLEEP")) {
        if (StringList_HasAtLeast(words, pos + 3)) {
            SleepAction *action;
            Widget **widget;
            widget = FindWidget(script, words, pos + 1);
            if (WString_NotEqualsChars(StringList_At(words, pos + 1), "$") && widget == 0) {
                return 0;
            }
            action = (SleepAction *)((SleepActionList *)&script->pools->sleep)->NewItem();
            *link = &action->base;
            action->base.widget = widget ? *widget : 0;
            WString_ToSignedInt(StringList_At(words, pos + 2), &action->steps);
            pos = pos + 3;
            link = &action->base.next;
        } else {
            return 0;
        }
    } else if (WString_EqualsChars(StringList_At(words, pos), "RESET_POS")) {
        if (StringList_HasAtLeast(words, pos + 2)) {
            WidgetList **items;
            Widget **widget;
            Action *action = (Action *)((ResetPosActionList *)&script->pools->resetPos)->NewItem();
            *link = action;
            items = MenuItemsTable_Find(&script->items, StringList_At(words, pos + 1));
            if (items) {
                action->items = *items;
            } else {
                widget = WidgetTable_Find(&script->widgets, StringList_At(words, pos + 1));
                if (widget) {
                    action->widget = *widget;
                } else if (WString_NotEqualsChars(StringList_At(words, pos + 1), "$")) {
                    return 0;
                }
            }
            pos = pos + 2;
            link = &action->next;
        } else {
            return 0;
        }
    } else if (WString_EqualsChars(StringList_At(words, pos), "PLAY")) {
        if (StringList_HasAtLeast(words, pos + 2)) {
            SoundAction *action = (SoundAction *)((PlayActionList *)&script->pools->play)->NewItem();
            *link = &action->base;
            action->base.widget = 0;
            WideText_ToChars(action->name, c_str__10UNI_STRINGFv(StringList_At(words, pos + 1)));
            pos = pos + 2;
            link = &action->base.next;
        } else {
            return 0;
        }
    } else if (WString_EqualsChars(StringList_At(words, pos), "SPEAK")) {
        if (StringList_HasAtLeast(words, pos + 2)) {
            SoundAction *action = (SoundAction *)((SpeakActionList *)&script->pools->speak)->NewItem();
            *link = &action->base;
            action->base.widget = 0;
            WideText_ToChars(action->name, c_str__10UNI_STRINGFv(StringList_At(words, pos + 1)));
            pos = pos + 2;
            link = &action->base.next;
        } else {
            return 0;
        }
    } else if (WString_EqualsChars(StringList_At(words, pos), "STREAM")) {
        if (StringList_HasAtLeast(words, pos + 2)) {
            SoundAction *action = (SoundAction *)((StreamActionList *)&script->pools->stream)->NewItem();
            *link = &action->base;
            action->base.widget = 0;
            WideText_ToChars(action->name, c_str__10UNI_STRINGFv(StringList_At(words, pos + 1)));
            pos = pos + 2;
            link = &action->base.next;
        } else {
            return 0;
        }
    } else if (WString_EqualsChars(StringList_At(words, pos), "PLAY_MPEG")) {
        if (StringList_HasAtLeast(words, pos + 2)) {
            MovieAction *action = (MovieAction *)((MovieActionList *)&script->pools->movie)->NewItem();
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
    } else if (WString_EqualsChars(StringList_At(words, pos), "PLAY_LOOPED_MPEG")) {
        if (StringList_HasAtLeast(words, pos + 2)) {
            MovieAction *action = (MovieAction *)((MovieActionList *)&script->pools->movie)->NewItem();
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
    } else if (WString_EqualsChars(StringList_At(words, pos), "PLAY_FULLSCREEN_MPEG")) {
        if (StringList_HasAtLeast(words, pos + 2)) {
            MovieAction *action = (MovieAction *)((MovieActionList *)&script->pools->movie)->NewItem();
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
    } else if (WString_EqualsChars(StringList_At(words, pos), "STOP_MPEG")) {
        MovieAction *action = (MovieAction *)((MovieActionList *)&script->pools->movie)->NewItem();
        *link = &action->base;
        link = &action->base.next;
        action->base.widget = 0;
        pos = pos + 1;
        action->stay = 0;
        action->wait = 0;
        action->stop = 1;
    } else if (WString_EqualsChars(StringList_At(words, pos), "STOP_SPEECH")) {
        Action *action = (Action *)((StopSpeechActionList *)&script->pools->stopSpeech)->NewItem();
        *link = action;
        link = &action->next;
        pos = pos + 1;
        action->widget = 0;
    } else if (WString_EqualsChars(StringList_At(words, pos), "TRANSITION")) {
        if (StringList_HasAtLeast(words, pos + 2)) {
            TransitionAction *action;
            MenuPage **menu = MenuPageTable_Find(&script->menus, StringList_At(words, pos + 1));
            if (menu == 0) {
                return 0;
            }
            action = (TransitionAction *)((TransitionActionList *)&script->pools->transition)->NewItem();
            *link = &action->base;
            link = &action->base.next;
            pos = pos + 2;
            action->menu = *menu;
        } else {
            return 0;
        }
    } else if (WString_EqualsChars(StringList_At(words, pos), "LEVEL")) {
        if (StringList_HasAtLeast(words, pos + 2)) {
            LevelAction *action = (LevelAction *)((LevelActionList *)&script->pools->level)->NewItem();
            *link = &action->base;
            WideText_ToChars(action->name, c_str__10UNI_STRINGFv(StringList_At(words, pos + 1)));
            pos = pos + 2;
            link = &action->base.next;
        } else {
            return 0;
        }
    } else if (WString_EqualsChars(StringList_At(words, pos), "REBOOT_TO_OS")) {
        Action *action = (Action *)((RebootToOsActionList *)&script->pools->rebootToOs)->NewItem();
        *link = action;
        pos = pos + 1;
        link = &action->next;
    } else if (WString_EqualsChars(StringList_At(words, pos), "DELETE_SAVE")) {
        Action *action = (Action *)((DeleteSaveActionList *)&script->pools->deleteSave)->NewItem();
        *link = action;
        pos = pos + 1;
        link = &action->next;
    } else {
        ActionList **actions = MenuActionsTable_Find(&script->actions, StringList_At(words, pos));
        if (actions) {
            WidgetList **items;
            Widget **widget;
            RunAction *action = (RunAction *)((RunActionsActionList *)&script->pools->run)->NewItem();
            *link = &action->base;
            action->actions = *actions;
            if (cnt__10StringListCFv(words) > pos + 1) {
                items = MenuItemsTable_Find(&script->items, StringList_At(words, pos + 1));
                if (items) {
                    pos = pos + 1;
                    action->base.items = *items;
                } else {
                    widget = WidgetTable_Find(&script->widgets, StringList_At(words, pos + 1));
                    if (widget) {
                        pos = pos + 1;
                        action->base.widget = *widget;
                    } else if (WString_EqualsChars(StringList_At(words, pos + 1), "$")) {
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

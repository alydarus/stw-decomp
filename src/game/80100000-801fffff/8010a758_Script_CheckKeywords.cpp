/* 8010a758 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Script_CheckKeywords; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra); polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Checks a menu script before its actions are read: every line has to start with two slashes, one of the keywords or the name of an ACTIONS block
   (801081d4 has filled that table). Returns 0 at the first other word; script->line is then the number of the bad line. */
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
typedef unsigned short u16;
typedef unsigned char u8;
typedef struct { int p; } String;
typedef struct { int number; int words[5]; } Line;    /* struct Line of 801081d4 */
typedef struct LineBlock { Line *data; struct LineBlock *next; int prev; int room; unsigned int count; } LineBlock;    /* blocklist.h */
typedef struct { Line *line; Line *beforeFirst; Line *end; int prev; LineBlock *next; } LineIterator;
typedef struct { int name; int value; } TableEntry;
typedef struct { unsigned int size; TableEntry *entries; int pad; String freeKey; int removedKey; } NameTable;
/* struct Script of 801081d4; the tables in its order: widgets, items, actions, bools, ints, menus, pages, textures, labels, names */
typedef struct { char p0[0xc]; int lineBefore; int line; NameTable tables[10]; LineBlock lines; } Script;
enum { TABLE_ACTIONS = 2 };
extern unsigned short sda_m78b8;        /* the character that ends a wide string */
extern "C" void __ct__10UNI_STRINGFPCc(String *, const char *);
extern "C" void __ct__10UNI_STRINGFRC10UNI_STRING(String *, void *);
extern "C" void __dt__10UNI_STRINGFv(String *, int);
extern "C" void WString_Append(String *, String *);
extern "C" void WString_Concat(String *, void *, String *);
extern "C" u16 *c_str__10UNI_STRINGFv(String *);
extern "C" u8 WString_Equals(String *, void *);
extern "C" u16 len__10UNI_STRINGCFv(String *);
extern "C" unsigned int cnt__10StringListCFv(void *);
extern "C" void *StringList_At(void *, u16);
static inline unsigned int hash(String *key) {
    unsigned int sum = 0;
    const u16 *text = c_str__10UNI_STRINGFv(key);
    int length = len__10UNI_STRINGCFv(key);
    u16 *halves = (u16 *)&sum;
    int i;
    for (i = length - 1; i >= 0; i--) halves[i & 1] += text[i];
    return sum;
}
/* the value filed under a name, or 0. From the place the hash gives to the end of the table, then from its start; a free entry ends the search */
static inline int *find(NameTable *table, String *key) {
    unsigned int start = hash(key) % table->size;
    unsigned int i;
    unsigned int j;
    for (i = start; i < table->size; i++) {
        if (WString_Equals(key, &table->entries[i])) return &table->entries[i].value;
        if (WString_Equals(&table->freeKey, &table->entries[i])) return 0;
    }
    for (j = 0; j < start; j++) {
        if (WString_Equals(key, &table->entries[j])) return &table->entries[j].value;
        if (WString_Equals(&table->freeKey, &table->entries[j])) return 0;
    }
    return 0;
}
static inline Line *End(LineIterator *end, Script *script) {
    end->line = 0;
    end->beforeFirst = script->lines.data - 1;
    end->end = script->lines.data + script->lines.count;
    end->prev = script->lines.prev;
    end->next = script->lines.next;
    return end->line;
}
static inline void Begin(LineIterator *it, Script *script) {
    it->line = script->lines.count ? script->lines.data : 0;
    it->beforeFirst = script->lines.data - 1;
    it->end = script->lines.data + script->lines.count;
    it->prev = script->lines.prev;
    it->next = script->lines.next;
}
static inline void Next(LineIterator *it) {
    it->line++;
    if (it->line == it->end) {
        LineBlock *block = it->next;
        if (block != 0 && block->count != 0) {
            it->next = block->next;
            it->line = block->data;
            it->beforeFirst = block->data - 1;
            it->end = it->line + block->count;
            it->prev = block->prev;
        } else it->line = 0;
    }
}
/* compares the first word of the line with a keyword and opens a block for the case that they differ */
#define UNLESS_WORD_IS(word)                                                     \
    keyword = (const signed char *)word;                                         \
    text = (unsigned short *)c_str__10UNI_STRINGFv(&firstWord);                  \
    while (sda_m78b8 != *text && (unsigned short)*keyword == *text) {            \
        text++;                                                                  \
        keyword++;                                                               \
    }                                                                            \
    if (*keyword != *text) {
extern "C" int Script_CheckKeywords(Script *script) {
    LineIterator end;
    LineIterator *endPointer = &end;
    LineIterator it;
    String wholeLine;
    String firstWord;
    String space;
    String wordAndSpace;
    void *words;
    unsigned int i;
    const signed char *keyword;
    unsigned short *text;
    script->lineBefore = 0;
    script->line = 0;
    Begin(&it, script);
    while (it.line != End(endPointer, script)) {
        words = &it.line->words;
        script->lineBefore = script->line;
        script->line = it.line->number;
        /* the line put together again; nothing here reads it */
        __ct__10UNI_STRINGFPCc(&wholeLine, "\r\n");
        for (i = 0; (u16)i < cnt__10StringListCFv(words); i++) {
            __ct__10UNI_STRINGFPCc(&space, " ");
            WString_Concat(&wordAndSpace, StringList_At(words, i), &space);
            WString_Append(&wholeLine, &wordAndSpace);
            __dt__10UNI_STRINGFv(&wordAndSpace, -1);
            __dt__10UNI_STRINGFv(&space, -1);
        }
        __ct__10UNI_STRINGFRC10UNI_STRING(&firstWord, StringList_At(words, 0));
        /* a comment, a keyword, or else the name of an ACTIONS block of this script */
        UNLESS_WORD_IS("/" "/") UNLESS_WORD_IS("ITEMS") UNLESS_WORD_IS("ACTIONS") UNLESS_WORD_IS("ANIMATE") UNLESS_WORD_IS("RESIZE")
        UNLESS_WORD_IS("RESIZE_SIMPLE") UNLESS_WORD_IS("ROTATE") UNLESS_WORD_IS("COLOUR") UNLESS_WORD_IS("SLEEP")
        UNLESS_WORD_IS("TRANSLATE_SIMPLE") UNLESS_WORD_IS("TRANSLATE") UNLESS_WORD_IS("LEVEL") UNLESS_WORD_IS("BOOL")
        UNLESS_WORD_IS("RESET_POS") UNLESS_WORD_IS("INT") UNLESS_WORD_IS("MENU") UNLESS_WORD_IS("TPAGE") UNLESS_WORD_IS("TEXTURE")
        UNLESS_WORD_IS("SPRITE") UNLESS_WORD_IS("FLIPBOOK") UNLESS_WORD_IS("BUTTON") UNLESS_WORD_IS("SLIDER") UNLESS_WORD_IS("IF")
        UNLESS_WORD_IS("SET") UNLESS_WORD_IS("INC") UNLESS_WORD_IS("DEC") UNLESS_WORD_IS("TEXT") UNLESS_WORD_IS("NUM")
        UNLESS_WORD_IS("LABEL") UNLESS_WORD_IS("FONT") UNLESS_WORD_IS("UP") UNLESS_WORD_IS("DOWN") UNLESS_WORD_IS("LEFT")
        UNLESS_WORD_IS("RIGHT") UNLESS_WORD_IS("TRIANGLE") UNLESS_WORD_IS("CROSS") UNLESS_WORD_IS("SQUARE") UNLESS_WORD_IS("CIRCLE")
        UNLESS_WORD_IS("START") UNLESS_WORD_IS("ANIMATE_FROM") UNLESS_WORD_IS("EMITTER") UNLESS_WORD_IS("LINE")
        UNLESS_WORD_IS("TRANSITION") UNLESS_WORD_IS("HIDE") UNLESS_WORD_IS("SHOW") UNLESS_WORD_IS("LOCK") UNLESS_WORD_IS("UNLOCK")
        UNLESS_WORD_IS("FOCUS") UNLESS_WORD_IS("RESET_SPARTAN") UNLESS_WORD_IS("REBOOT_TO_OS") UNLESS_WORD_IS("READ_MEMORY_CARD_Q")
        UNLESS_WORD_IS("FORMAT_CARD_Q") UNLESS_WORD_IS("LOAD_Q") UNLESS_WORD_IS("SAVE_Q") UNLESS_WORD_IS("LOAD_CONFIG_Q")
        UNLESS_WORD_IS("SAVE_CONFIG_Q") UNLESS_WORD_IS("READ_MEMORY_CARD") UNLESS_WORD_IS("FORMAT_CARD") UNLESS_WORD_IS("LOAD")
        UNLESS_WORD_IS("SAVE") UNLESS_WORD_IS("LOAD_CONFIG") UNLESS_WORD_IS("SAVE_CONFIG") UNLESS_WORD_IS("DELETE_SAVE")
        UNLESS_WORD_IS("PLAY_MPEG") UNLESS_WORD_IS("PLAY_LOOPED_MPEG") UNLESS_WORD_IS("PLAY_FULLSCREEN_MPEG") UNLESS_WORD_IS("STOP_MPEG")
        UNLESS_WORD_IS("STOP_SPEECH") UNLESS_WORD_IS("PLAY") UNLESS_WORD_IS("STREAM") UNLESS_WORD_IS("CHECK_REMOVAL")
        UNLESS_WORD_IS("END_CHECK")
        if (find(&script->tables[TABLE_ACTIONS], &firstWord) == 0) {
            __dt__10UNI_STRINGFv(&firstWord, -1);
            __dt__10UNI_STRINGFv(&wholeLine, -1);
            return 0;
        }
        }}}}}}}}}}}}}}}}}}}}}}}}}
        }}}}}}}}}}}}}}}}}}}}}}}}}
        }}}}}}}}}}}}}}}}}}}}}}
        __dt__10UNI_STRINGFv(&firstWord, -1);
        __dt__10UNI_STRINGFv(&wholeLine, -1);
        Next(&it);
    }
    return 1;
}

/* 8010a758 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Script_CheckKeywords; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra); polished by alydarus (AI-generated: Claude Opus 5.6) */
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
typedef struct { int p; } Str;
typedef struct { int number; int words[5]; } El;    /* struct Line of 801081d4 */
typedef struct Ch { El *data; struct Ch *next; int prev; int room; unsigned int cnt; } Ch;    /* blocklist.h */
typedef struct { El *p; El *lo; El *hi; int prev; Ch *next; } It;
typedef struct { int k; int v; } Ent;
typedef struct { unsigned int size; Ent *ents; int pad; Str empty; int pad2; } HT;
typedef struct { char p0[0xc]; int lineBefore; int line; HT t[10]; Ch ch; } O;    /* struct Script of 801081d4 */
extern unsigned short sda_m78b8;
extern "C" void __ct__10UNI_STRINGFPCc(Str *, const char *);
extern "C" void __ct__10UNI_STRINGFRC10UNI_STRING(Str *, void *);
extern "C" void __dt__10UNI_STRINGFv(Str *, int);
extern "C" void WString_Append(Str *, Str *);
extern "C" void WString_Concat(Str *, void *, Str *);
extern "C" u16 *c_str__10UNI_STRINGFv(Str *);
extern "C" u8 WString_Equals(Str *, void *);
extern "C" u16 len__10UNI_STRINGCFv(Str *);
extern "C" unsigned int cnt__10StringListCFv(void *);
extern "C" void *StringList_At(void *, u16);
static inline int eq(Str *o, const signed char *s) {
    unsigned short *p = (unsigned short *)c_str__10UNI_STRINGFv(o);
    unsigned short end = sda_m78b8;
    while (end != *p && (unsigned short)*s == *p) {
        p++;
        s++;
    }
    return *s == *p;
}
static inline unsigned int hash(Str *key) {
    unsigned int h = 0;
    const u16 *c = c_str__10UNI_STRINGFv(key);
    int n = len__10UNI_STRINGCFv(key);
    u16 *p = (u16 *)&h;
    int i;
    for (i = n - 1; i >= 0; i--) p[i & 1] += c[i];
    return h;
}
static inline int *find(HT *t, Str *key) {
    unsigned int start = hash(key) % t->size;
    unsigned int i;
    unsigned int j;
    for (i = start; i < t->size; i++) {
        if (WString_Equals(key, &t->ents[i])) return &t->ents[i].v;
        if (WString_Equals(&t->empty, &t->ents[i])) return 0;
    }
    for (j = 0; j < start; j++) {
        if (WString_Equals(key, &t->ents[j])) return &t->ents[j].v;
        if (WString_Equals(&t->empty, &t->ents[j])) return 0;
    }
    return 0;
}
static inline El *endp(It *e, O *o) {
    e->p = 0;
    e->lo = o->ch.data - 1;
    e->hi = o->ch.data + o->ch.cnt;
    e->prev = o->ch.prev;
    e->next = o->ch.next;
    return e->p;
}
static inline void begin(It *it, O *o) {
    it->p = o->ch.cnt ? o->ch.data : 0;
    it->lo = o->ch.data - 1;
    it->hi = o->ch.data + o->ch.cnt;
    it->prev = o->ch.prev;
    it->next = o->ch.next;
}
static inline void begin3(It *it, O *o) {
    it->lo = o->ch.data - 1;
    it->prev = o->ch.prev;
    {
    El *f = o->ch.cnt ? o->ch.data : 0;
    it->hi = o->ch.data + o->ch.cnt;
    it->next = o->ch.next;
    it->p = f;
    }
}
static inline void inc(It *it) {
    it->p++;
    if (it->p == it->hi) {
        Ch *nx = it->next;
        if (nx != 0 && nx->cnt != 0) {
            it->next = nx->next;
            it->p = nx->data;
            it->lo = nx->data - 1;
            it->hi = it->p + nx->cnt;
            it->prev = nx->prev;
        } else it->p = 0;
    }
}
extern "C" int Script_CheckKeywords(O *o) {
    It e;
    It *pe = &e;
    It it;
    Str line;
    Str kw;
    Str sp;
    Str t;
    void *tk;
    unsigned int i;
    const signed char *s;
    unsigned short *p;
    o->lineBefore = 0;
    o->line = 0;
    begin(&it, o);
    while (it.p != endp(pe, o)) {
        tk = &it.p->words;
        o->lineBefore = o->line;
        o->line = it.p->number;
        __ct__10UNI_STRINGFPCc(&line, "\r\n");
        for (i = 0; (u16)i < cnt__10StringListCFv(tk); i++) {
            __ct__10UNI_STRINGFPCc(&sp, " ");
            WString_Concat(&t, StringList_At(tk, i), &sp);
            WString_Append(&line, &t);
            __dt__10UNI_STRINGFv(&t, -1);
            __dt__10UNI_STRINGFv(&sp, -1);
        }
        __ct__10UNI_STRINGFRC10UNI_STRING(&kw, StringList_At(tk, 0));
        s = (const signed char *)"/" "/"; p = (unsigned short *)c_str__10UNI_STRINGFv(&kw); while (sda_m78b8 != *p && (unsigned short)*s == *p) { p++; s++; } if (*s != *p) {
            s = (const signed char *)"ITEMS"; p = (unsigned short *)c_str__10UNI_STRINGFv(&kw); while (sda_m78b8 != *p && (unsigned short)*s == *p) { p++; s++; } if (*s != *p) {
                s = (const signed char *)"ACTIONS"; p = (unsigned short *)c_str__10UNI_STRINGFv(&kw); while (sda_m78b8 != *p && (unsigned short)*s == *p) { p++; s++; } if (*s != *p) {
                    s = (const signed char *)"ANIMATE"; p = (unsigned short *)c_str__10UNI_STRINGFv(&kw); while (sda_m78b8 != *p && (unsigned short)*s == *p) { p++; s++; } if (*s != *p) {
                        s = (const signed char *)"RESIZE"; p = (unsigned short *)c_str__10UNI_STRINGFv(&kw); while (sda_m78b8 != *p && (unsigned short)*s == *p) { p++; s++; } if (*s != *p) {
                            s = (const signed char *)"RESIZE_SIMPLE"; p = (unsigned short *)c_str__10UNI_STRINGFv(&kw); while (sda_m78b8 != *p && (unsigned short)*s == *p) { p++; s++; } if (*s != *p) {
                                s = (const signed char *)"ROTATE"; p = (unsigned short *)c_str__10UNI_STRINGFv(&kw); while (sda_m78b8 != *p && (unsigned short)*s == *p) { p++; s++; } if (*s != *p) {
                                    s = (const signed char *)"COLOUR"; p = (unsigned short *)c_str__10UNI_STRINGFv(&kw); while (sda_m78b8 != *p && (unsigned short)*s == *p) { p++; s++; } if (*s != *p) {
                                        s = (const signed char *)"SLEEP"; p = (unsigned short *)c_str__10UNI_STRINGFv(&kw); while (sda_m78b8 != *p && (unsigned short)*s == *p) { p++; s++; } if (*s != *p) {
                                            s = (const signed char *)"TRANSLATE_SIMPLE"; p = (unsigned short *)c_str__10UNI_STRINGFv(&kw); while (sda_m78b8 != *p && (unsigned short)*s == *p) { p++; s++; } if (*s != *p) {
                                                s = (const signed char *)"TRANSLATE"; p = (unsigned short *)c_str__10UNI_STRINGFv(&kw); while (sda_m78b8 != *p && (unsigned short)*s == *p) { p++; s++; } if (*s != *p) {
                                                    s = (const signed char *)"LEVEL"; p = (unsigned short *)c_str__10UNI_STRINGFv(&kw); while (sda_m78b8 != *p && (unsigned short)*s == *p) { p++; s++; } if (*s != *p) {
                                                        s = (const signed char *)"BOOL"; p = (unsigned short *)c_str__10UNI_STRINGFv(&kw); while (sda_m78b8 != *p && (unsigned short)*s == *p) { p++; s++; } if (*s != *p) {
                                                            s = (const signed char *)"RESET_POS"; p = (unsigned short *)c_str__10UNI_STRINGFv(&kw); while (sda_m78b8 != *p && (unsigned short)*s == *p) { p++; s++; } if (*s != *p) {
                                                                s = (const signed char *)"INT"; p = (unsigned short *)c_str__10UNI_STRINGFv(&kw); while (sda_m78b8 != *p && (unsigned short)*s == *p) { p++; s++; } if (*s != *p) {
                                                                    s = (const signed char *)"MENU"; p = (unsigned short *)c_str__10UNI_STRINGFv(&kw); while (sda_m78b8 != *p && (unsigned short)*s == *p) { p++; s++; } if (*s != *p) {
                                                                        s = (const signed char *)"TPAGE"; p = (unsigned short *)c_str__10UNI_STRINGFv(&kw); while (sda_m78b8 != *p && (unsigned short)*s == *p) { p++; s++; } if (*s != *p) {
                                                                            s = (const signed char *)"TEXTURE"; p = (unsigned short *)c_str__10UNI_STRINGFv(&kw); while (sda_m78b8 != *p && (unsigned short)*s == *p) { p++; s++; } if (*s != *p) {
                                                                                s = (const signed char *)"SPRITE"; p = (unsigned short *)c_str__10UNI_STRINGFv(&kw); while (sda_m78b8 != *p && (unsigned short)*s == *p) { p++; s++; } if (*s != *p) {
                                                                                    s = (const signed char *)"FLIPBOOK"; p = (unsigned short *)c_str__10UNI_STRINGFv(&kw); while (sda_m78b8 != *p && (unsigned short)*s == *p) { p++; s++; } if (*s != *p) {
                                                                                        s = (const signed char *)"BUTTON"; p = (unsigned short *)c_str__10UNI_STRINGFv(&kw); while (sda_m78b8 != *p && (unsigned short)*s == *p) { p++; s++; } if (*s != *p) {
                                                                                            s = (const signed char *)"SLIDER"; p = (unsigned short *)c_str__10UNI_STRINGFv(&kw); while (sda_m78b8 != *p && (unsigned short)*s == *p) { p++; s++; } if (*s != *p) {
                                                                                                s = (const signed char *)"IF"; p = (unsigned short *)c_str__10UNI_STRINGFv(&kw); while (sda_m78b8 != *p && (unsigned short)*s == *p) { p++; s++; } if (*s != *p) {
                                                                                                    s = (const signed char *)"SET"; p = (unsigned short *)c_str__10UNI_STRINGFv(&kw); while (sda_m78b8 != *p && (unsigned short)*s == *p) { p++; s++; } if (*s != *p) {
                                                                                                        s = (const signed char *)"INC"; p = (unsigned short *)c_str__10UNI_STRINGFv(&kw); while (sda_m78b8 != *p && (unsigned short)*s == *p) { p++; s++; } if (*s != *p) {
                                                                                                            s = (const signed char *)"DEC"; p = (unsigned short *)c_str__10UNI_STRINGFv(&kw); while (sda_m78b8 != *p && (unsigned short)*s == *p) { p++; s++; } if (*s != *p) {
                                                                                                                s = (const signed char *)"TEXT"; p = (unsigned short *)c_str__10UNI_STRINGFv(&kw); while (sda_m78b8 != *p && (unsigned short)*s == *p) { p++; s++; } if (*s != *p) {
                                                                                                                    s = (const signed char *)"NUM"; p = (unsigned short *)c_str__10UNI_STRINGFv(&kw); while (sda_m78b8 != *p && (unsigned short)*s == *p) { p++; s++; } if (*s != *p) {
                                                                                                                        s = (const signed char *)"LABEL"; p = (unsigned short *)c_str__10UNI_STRINGFv(&kw); while (sda_m78b8 != *p && (unsigned short)*s == *p) { p++; s++; } if (*s != *p) {
                                                                                                                            s = (const signed char *)"FONT"; p = (unsigned short *)c_str__10UNI_STRINGFv(&kw); while (sda_m78b8 != *p && (unsigned short)*s == *p) { p++; s++; } if (*s != *p) {
                                                                                                                                s = (const signed char *)"UP"; p = (unsigned short *)c_str__10UNI_STRINGFv(&kw); while (sda_m78b8 != *p && (unsigned short)*s == *p) { p++; s++; } if (*s != *p) {
                                                                                                                                    s = (const signed char *)"DOWN"; p = (unsigned short *)c_str__10UNI_STRINGFv(&kw); while (sda_m78b8 != *p && (unsigned short)*s == *p) { p++; s++; } if (*s != *p) {
                                                                                                                                        s = (const signed char *)"LEFT"; p = (unsigned short *)c_str__10UNI_STRINGFv(&kw); while (sda_m78b8 != *p && (unsigned short)*s == *p) { p++; s++; } if (*s != *p) {
                                                                                                                                            s = (const signed char *)"RIGHT"; p = (unsigned short *)c_str__10UNI_STRINGFv(&kw); while (sda_m78b8 != *p && (unsigned short)*s == *p) { p++; s++; } if (*s != *p) {
                                                                                                                                                s = (const signed char *)"TRIANGLE"; p = (unsigned short *)c_str__10UNI_STRINGFv(&kw); while (sda_m78b8 != *p && (unsigned short)*s == *p) { p++; s++; } if (*s != *p) {
                                                                                                                                                    s = (const signed char *)"CROSS"; p = (unsigned short *)c_str__10UNI_STRINGFv(&kw); while (sda_m78b8 != *p && (unsigned short)*s == *p) { p++; s++; } if (*s != *p) {
                                                                                                                                                        s = (const signed char *)"SQUARE"; p = (unsigned short *)c_str__10UNI_STRINGFv(&kw); while (sda_m78b8 != *p && (unsigned short)*s == *p) { p++; s++; } if (*s != *p) {
                                                                                                                                                            s = (const signed char *)"CIRCLE"; p = (unsigned short *)c_str__10UNI_STRINGFv(&kw); while (sda_m78b8 != *p && (unsigned short)*s == *p) { p++; s++; } if (*s != *p) {
                                                                                                                                                                s = (const signed char *)"START"; p = (unsigned short *)c_str__10UNI_STRINGFv(&kw); while (sda_m78b8 != *p && (unsigned short)*s == *p) { p++; s++; } if (*s != *p) {
                                                                                                                                                                    s = (const signed char *)"ANIMATE_FROM"; p = (unsigned short *)c_str__10UNI_STRINGFv(&kw); while (sda_m78b8 != *p && (unsigned short)*s == *p) { p++; s++; } if (*s != *p) {
                                                                                                                                                                        s = (const signed char *)"EMITTER"; p = (unsigned short *)c_str__10UNI_STRINGFv(&kw); while (sda_m78b8 != *p && (unsigned short)*s == *p) { p++; s++; } if (*s != *p) {
                                                                                                                                                                            s = (const signed char *)"LINE"; p = (unsigned short *)c_str__10UNI_STRINGFv(&kw); while (sda_m78b8 != *p && (unsigned short)*s == *p) { p++; s++; } if (*s != *p) {
                                                                                                                                                                                s = (const signed char *)"TRANSITION"; p = (unsigned short *)c_str__10UNI_STRINGFv(&kw); while (sda_m78b8 != *p && (unsigned short)*s == *p) { p++; s++; } if (*s != *p) {
                                                                                                                                                                                    s = (const signed char *)"HIDE"; p = (unsigned short *)c_str__10UNI_STRINGFv(&kw); while (sda_m78b8 != *p && (unsigned short)*s == *p) { p++; s++; } if (*s != *p) {
                                                                                                                                                                                        s = (const signed char *)"SHOW"; p = (unsigned short *)c_str__10UNI_STRINGFv(&kw); while (sda_m78b8 != *p && (unsigned short)*s == *p) { p++; s++; } if (*s != *p) {
                                                                                                                                                                                            s = (const signed char *)"LOCK"; p = (unsigned short *)c_str__10UNI_STRINGFv(&kw); while (sda_m78b8 != *p && (unsigned short)*s == *p) { p++; s++; } if (*s != *p) {
                                                                                                                                                                                                s = (const signed char *)"UNLOCK"; p = (unsigned short *)c_str__10UNI_STRINGFv(&kw); while (sda_m78b8 != *p && (unsigned short)*s == *p) { p++; s++; } if (*s != *p) {
                                                                                                                                                                                                    s = (const signed char *)"FOCUS"; p = (unsigned short *)c_str__10UNI_STRINGFv(&kw); while (sda_m78b8 != *p && (unsigned short)*s == *p) { p++; s++; } if (*s != *p) {
                                                                                                                                                                                                        s = (const signed char *)"RESET_SPARTAN"; p = (unsigned short *)c_str__10UNI_STRINGFv(&kw); while (sda_m78b8 != *p && (unsigned short)*s == *p) { p++; s++; } if (*s != *p) {
                                                                                                                                                                                                            s = (const signed char *)"REBOOT_TO_OS"; p = (unsigned short *)c_str__10UNI_STRINGFv(&kw); while (sda_m78b8 != *p && (unsigned short)*s == *p) { p++; s++; } if (*s != *p) {
                                                                                                                                                                                                                s = (const signed char *)"READ_MEMORY_CARD_Q"; p = (unsigned short *)c_str__10UNI_STRINGFv(&kw); while (sda_m78b8 != *p && (unsigned short)*s == *p) { p++; s++; } if (*s != *p) {
                                                                                                                                                                                                                    s = (const signed char *)"FORMAT_CARD_Q"; p = (unsigned short *)c_str__10UNI_STRINGFv(&kw); while (sda_m78b8 != *p && (unsigned short)*s == *p) { p++; s++; } if (*s != *p) {
                                                                                                                                                                                                                        s = (const signed char *)"LOAD_Q"; p = (unsigned short *)c_str__10UNI_STRINGFv(&kw); while (sda_m78b8 != *p && (unsigned short)*s == *p) { p++; s++; } if (*s != *p) {
                                                                                                                                                                                                                            s = (const signed char *)"SAVE_Q"; p = (unsigned short *)c_str__10UNI_STRINGFv(&kw); while (sda_m78b8 != *p && (unsigned short)*s == *p) { p++; s++; } if (*s != *p) {
                                                                                                                                                                                                                                s = (const signed char *)"LOAD_CONFIG_Q"; p = (unsigned short *)c_str__10UNI_STRINGFv(&kw); while (sda_m78b8 != *p && (unsigned short)*s == *p) { p++; s++; } if (*s != *p) {
                                                                                                                                                                                                                                    s = (const signed char *)"SAVE_CONFIG_Q"; p = (unsigned short *)c_str__10UNI_STRINGFv(&kw); while (sda_m78b8 != *p && (unsigned short)*s == *p) { p++; s++; } if (*s != *p) {
                                                                                                                                                                                                                                        s = (const signed char *)"READ_MEMORY_CARD"; p = (unsigned short *)c_str__10UNI_STRINGFv(&kw); while (sda_m78b8 != *p && (unsigned short)*s == *p) { p++; s++; } if (*s != *p) {
                                                                                                                                                                                                                                            s = (const signed char *)"FORMAT_CARD"; p = (unsigned short *)c_str__10UNI_STRINGFv(&kw); while (sda_m78b8 != *p && (unsigned short)*s == *p) { p++; s++; } if (*s != *p) {
                                                                                                                                                                                                                                                s = (const signed char *)"LOAD"; p = (unsigned short *)c_str__10UNI_STRINGFv(&kw); while (sda_m78b8 != *p && (unsigned short)*s == *p) { p++; s++; } if (*s != *p) {
                                                                                                                                                                                                                                                    s = (const signed char *)"SAVE"; p = (unsigned short *)c_str__10UNI_STRINGFv(&kw); while (sda_m78b8 != *p && (unsigned short)*s == *p) { p++; s++; } if (*s != *p) {
                                                                                                                                                                                                                                                        s = (const signed char *)"LOAD_CONFIG"; p = (unsigned short *)c_str__10UNI_STRINGFv(&kw); while (sda_m78b8 != *p && (unsigned short)*s == *p) { p++; s++; } if (*s != *p) {
                                                                                                                                                                                                                                                            s = (const signed char *)"SAVE_CONFIG"; p = (unsigned short *)c_str__10UNI_STRINGFv(&kw); while (sda_m78b8 != *p && (unsigned short)*s == *p) { p++; s++; } if (*s != *p) {
                                                                                                                                                                                                                                                                s = (const signed char *)"DELETE_SAVE"; p = (unsigned short *)c_str__10UNI_STRINGFv(&kw); while (sda_m78b8 != *p && (unsigned short)*s == *p) { p++; s++; } if (*s != *p) {
                                                                                                                                                                                                                                                                    s = (const signed char *)"PLAY_MPEG"; p = (unsigned short *)c_str__10UNI_STRINGFv(&kw); while (sda_m78b8 != *p && (unsigned short)*s == *p) { p++; s++; } if (*s != *p) {
                                                                                                                                                                                                                                                                        s = (const signed char *)"PLAY_LOOPED_MPEG"; p = (unsigned short *)c_str__10UNI_STRINGFv(&kw); while (sda_m78b8 != *p && (unsigned short)*s == *p) { p++; s++; } if (*s != *p) {
                                                                                                                                                                                                                                                                            s = (const signed char *)"PLAY_FULLSCREEN_MPEG"; p = (unsigned short *)c_str__10UNI_STRINGFv(&kw); while (sda_m78b8 != *p && (unsigned short)*s == *p) { p++; s++; } if (*s != *p) {
                                                                                                                                                                                                                                                                                s = (const signed char *)"STOP_MPEG"; p = (unsigned short *)c_str__10UNI_STRINGFv(&kw); while (sda_m78b8 != *p && (unsigned short)*s == *p) { p++; s++; } if (*s != *p) {
                                                                                                                                                                                                                                                                                    s = (const signed char *)"STOP_SPEECH"; p = (unsigned short *)c_str__10UNI_STRINGFv(&kw); while (sda_m78b8 != *p && (unsigned short)*s == *p) { p++; s++; } if (*s != *p) {
                                                                                                                                                                                                                                                                                        s = (const signed char *)"PLAY"; p = (unsigned short *)c_str__10UNI_STRINGFv(&kw); while (sda_m78b8 != *p && (unsigned short)*s == *p) { p++; s++; } if (*s != *p) {
                                                                                                                                                                                                                                                                                            s = (const signed char *)"STREAM"; p = (unsigned short *)c_str__10UNI_STRINGFv(&kw); while (sda_m78b8 != *p && (unsigned short)*s == *p) { p++; s++; } if (*s != *p) {
                                                                                                                                                                                                                                                                                                s = (const signed char *)"CHECK_REMOVAL"; p = (unsigned short *)c_str__10UNI_STRINGFv(&kw); while (sda_m78b8 != *p && (unsigned short)*s == *p) { p++; s++; } if (*s != *p) {
                                                                                                                                                                                                                                                                                                    s = (const signed char *)"END_CHECK"; p = (unsigned short *)c_str__10UNI_STRINGFv(&kw); while (sda_m78b8 != *p && (unsigned short)*s == *p) { p++; s++; } if (*s != *p) {
                                                                                                                                                                                                                                                                                                        if (find(&o->t[2], &kw) == 0) {
                                                                                                                                                                                                                                                                                                            __dt__10UNI_STRINGFv(&kw, -1);
                                                                                                                                                                                                                                                                                                            __dt__10UNI_STRINGFv(&line, -1);
                                                                                                                                                                                                                                                                                                            return 0;
                                                                                                                                                                                                                                                                                                        }
                                                                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                                                                            }
                                                                                                                                                                                                                                                                                        }
                                                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                                                            }
                                                                                                                                                                                                                                                                        }
                                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                                            }
                                                                                                                                                                                                                                                        }
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                            }
                                                                                                                                                                                                                                        }
                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                }
                                                                                                                                                                                                                            }
                                                                                                                                                                                                                        }
                                                                                                                                                                                                                    }
                                                                                                                                                                                                                }
                                                                                                                                                                                                            }
                                                                                                                                                                                                        }
                                                                                                                                                                                                    }
                                                                                                                                                                                                }
                                                                                                                                                                                            }
                                                                                                                                                                                        }
                                                                                                                                                                                    }
                                                                                                                                                                                }
                                                                                                                                                                            }
                                                                                                                                                                        }
                                                                                                                                                                    }
                                                                                                                                                                }
                                                                                                                                                            }
                                                                                                                                                        }
                                                                                                                                                    }
                                                                                                                                                }
                                                                                                                                            }
                                                                                                                                        }
                                                                                                                                    }
                                                                                                                                }
                                                                                                                            }
                                                                                                                        }
                                                                                                                    }
                                                                                                                }
                                                                                                            }
                                                                                                        }
                                                                                                    }
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        __dt__10UNI_STRINGFv(&kw, -1);
        __dt__10UNI_STRINGFv(&line, -1);
        inc(&it);
    }
    return 1;
}

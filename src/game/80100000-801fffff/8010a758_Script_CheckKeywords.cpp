/* 8010a758 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Script_CheckKeywords; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra); polished by alydarus (AI-generated: Claude Opus 5.6) */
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
extern "C" void cat(Str *, void *, Str *);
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
            cat(&t, StringList_At(tk, i), &sp);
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

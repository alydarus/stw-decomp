/* 8016d2f0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func BattleConsts_ReadGlobals */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
struct S {
    char p0[8]; char *end; char pc[4]; char *limit; char *cur; char p18[4];    /* match/textfile.h */
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual u8 fill();
};
struct KT { int x0; };
extern "C" char D_803c5b88[];
extern "C" bool sda_m6b88;
extern "C" KT sda_m6ba8;
extern "C" KT sda_m6b98;
extern "C" int atoi(char *);
extern "C" void OSPanic(const char *, int, const char *, ...);
extern "C" u16 NameHashTable_Find(KT *, char *);
static inline char get(S *s) {
    if (s->cur == s->end && !s->fill()) return -1;
    return *s->cur++;
}
static inline u8 isid0(char c) {
    u8 r = 0;
    if ((c >= 0x41 && c <= 0x5a) || (c >= 0x61 && c <= 0x7a) || c == 0x5f) r = 1;
    return r;
}
static inline u8 isid(char c) {
    u8 r = 0;
    if ((c >= 0x41 && c <= 0x5a) || (c >= 0x61 && c <= 0x7a) || c == 0x5f || (c >= 0x30 && c <= 0x39) || c == 0x2d) r = 1;
    return r;
}
static inline char *word(void *a, S *s, u8 cm, u8 *ok) {
    char *p = D_803c5b88;
    char c;
    sda_m6b88 = 0;
    *p = get(s);
    while (s->cur != s->limit) {
        if (*p == '#') {
            p = D_803c5b88;
            if (!cm) {
                *ok = 0;
                return 0;
            }
            if (!sda_m6b88) {
                while (s->cur != s->limit && get(s) != '\n') {}
            }
        }
        if (isid0(*p)) break;
        *p = get(s);
    }
    if (ok) *ok = 1;
    while (s->cur != s->limit) {
        if (!isid(*p)) break;
        p++;
        *p = get(s);
    }
    { s8 k = *p; *p = 0; sda_m6b88 = k == '\n'; }
    return D_803c5b88;
}
static inline u8 isnum(char c) {
    u8 r = 0;
    if ((c >= '0' && c <= '9') || c == '-') r = 1;
    return r;
}
static inline int num(void *a, S *s, u8 cm, u8 *ok) {
    char *p = D_803c5b88;
    char c;
    sda_m6b88 = 0;
    *p = get(s);
    while (s->cur != s->limit) {
        if (*p == '#') {
            p = D_803c5b88;
            if (!cm) {
                *ok = 0;
                return -1;
            }
            if (!sda_m6b88) {
                while (s->cur != s->limit && get(s) != '\n') {}
            }
        }
        if (isnum(*p)) break;
        *p = get(s);
    }
    if (ok) *ok = 1;
    while (s->cur != s->limit) {
        if (!isnum(*p)) break;
        p++;
        *p = get(s);
    }
    { int k = *p; *p = 0; sda_m6b88 = k == '\n'; }
    return atoi(D_803c5b88);
}
static inline int kw(void *a, S *s, u8 cm, u8 *ok) {
    char *w;
    do {
        w = word(a, s, cm, ok);
    } while (*w == 0 && s->cur != s->limit);
    if (!cm && !*ok) return -1;
    if (*w == 0) return -1;
    return (u16)NameHashTable_Find(&sda_m6ba8, w);
}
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
    sink("data\\"); /* 0x189 */
    sink("battle.txt"); /* 0x18f */
    sink("Time taken to load battle_data: %d\012"); /* 0x19a */
}
struct O { char p0[0x2cdc]; u8 pickup_value[0x3f]; u8 attack_rage_addition; short max_health_for_pickups; char p2d1e[2]; int standard_pickup_drop_duration; u8 assert_on_load; };    /* the names are the keywords 0xb3 .. 0xb7 of the table at 803257ac */
static inline void setk(O *o, u16 k, S *s) {
    u8 *d = (u8 *)o + k;
    d[0x2cdc] = num(o, s, 1, 0);
}
static inline void setk2(O *o, S *s) {
    u16 k = NameHashTable_Find(&sda_m6b98, word(o, s, 1, 0));
    u8 *d = (u8 *)o + k;
    d[0x2cdc] = num(o, s, 1, 0);
}
static inline void setk3(O *o, S *s) {
    setk(o, NameHashTable_Find(&sda_m6b98, word(o, s, 1, 0)), s);
}
static inline int rnum(O *o, S *s) { return num(o, s, 1, 0); }
static inline u16 rkey(O *o, S *s) { return NameHashTable_Find(&sda_m6b98, word(o, s, 1, 0)); }
static inline int kw2(O *o, S *s) { return kw(o, s, 1, 0); }
extern "C" void BattleConsts_ReadGlobals(O *o, S *s) {
    int ver = -1;
    for (;;) {
        switch (kw2(o, s)) {
        case 0xbd:
            return;
        case 0xb3:
            {
                setk(o, NameHashTable_Find(&sda_m6b98, word(o, s, 1, 0)), s);
                break;
            }
        case 0xb4:
            o->attack_rage_addition = rnum(o, s);
            break;
        case 0xb5:
            o->max_health_for_pickups = rnum(o, s);
            break;
        case 0xb6:
            o->standard_pickup_drop_duration = rnum(o, s);
            break;
        case 0xb7:
            o->assert_on_load = rkey(o, s) != 0;
            break;
        case 0xb8:
            ver = rnum(o, s);
            break;
        }
        if (!sda_m6b88) {
            while (s->cur != s->limit && get(s) != '\n') {
            }
        }
        if (s->cur == s->limit) {
            if (ver != 7) {
                OSPanic("battle_consts.cpp", 0x820, "Morv or Ric - you're loading the wrong battle.txt - make sure you get the latest from Andy");
            }
            return;
        }
    }
}

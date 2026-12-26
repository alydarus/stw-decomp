/* 8016c5b4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func BattleParser_ReadKeyword */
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
extern "C" { bool D_804790f8; }
extern "C" KT sda_m6ba8;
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
    D_804790f8 = 0;
    *p = get(s);
    while (s->cur != s->limit) {
        if (*p == '#') {
            p = D_803c5b88;
            if (!cm) {
                *ok = 0;
                return 0;
            }
            if (!D_804790f8) {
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
    { int k = *p; *p = 0; D_804790f8 = k == '\n'; }
    return D_803c5b88;
}
extern "C" int BattleParser_ReadKeyword(void *a, S *s, u8 cm, u8 *ok) {
    char *w;
    do {
        w = word(a, s, cm, ok);
    } while (*w == 0 && s->cur != s->limit);
    if (!cm && !*ok) return -1;
    if (*w == 0) return -1;
    return (u16)NameHashTable_Find(&sda_m6ba8, w);
}

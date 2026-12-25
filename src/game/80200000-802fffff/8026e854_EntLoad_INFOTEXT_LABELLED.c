/* 8026e854 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func EntLoad_INFOTEXT_LABELLED; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
#include "match/ctx.h"
#include "match/ent_classes.h"
typedef unsigned char u8;
typedef struct { char p[0x1c]; int enabled; char p20[0x3c - 0x20]; int text_database; char p40[4]; int sound_name; char p48[4]; int seconds; } Q;
typedef struct { char p[0x3c]; char *names; } X;
typedef struct C C;
extern char D_8033e328[], D_8030daf8[], D_80361bf8[];
extern C *Memory_Alloc(int, void *, char *, int, int);
extern C *__ct__21Ent_INFOTEXT_LABELLEDFv(C *);
extern int EntityManager_find_text_database(X *, int);
extern char *TextManager_FindText(void *, char *, int);
extern void Ent_INFOTEXT_LABELLED_init(C *, char *text, int, char *, int);
static inline int eq(char *p, char *t) {
    while (*p && *p == *t) {
        p++;
        t++;
    }
    return *p == *t;
}
C *EntLoad_INFOTEXT_LABELLED(X *o, Q **pa) {
    C *c;
    char *name;
    Q *a = *pa;
    int database;
    char *text;
    c = Memory_Alloc(sizeof(Ent_INFOTEXT_LABELLED), D_8033e328, D_8030daf8 + 0x1c2, 0x33, 4);
    if (c) c = __ct__21Ent_INFOTEXT_LABELLEDFv(c);
    a->enabled = 0;
    database = EntityManager_find_text_database(o, a->text_database);
    name = o->names + a->sound_name;
    text = TextManager_FindText(D_80361bf8, name, database);
    Ent_INFOTEXT_LABELLED_init(c, text, a->seconds, name, eq(name, D_8030daf8 + 0x222));
    return c;
}

/* 8005bf10 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func ActiveCharacters_Activate; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   ActiveCharacters: name in 800456fc for 80358f58; 80067ad0 logs "after initialising ACTIVE_CHARACTERS" once 8005af3c has set it up.
   corpses: 8005bf10 takes the first of the list at +0x4c4 and, if there is none, prints "Failed to find a corpse to
   deactivate.  Num available to deactivate SHOULD be: %d" with the count at +0x4a4. 8005c25c puts characters into it.
   free list (+0x4b8 first, +0x4bc last, +0x4c0 count, links at Character +0x604/+0x608): 8005b1c8 fills it, 8005bf10 takes from it.
   kinds: one CharacterKind per character type (8005b5ac stores pointers at +0xa8 and the next table starts at +0x1fc); slot +0x48 is Add (80093f24), +0x4c Remove (80098028).
   active, max_active, min_free: 8005c9d0 clears corpses while max_active - min_free - active is under 10; 8005bf10 adds one to active.
   index: 0xffffffff in the spawn data means any character. */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
struct E {
    char p0[0xc4]; int char_type; char pc8[0x239 - 0xc8];
    u8 b239_0 : 1, b239_1 : 1, b239_2 : 1, b239_3 : 5;
    char p23a[0x248 - 0x23a]; E *next_corpse; char p24c[0x604 - 0x24c]; E *prev_free; E *next_free;
    char p60c[0xea0 - 0x60c];
};
struct H {
    char p0[0x50];
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15();
    virtual void Add(E *);
};
struct M {
    char p0[8]; E *characters; char pc[0xa8 - 0xc]; H *kinds[0x55]; char p1fc[0x4a4 - 0x1fc]; short corpse_count; char p4a6[4]; u16 max_active; char p4ac[2]; u16 active;
    char p4b0[0x4b8 - 0x4b0]; E *first_free; E *last_free; unsigned int free_count; E *first_corpse; E **corpse_link;
};
struct D { char p[0x28]; unsigned int index; };
extern char D_802ec560[];
extern void *sda_m69c0;
extern "C" void fn_8005cf30(M *);
extern "C" void ActiveCharacters_Deactivate(M *, E *, int, int);
extern "C" void Debug_Printf(const char *, ...);
extern "C" void fn_801abf00(void *, E *);
static inline E *unl(M *m, E *t) {
    if (t->prev_free) t->prev_free->next_free = t->next_free;
    if (t->next_free) t->next_free->prev_free = t->prev_free;
    if (t == m->first_free) m->first_free = t->next_free;
    if (t == m->last_free) m->last_free = t->prev_free;
    t->next_free = 0;
    t->prev_free = 0;
    return t;
}
static inline E *pop(M *m) {
    E *e;
    fn_8005cf30(m);
    e = m->first_corpse;
    if (e) {
        m->first_corpse = e->next_corpse;
        m->corpse_count--;
        if (!m->first_corpse) m->corpse_link = &m->first_corpse;
        ActiveCharacters_Deactivate(m, e, e->char_type, 0);
        e->b239_2 = 0;
    } else {
        Debug_Printf(D_802ec560 + 0x18a, m->corpse_count);
    }
    return e;
}
extern "C" E *ActiveCharacters_Activate(M *m, int type, const D *d) {

    int kind = 0;
    E *e = 0;
    if (d->index == 0xffffffff) {
        if ((unsigned int)(m->active + m->corpse_count) >= m->max_active) e = pop(m);
        if (!e) {
            if (m->free_count == 0) {
                e = pop(m);
                kind = 1;
            } else {
                e = unl(m, m->first_free);
                kind = 2;
                m->free_count--;
            }
        }
    } else {
        kind = 3;
        e = m->characters + d->index;
    }
    if (!e) {
        Debug_Printf(D_802ec560 + 0x1dd, kind);
        return 0;
    }
    m->kinds[type]->Add(e);
    m->active++;
    fn_801abf00(sda_m69c0, e);
    return e;
}

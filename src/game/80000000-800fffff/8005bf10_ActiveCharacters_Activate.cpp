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
#include "include/shared/character.h"

typedef unsigned char u8;
typedef unsigned short u16;
struct H {
    char p0[0x50];
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15();
    virtual void Add(Character *);
};
struct M {
    char p0[8]; Character *characters; char pc[0xa8 - 0xc]; H *kinds[0x55]; char p1fc[0x4a4 - 0x1fc]; short corpse_count; char p4a6[4]; u16 max_active; char p4ac[2]; u16 active;
    char p4b0[0x4b8 - 0x4b0]; Character *first_free; Character *last_free; unsigned int free_count; Character *first_corpse; Character **corpse_link;
};
struct D { char p[0x28]; unsigned int index; };
/* texts of the shared header; they open the strings of this unit at 0x802ec560 */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
/* texts of the functions before this one */
static const char *earlierText[1] = {
    "GC_HW2_Release_Prefix.h",
};
extern void *sda_m69c0;
extern "C" void fn_8005cf30(M *);
extern "C" void ActiveCharacters_Deactivate(M *, Character *, int, int);
extern "C" void Debug_Printf(const char *, ...);
extern "C" void CharacterEffects_RemoveForCharacter(void *, Character *);
static inline Character *unl(M *m, Character *t) {
    if (t->prev_free) t->prev_free->next_free = t->next_free;
    if (t->next_free) t->next_free->prev_free = t->prev_free;
    if (t == m->first_free) m->first_free = t->next_free;
    if (t == m->last_free) m->last_free = t->prev_free;
    t->next_free = 0;
    t->prev_free = 0;
    return t;
}
static inline Character *pop(M *m) {
    Character *e;
    fn_8005cf30(m);
    e = m->first_corpse;
    if (e) {
        m->first_corpse = e->next_corpse;
        m->corpse_count--;
        if (!m->first_corpse) m->corpse_link = &m->first_corpse;
        ActiveCharacters_Deactivate(m, e, e->char_type, 0);
        e->flags239.b2 = 0;
    } else {
        Debug_Printf("Failed to find a corpse to deactivate.  Num available to deactivate SHOULD be: %d\n", m->corpse_count);
    }
    return e;
}
extern "C" Character *ActiveCharacters_Activate(M *m, int type, const D *d) {

    int kind = 0;
    Character *e = 0;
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
        Debug_Printf("Failed to create a character?  Route taken was %d\r\n", kind);
        return 0;
    }
    m->kinds[type]->Add(e);
    m->active++;
    CharacterEffects_RemoveForCharacter(sda_m69c0, e);
    return e;
}

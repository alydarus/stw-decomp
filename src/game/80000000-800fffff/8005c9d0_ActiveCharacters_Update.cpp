/* 8005c9d0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func ActiveCharacters_Update; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   ActiveCharacters: name in 800456fc for 80358f58; 80067ad0 logs "after initialising ACTIVE_CHARACTERS" once 8005af3c has set it up.
   corpses: 8005bf10 takes the first of the list at +0x4c4 and, if there is none, prints "Failed to find a corpse to
   deactivate.  Num available to deactivate SHOULD be: %d" with the count at +0x4a4. 8005c25c puts characters into it.
   free list (+0x4b8 first, +0x4bc last, +0x4c0 count, links at Character +0x604/+0x608): 8005b1c8 fills it, 8005bf10 takes from it.
   kinds: one CharacterKind per character type (8005b5ac stores pointers at +0xa8 and the next table starts at +0x1fc); slot +0x48 is Add (80093f24), +0x4c Remove (80098028).
   active, max_active, min_free: 8005c9d0 clears corpses while max_active - min_free - active is under 10; 8005bf10 adds one to active.
   char_type, flags233, flags234, flags239, flags23a, progress, activity, health: character_generated.h.
   reserved: characters below this index never go to the free list (8005af3c, second argument).
   corpse_time: 8005c25c starts it at 0. order_count: length of the list at +0x14 that 8005cf8c walks; in_update brackets the 8005ce28 call. */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef struct { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; } B8;
typedef struct E {
    char p0[0xc4]; int char_type; char pc8[0x22c - 0xc8]; float corpse_time; char p230[3]; B8 flags233; char p234[5]; B8 flags239; B8 flags23a;
    char p23b[0x248 - 0x23b]; struct E *next_corpse; char p24c[0x604 - 0x24c]; struct E *prev_free; struct E *next_free;
} E;
struct Obj {
    char p[0x50];
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16();
    virtual void Remove(E *);
};
typedef struct M {
    char p0[8]; E *characters; char pc[0x1c - 0xc]; int order_count; u8 in_update; char p21[0xa8 - 0x21]; Obj *kinds[0x55]; char p1fc[0x4a4 - 0x1fc];
    short corpse_count; u16 reserved; char p4a8[2]; u16 max_active; u16 min_free; u16 active; char p4b0[8]; E *first_free; E *last_free; int free_count; E *first_corpse; E **corpse_link;
} M;
extern "C" void Character_Deactivate(E *);
extern "C" void Burns_RemoveCharacter(void *, E *);
extern "C" char D_803c8678[];
extern "C" void ActiveCharacters_UpdatePhysics(M *);
extern "C" void ActiveCharacters_ResolveWorldCollision(M *);
extern "C" void ActiveCharacters_PostUpdate(M *);
extern "C" void ActiveCharacters_UpdateSpawnedThisFrame(M *);

static inline short room(M *m) { return (short)(m->max_active - m->min_free) - (short)m->active; }

extern "C" void ActiveCharacters_Update(M *m) {
    E *e;
    int n = 0;
    E **pp;
    if (m->first_corpse && (room(m) < 10 || m->first_corpse->flags23a.b4)) {
        pp = &m->first_corpse;
        while ((e = *pp) != 0) {
            u8 b = e->flags23a.b4;
            int id;
            if (!b && e->corpse_time < 15.0f) break;
            if (e->flags233.b5) {
                if (!b) goto next;
            }
            if (e->next_corpse == 0) m->corpse_link = pp;
            *pp = e->next_corpse;
            m->corpse_count--;
            id = e->char_type;
            Character_Deactivate(e);
            Burns_RemoveCharacter(D_803c8678, e);
            if (!e->flags239.b2) m->active--;
            m->kinds[id]->Remove(e);
            if ((unsigned)(((char *)e - (char *)m->characters) / 0xea0) >= m->reserved) {
                if (!m->first_free) {
                    m->last_free = e;
                    m->first_free = e;
                    e->next_free = 0;
                    e->prev_free = 0;
                } else {
                    m->last_free->next_free = e;
                    e->prev_free = m->last_free;
                    e->next_free = 0;
                    m->last_free = e;
                }
                m->free_count++;
            }
            e->flags239.b2 = 0;
            n++;
            if (*pp == 0 || (*pp)->flags23a.b4) continue;
            if (n > 5) break;
            if (room(m) >= 10) continue;
            break;
        next:
            pp = &e->next_corpse;
        }
        if (!m->first_corpse) m->corpse_link = &m->first_corpse;
    }
    ActiveCharacters_UpdatePhysics(m);
    ActiveCharacters_ResolveWorldCollision(m);
    m->order_count = 0;
    m->in_update = 1;
    ActiveCharacters_PostUpdate(m);
    m->in_update = 0;
    if (m->order_count > 0) ActiveCharacters_UpdateSpawnedThisFrame(m);
}

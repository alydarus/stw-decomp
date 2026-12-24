/* 80093ff4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Remove__13Kind_8031B578FP9Character */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

typedef unsigned char u8;
typedef unsigned int u32;
typedef float f32;
struct OwnCharacterList {
    Character *first, *last;
    u32 count;
    void Remove(Character *c) {
        if (c->prev_free) c->prev_free->next_free = c->next_free;
        if (c->next_free) c->next_free->prev_free = c->prev_free;
        if (c == first) first = c->next_free;
        if (c == last) last = c->prev_free;
        c->prev_free = c->next_free = 0;
        count--;
    }
};
struct ModelTable { void *model[10]; u8 x28; };
struct Interface1 { virtual void a(); };
struct Interface2 { virtual void a(); };
struct Interface3 { virtual void a(); };
struct Interface4 { virtual void a(); };
struct Interface5 { virtual void a(); };
/* constructor 0x8008e79c: the model table, five interface tables at +0x2c .. +0x3c, its own table at +0x50 */
struct CharacterKind : ModelTable, Interface1, Interface2, Interface3, Interface4, Interface5 {
    f32 size[3];
    u8 x4c, x4d;
    virtual ~CharacterKind();
};
extern "C" char D_803C6124[];
extern "C" void WeaponTrails_StopTemporary(void *, Character *);
struct Kind_8031B578 : CharacterKind {
    char p54[0x4];
    OwnCharacterList list;
    int type;
    int group;
    void Remove(Character *c);    /* vtable slot +0x4c */
};
void Kind_8031B578::Remove(Character *c) {
    list.Remove(c);
    if (group) WeaponTrails_StopTemporary(D_803C6124, c);
}

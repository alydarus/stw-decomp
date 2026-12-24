/* 8022d948 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_HURT_OnCharacterCross */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef struct { char p[0x5c]; void *x5c; } O;
extern u8 Entity_is_enabled(void *);
extern void fn_80066840(O *);
extern void Entity_remove_from_update_list(O *);
extern void Ent_HURT_ToggleCharacter(O *, Character *);
void Ent_HURT_OnCharacterCross(O *o, Character *t) {
    if (!Entity_is_enabled(o) || !t || t->flags233.b1 || t->char_type == 72 || t->char_type == 63) return;
    if (t->char_type == 72 || t->char_type == 63) return;
    Ent_HURT_ToggleCharacter(o, t);
    if (o->x5c) fn_80066840(o); else Entity_remove_from_update_list(o);
}

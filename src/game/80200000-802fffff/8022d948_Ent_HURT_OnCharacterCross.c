/* 8022d948 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func OnCharacterCross__8Ent_HURTFP9CharacterUc */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef struct { char p[0x5c]; u32 slot_count; } O;
extern u8 Entity_is_enabled(void *);
extern void Entity_add_to_update_list(O *);
extern void Entity_remove_from_update_list(O *);
extern void Ent_HURT_ToggleCharacter(O *, Character *);
void OnCharacterCross__8Ent_HURTFP9CharacterUc(O *o, Character *t) {
    if (!Entity_is_enabled(o) || !t || t->flags233.b1 || t->char_type == 72 || t->char_type == 63) return;
    if (t->char_type == 72 || t->char_type == 63) return;
    Ent_HURT_ToggleCharacter(o, t);
    if (o->slot_count) Entity_add_to_update_list(o); else Entity_remove_from_update_list(o);
}

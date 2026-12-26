/* 80171fd8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func unreachable_off__13Ent_CHARACTERFi */
//CPP
#include "match/as_ent_classes.h"

/* the shared class with the member function of this file */
struct Ent_CHARACTER : Shared_Ent_CHARACTER {    /* a place where characters come into the world; constructor 0x80171d28 */
    void unreachable_off(int);
};
extern "C" void Character_SetInvincible(Character *, int);
void Ent_CHARACTER::unreachable_off(int) {
    if (actor) Character_SetInvincible(actor, 0);
}

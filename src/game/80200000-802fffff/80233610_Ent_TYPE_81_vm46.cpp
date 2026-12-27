/* 80233610 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Load__6ShrineFPUc */
//CPP
#include "match/ctx.h"

/* class, field and method names are guesses from use; names and comments with an address come from the DOL */
typedef unsigned char u8;
typedef unsigned short u16;
/* vtable 0x8033bfac */
struct Ent_SHRINE {
    char p0[0x54];
    u16 left;
    u8 *Load(u8 *data);     /* +0x8c */
};
extern "C" {
u8 Entity_is_enabled_with_parents(Ent_SHRINE *);       /* enabled? */
void Entity_add_to_update_list(Ent_SHRINE *);     /* adds it to the list of active ones */
void Ent_SHRINE_SetUsedUp(Ent_SHRINE *);
}
u8 *Ent_SHRINE::Load(u8 *data) {
    left = *data++;
    left |= (u16)(*data++ << 8);
    if (left == 0) Ent_SHRINE_SetUsedUp(this);
    else if (Entity_is_enabled_with_parents(this)) Entity_add_to_update_list(this);
    return data;
}

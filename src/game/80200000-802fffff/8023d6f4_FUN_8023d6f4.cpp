/* 8023d6f4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Leave__4DoorFv */
//CPP
#include "match/ctx.h"

/* class, field and method names are guesses from use; names and comments with an address come from the DOL */
typedef unsigned char u8;
typedef unsigned int u32;
typedef float f32;
/* vtable 0x8033d2b8 */
struct Ent_DOOR {
    char p0[0x44];
    int x44, x48, x4c, x50, x54;
    char p58[0x98 - 0x58];
    int openBody, closeBody;
    u8 open, moving, xa2;
    f32 timer;
    u32 inside;
    void close(int);       /* +0x78 */
};
extern "C" {
u8 Entity_is_enabled_with_parents(Ent_DOOR *);         /* enabled? */
void Entity_add_to_update_list(Ent_DOOR *);       /* adds it to the list of active ones */
}
void Ent_DOOR::close(int) {
    inside--;
    timer = 0.0f;
    if (Entity_is_enabled_with_parents(this)) Entity_add_to_update_list(this);
}

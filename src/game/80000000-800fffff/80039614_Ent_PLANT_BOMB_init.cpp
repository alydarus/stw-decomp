/* 80039614 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_PLANT_BOMB_init */
/* Name: EntLoad_PLANT_BOMB 80271d80 calls it on the new object with place, trigger and new character type. */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"

/* class, field and helper names are guesses from use; names and comments with an address come from the DOL */
struct Order {
    char p0[0x54];
    int place_id;
    int trigger_id;
    int new_type;
};
extern "C" void Ent_PLANT_BOMB_init(Order *o, int a, int b, int c) {
    o->place_id = a;
    o->trigger_id = b;
    o->new_type = c;
}

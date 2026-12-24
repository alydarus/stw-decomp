/* 80057168 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func ComboEntry_Set */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"

/* class, field and helper names are guesses from use; names and comments with an address come from the DOL */
typedef unsigned char u8;
typedef float f32;
struct Entry {
    int id;
    int x4;
    int x8;
    f32 xc;
    f32 x10;
    u8 x14;
};
/* same block inlined in exact 80057284 */
extern "C" void ComboEntry_Set(Entry *e, int id, int x8, f32 x10) {
    e->xc = 0.0f;
    e->x4 = 0;
    e->x14 = 0;
    e->id = id;
    e->x10 = x10;
    e->x8 = x8;
}

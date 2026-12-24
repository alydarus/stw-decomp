/* 80057168 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func ComboEntry_Set */
/* Field names: as in 80057c50: runs of the state, their limit within window seconds */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"

/* class, field and helper names are guesses from use; names and comments with an address come from the DOL */
typedef unsigned char u8;
typedef float f32;
struct Entry {
    int id;
    int runs;
    int limit;
    f32 last;
    f32 window;
    u8 over;
};
/* same block inlined in exact 80057284 */
extern "C" void ComboEntry_Set(Entry *e, int id, int limit, f32 window) {
    e->last = 0.0f;
    e->runs = 0;
    e->over = 0;
    e->id = id;
    e->window = window;
    e->limit = limit;
}

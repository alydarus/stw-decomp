/* 80055dfc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80055dfc */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"

/* class, field and helper names are guesses from use; names and comments with an address come from the DOL */
typedef float f32;
struct Progress {
    char p0[0xc];
    f32 xc;
    f32 x10;
};
struct Character {
    char p0[0xbc];
    Progress *progress;
};
struct SceneLighting;
extern SceneLighting D_8038d9e0;
extern "C" void fn_800567d0(Progress *);
extern "C" void fn_800df8b0(SceneLighting *);
extern "C" void fn_80055dfc(Character *c) {
    Progress *p = c->progress;
    if (p->xc > 0.0f) {
        p->xc = 0.0f;
        fn_800567d0(p);
        fn_800df8b0(&D_8038d9e0);
    }
    p = c->progress;
    if (p->x10 > 0.0f) p->x10 = 0.0f;
}

/* 80048efc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_StartIdleIfNeeded */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"

/* class, field and helper names are guesses from use; names and comments with an address come from the DOL */
typedef unsigned int u32;
typedef float f32;
struct Activity {
    char p0[8];
    int id;
    void *vtable;       /* declared as virtual functions where they are called */
};
struct Character {
    char p0[0x24c];
    Activity activity;      /* the running one, in a slot of 0x80 bytes */
};
extern "C" {
void fn_8001e79c(Activity *, int);
void fn_8001e8e4(Activity *, int);
void fn_8001e950(Activity *, int, int);
void fn_8001ec7c(Activity *, int);
void fn_8001ece4(Activity *, int);
void Activities_StartCombatReady(Activity *);
void Activities_StartDefenceReady(Activity *);
void Activities_StartHide(Activity *, f32);
}
/* starts the wanted activity unless one of that kind is already running */
extern "C" void Character_StartIdleIfNeeded(Character *c, u32 wanted) {
    switch (wanted) {
    case 0:
        if (c->activity.id != 0) fn_8001e79c(&c->activity, -1);
        break;
    case 1:
        if (c->activity.id != 27) Activities_StartCombatReady(&c->activity);
        break;
    case 2:
        if (c->activity.id != 27) Activities_StartDefenceReady(&c->activity);
        break;
    case 3:
        if (c->activity.id != 11) fn_8001ec7c(&c->activity, -1);
        break;
    case 4:
        if (c->activity.id != 11) fn_8001ece4(&c->activity, -1);
        break;
    case 5:
        if (c->activity.id != 52) Activities_StartHide(&c->activity, 1.0f);
        break;
    case 6:
        if (c->activity.id != 13) fn_8001e950(&c->activity, 0, 0);
        break;
    case 7:
        if (c->activity.id != 1) fn_8001e8e4(&c->activity, -1);
        break;
    case 8:
        if (c->activity.id != 0) fn_8001e79c(&c->activity, -1);
        break;
    case 11:
        if (c->activity.id != 0) fn_8001e79c(&c->activity, -1);
        break;
    default:
        fn_8001e79c(&c->activity, -1);
        break;
    }
}

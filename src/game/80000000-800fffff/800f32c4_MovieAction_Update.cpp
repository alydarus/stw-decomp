/* 800f32c4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func MovieAction_Update */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
/* something a menu item does; next runs after it. Vtable 0x80322e58 */
struct Action {
    int x0, x4;
    Action *next;
    virtual ~Action();
    virtual void Run(void *a, void *b);    /* 0x800f4614 */
};
/* plays a movie. Vtable 0x80322f14 */
struct MovieAction : Action {
    char name[0x80];
    u8 stay;         /* stays the current one when it is over */
    u8 wait;         /* next runs when it is over, not at once */
    u8 x92;
};
extern "C" {
extern void *sda_m6f84;
extern MovieAction *sda_m6f88;    /* the one that plays */
void InternalMovie_play(char *name, int);
u8 InternalMovie_IsPlaying();
}
extern "C" void MovieAction_Update() {
    if (sda_m6f88 && !InternalMovie_IsPlaying()) {
        InternalMovie_play(sda_m6f88->name, sda_m6f88->wait);
        if (sda_m6f88->wait) {
            if (sda_m6f88->next) {
                sda_m6f88->next->Run(sda_m6f84, 0);
                sda_m6f84 = 0;
            }
            if (!sda_m6f88->stay) sda_m6f88 = 0;
        }
    }
}

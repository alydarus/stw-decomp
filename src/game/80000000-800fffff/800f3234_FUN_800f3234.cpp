/* 800f3234 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Run__11MovieActionFPvPv */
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
    virtual void Run(void *a, void *b);
};
extern "C" {
extern void *sda_m6f84;
extern MovieAction *sda_m6f88;    /* the one that plays */
void SoundStreams_Stop(int);
void SoundSystem_Update();
void InternalMovie_Stop();
u8 InternalMovie_IsPlaying();
}
void MovieAction::Run(void *a, void *b) {
    SoundStreams_Stop(1);
    SoundSystem_Update();
    if (x92 == 1) {
        InternalMovie_Stop();
        sda_m6f88 = 0;
    } else {
        if (InternalMovie_IsPlaying()) InternalMovie_Stop();
        sda_m6f88 = this;
    }
    if (wait) {
        sda_m6f84 = a;
    } else {
        Action::Run(a, b);
    }
}

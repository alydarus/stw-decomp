/* 800f3534 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Action_RunAfterSpeech */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
/* something a menu item does; next runs after it. Vtable 0x80322e58 */
struct Action {
    int x0, x4;
    Action *next;
    virtual ~Action();
    virtual void Run(int a, int b);    /* 0x800f4614 */
};
extern "C" {
extern int sda13_m6fe8;
extern int sda13_m6fec;
extern Action *sda13_m6ff0;    /* waits for the sound */
u8 SoundStreams_IsPlaying(int);
}
extern "C" void Action_RunAfterSpeech() {
    if (sda13_m6ff0 && !SoundStreams_IsPlaying(1)) {
        Action *action = sda13_m6ff0;
        sda13_m6ff0 = 0;
        action->Run(sda13_m6fec, sda13_m6fe8);
    }
}

/* a @ 8018dec0  EXACT GC/2.7 -O4,s -str pool (sm) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8018dda4 builds Rider with a sound handle. 8018def4/defc call 8018109c/8018ed10. Tables 8032e478 and 8032369c bracket removal from the FrameTask list. */
#include "match/ctx.h"

typedef struct {
    int sample;
    void *sound;
    u8 flags;
    void *channel;
} Handle;

typedef struct Rider {
    struct Rider *next;
    void *owner;
    void (*call)(struct Rider *);
    void *vtable;
    u8 pad10[0x10];
    Handle handle;
    u8 pad30[0xb4 - 0x30];
} Rider;

extern Rider *gHead_80478c08;
extern char D_8032E478[], D_8032369C[];
void FxHandle_stop(Handle *);
void f1__1TFv(Rider *);

Rider *__dt__5RiderFv(Rider *rider, short unused) {
    if (rider) {
        Rider **link;

        rider->vtable = D_8032E478;
        if (rider->handle.sound) {
            FxHandle_stop(&rider->handle);
        }
        f1__1TFv(rider);
        /* The inlined FrameTask destructor tests this again at 8018df00. */
        if (rider) {
            rider->vtable = D_8032369C;
            for (link = &gHead_80478c08; *link; link = &(*link)->next) {
                if (*link == rider) {
                    *link = rider->next;
                    break;
                }
            }
        }
    }
    return rider;
}

/* 8013a504 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func BeowulfTacticalModule_update; polished by alydarus (AI-generated: Claude Opus 5.6) */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"
#include "include/shared/battle_stats.h"

typedef signed char s8;
typedef unsigned char u8;
typedef unsigned int u32;
/* shared header string table; the linker kept only its strings, which open this file's pool at 0x802fb6c8
   (the table that survived: 0x80325728) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
extern "C" {
void Debug_Printf(const char *, ...);
void Debug_FlushPrint_stub();
}
struct Message {
    int what;
    union { int sender; u8 more; };
    u8 isFree;
    u8 flag;
    int type;
    int readers;
};
/* ten messages in a ring */
struct MessageRing {
    Message message[10];
    u32 pending;
    int reader;
    char pd0[4];
    s8 at;
    u8 live;
    s8 next;
    /* how many wait when one of these kinds is among them */
    s8 Waiting(int kinds) {
        reader = kinds;
        return (pending & kinds) ? live : 0;
    }
};
struct Mailbox { char p0[8]; MessageRing ring; char pe0[0x118 - 0xe0]; float frame_time; };
struct PowerState { char p0[0x18]; short max_power; short power; }; /* power_state.h; 801eda98 */
/* functions of this file on the shared Character */
struct Fighter : Character {
    int MaxHealth() const { return health.stats->max_health; }
};
struct Moves { char p0[0x74]; float near_dist; };
struct BeowulfTacticalModule {
    char p0[0x28];
    Mailbox *mailbox;
    Character *fighter;
    char p30[4];
    Moves *moves;
    short state;
    char p3a[2];
    Character *target;
    char p40[0x84 - 0x40];
    float time;
    char p88[4];
    int step;
    float limit;
};
extern "C" {
void BeowulfTacticalModule_read_notes(BeowulfTacticalModule *);
void TacticalModule_read_notes(BeowulfTacticalModule *);
void PowerState_set_power(PowerState *, short);
void BeowulfTacticalModule_update(BeowulfTacticalModule *b);
}
/* a message replaces an older one of its kind; written as a macro because the DOL keeps the locals of every use
   apart (0x8013a6e8 and 0x8013a824 use other registers) */
#define SEND(RING, TYPE, MESSAGE) \
    ring = &(RING); \
    if ((RING).pending & (TYPE)) { \
        for (k = 0; k < 10; k++) { \
            Message *old = &ring->message[k]; \
            if (!old->isFree && old->type == (TYPE)) { \
                old->isFree = 1; \
                old->type = 1; \
                old->flag = 0; \
                ring->live--; \
                break; \
            } \
        } \
    } \
    ring->pending |= (TYPE); \
    i = ring->next; \
    first = i; \
    do { \
        MESSAGE = &ring->message[i]; \
        if (MESSAGE->isFree) { \
            MESSAGE->isFree = 0; \
            MESSAGE->flag = 0; \
            MESSAGE->readers = 0; \
            MESSAGE->type = (TYPE); \
            ring->live++; \
            ring->next = i + 1; \
            if (ring->next == 10) ring->next = 0; \
            goto sent_##MESSAGE; \
        } \
        i++; \
        if (i == 10) i = 0; \
    } while (i != first); \
    Debug_Printf("+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++Failed to find a message??????\n"); \
    Debug_FlushPrint_stub(); \
    MESSAGE = 0; \
    sent_##MESSAGE:
/* one step of the brain */
void BeowulfTacticalModule_update(BeowulfTacticalModule *b) {
    PowerState *power;
    if (b->mailbox->ring.Waiting(0x2004)) BeowulfTacticalModule_read_notes(b);
    b->limit = 10.0f * ((float)b->fighter->health.hp / (float)((const Fighter *)b->fighter)->MaxHealth()) + 10.0f;
    power = b->fighter->power;
    if (power && b->step == 0) {
        int now = (int)(100.0f * b->time / (b->limit - 2.0f));
        if (now > power->max_power) now = power->max_power;
        if (power->power < now) PowerState_set_power(power, now);
    }
    if (b->mailbox->ring.Waiting(0x40ba23a)) TacticalModule_read_notes(b);
    if (b->target == 0) {
        b->state = 0;
        b->step = 0;
        return;
    }
    b->time += b->mailbox->frame_time;
    if (b->step > 7) {
        b->state = 0x43;
        return;
    }
    b->state = 3;
    if (b->step != 3) return;
    if (b->fighter->state30c.b1) return;
    if (!b->target->state30c.b0 && !(b->fighter->health.dist_sq > 16.0f)) return;
    {
        MessageRing *ring;
        Message *hello;
        s8 i;
        s8 first;
        int k;
        SEND(b->mailbox->ring, 0x100000, hello)
        hello->what = 1;
        hello->sender = 3;
        hello->flag = 1;
    }
    b->moves->near_dist = 1.5f;
    b->step = 4;
    {
        MessageRing *ring;
        Message *order;
        s8 i;
        s8 first;
        int k;
        SEND(b->mailbox->ring, 0x800, order)
        order->what = 14;
        order->more = 0;
        order->flag = 1;
    }
}

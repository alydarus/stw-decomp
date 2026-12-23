/* 801305b8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801305b8; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Update of the Counter module (constructor 801304e8, fields as in 80130bd8, 8013081c and 8013123c): takes its messages
   (8013081c), then works by state +0x4e: 3 counts the cooldown down, 1 is 8013123c, 2 ends the counter and posts message
   0x40000 to the ring of the combat manager. The ring is that of match/B/ringm.h. */
#include "match/ctx.h"
#include "match/B/ringm.h"
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x802fb158
   (a pointer table of the same 18 names survived, at 0x80325728) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
typedef struct Bits { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; } Bits;
typedef struct Character {
    char p0[0x24c];
    Bits activityFlags;
    char p24d[0x30c - 0x24d];
    Bits state30c;
} Character;
typedef struct CombatManager {
    char p0[8];
    struct Ring ring;
    char pe0[0xfc - 0xe0];
    Character *owner;
    char p100[0x118 - 0x100];
    f32 frame_time;
} CombatManager;
typedef struct Counter {
    char p0[0x28];
    CombatManager *manager;
    Character *owner;
    char p30[0x48 - 0x30];
    f32 cooldown;
    char p4c[2];
    u8 state;
} Counter;

void fn_8013081c(Counter *);
void fn_80130bd8(Counter *);
void fn_8013123c(Counter *);
void fn_801313e8(Counter *, int);

/* number of messages when one of the wanted kinds is there */
static inline s8 Listen(struct Ring *ring, u32 types) {
    ring->pump_mask = types;
    return ring->pending & types ? ring->live : 0;
}
static inline u8 Busy(const Character *c) {
    u8 busy = 1;
    if (!c->activityFlags.b2) {
        if (!c->activityFlags.b1) busy = 0;
    }
    return busy;
}

void fn_801305b8(Counter *m) {
    if (Listen(&m->manager->ring, 0xc)) {
        fn_8013081c(m);
    }
    switch (m->state) {
    case 0:
    default:
        return;
    case 3:
        if (m->owner->state30c.b3) {
            m->cooldown = 0.0f;
        }
        m->cooldown = m->cooldown - m->manager->frame_time;
        if (m->cooldown <= 0.0f) {
            fn_80130bd8(m);
            if (m->state != 1) return;
        } else {
            return;
        }
        /* fall through */
    case 1:
        fn_8013123c(m);
        break;
    case 2:
        if (!m->owner->state30c.b2 || Busy(m->manager->owner)) {
            struct Ring *r_;
            struct Slot *s;
            s8 i_;
            s8 st_;
            s32 k_;

            fn_801313e8(m, 1);
            r_ = &m->manager->ring;
            RING_POST_R(0x40000,
                        "+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++Failed to find a message??????\n", s)
            *(u8 *)&s->arg = 0;    /* one byte each, stb at 801307fc and 80130800 */
            *(u8 *)&s->sender = 1;
            s->flag = 1;
        }
        break;
    }
}

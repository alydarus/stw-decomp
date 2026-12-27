/* 8013f270 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PositionalModule_update; polished by alydarus (AI-generated: Claude Opus 5.6) */
//CPP
/* battle stats fields named from include/include/battlestats_generated.h (record pointed to by character +0x310, health_generated.h) */
#include "match/ctx.h"
#include "include/shared/character.h"
#include "include/shared/battle_stats.h"

extern "C" {
int Debug_Printf(const char *, ...);
void Debug_FlushPrint_stub(void);
}
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x802fb8f8
   (a pointer table of the same 18 names survived, at 0x80325728) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
/* functions of this file on the shared MsgRing */
struct Ring : MsgRing {
    void Remove(int type) {
        for (int k = 0; k < 10; k++) {
            if (slot[k].is_free == 0 && slot[k].type == type) {
                slot[k].is_free = 1;
                slot[k].type = 1;
                slot[k].flag = 0;
                live -= 1;
                break;
            }
        }
    }
    MsgSlot *Post(int type) {
        s8 i, start;
        MsgSlot *s;
        posted_types |= type;
        i = write;
        start = i;
        do {
            s = &slot[i];
            if (s->is_free != 0) {
                s->is_free = 0;
                s->flag = 0;
                s->listeners = 0;
                s->type = type;
                live += 1;
                write = i + 1;
                if (write == 10) write = 0;
                return s;
            }
            i += 1;
            if (i == 10) i = 0;
        } while (i != start);
        const char *msg = "+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++Failed to find a message??????\n";
        Debug_Printf(msg);
        Debug_FlushPrint_stub();
        return 0;
    }
    MsgSlot *Send(int type) {
        if (posted_types & type) Remove(type);
        return Post(type);
    }
};
/* functions of this file on the shared CombatManager */
struct P : CombatManager {
    s8 Held(int m) {
        ring.pump_mask = m;
        return (ring.posted_types & m) ? ring.live : 0;
    }
    void Release(int type) {
        MsgRing *r = &ring;
        ((Ring *)r)->Remove(type);
    }
    MsgSlot *Post(int type) {
        MsgRing *r = &ring;
        return ((Ring *)r)->Send(type);
    }
    int Mode() const { return melee_flag; }
    void SetMode(int m) {
        if (melee_flag != m) {
            melee_flag = m;
            time_in_flag = 0.0f;
            Release(0x2000);
            MsgSlot *s = Post(0x2000);
            s->arg.on = 0;
            s->flag = 1;
        }
    }
};
struct C3 { char p0[0xc7]; u8 octantDistance; };
struct T {
    char p0[0x28];
    CombatManager *manager;
    Character *host;
    C3 *navigator;
    char p34[8];
    Character *target;
    char p40[4];
    int state;
    Bits8 flags48;
    char p49[0x54 - 0x49];
    f32 melee_time, think_timer, flank_timer;
};
extern "C" {
void PositionalModule_read_notes(T *);
void PositionalModule_choose_state(T *);
void PositionalModule_hand_over_melee_slot(T *, int, int);
void PositionalModule_try_take_melee_slot(T *);
void PositionalModule_choose_flanking(T *);
}
extern "C" void PositionalModule_update(T *t) {
    if (((P *)t->manager)->Held(0x1f20e6)) PositionalModule_read_notes(t);
    t->think_timer -= t->manager->frame_time;
    switch (t->state) {
    case 0:
        return;
    case 1:
        return;
    case 7:
        if (!t->target->state30c.b3 || t->navigator->octantDistance >= 2) PositionalModule_choose_state(t);
    case 3:
        if (!(t->target->health.time_since_clash >= 0.1f * t->target->health.retaliate_level)) {
            if (t->flags48.b6) {
                t->flags48.b6 = 0;
                if (!t->flags48.b7) ((P *)t->manager)->SetMode(0);
            }
            PositionalModule_choose_state(t);
        } else if (!t->flags48.b7 && !t->host->health.flags13c.b1 && ((const P *)t->manager)->Mode() == 1) {
            ((P *)t->manager)->SetMode(0);
        } else if (t->host->health.flags13c.b1 && ((const P *)t->manager)->Mode() != 1) {
            ((P *)t->manager)->SetMode(1);
        }
        break;
    case 5: {
        Character *c;
        s8 n;
        c = t->target;
        if (c->health.token_count > (n = c->health.melee_limit)) {
            PositionalModule_hand_over_melee_slot(t, 1, 0);
        } else if (t->manager->time_in_flag > t->melee_time) {
            if (c->health.member_count >= n || t->host->health.stats->preferred_pos_ref > 10)
                PositionalModule_hand_over_melee_slot(t, t->host->health.stats->preferred_pos_ref > 10, 0);
        }
        break;
    }
    case 4:
        if (t->flags48.b1 || t->think_timer <= 0.0f) PositionalModule_try_take_melee_slot(t);
        break;
    }
    t->flank_timer -= t->manager->frame_time;
    if (t->think_timer <= 0.0f) {
        if (t->target) PositionalModule_choose_flanking(t);
        t->think_timer = 1.0f;
    }
}

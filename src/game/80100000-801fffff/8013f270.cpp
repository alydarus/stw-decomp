/* 8013f270 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8013f270; polished by alydarus (AI-generated: Claude Opus 5.6) */
//CPP
/* battle stats fields named from include/include/battlestats_generated.h (record pointed to by character +0x310, health_generated.h) */
#include "match/ctx.h"

#include "match/ctx.h"

extern "C" {
int Debug_Printf(const char *, ...);
void fn_8007bb7c(void);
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
struct BF { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Slot { u8 down; char p1[3]; s32 sender; u8 isfree; u8 flag; u8 p[2]; s32 type; s32 listeners; };
struct Ring {
    Slot slot[10];
    u32 pending;
    u32 mask;
    u8 pad[5];
    u8 live;
    s8 write;
    void Remove(int type) {
        for (int k = 0; k < 10; k++) {
            if (slot[k].isfree == 0 && slot[k].type == type) {
                slot[k].isfree = 1;
                slot[k].type = 1;
                slot[k].flag = 0;
                live -= 1;
                break;
            }
        }
    }
    Slot *Post(int type) {
        s8 i, start;
        Slot *s;
        pending |= type;
        i = write;
        start = i;
        do {
            s = &slot[i];
            if (s->isfree != 0) {
                s->isfree = 0;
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
        fn_8007bb7c();
        return 0;
    }
    Slot *Send(int type) {
        if (pending & type) Remove(type);
        return Post(type);
    }
};
struct P {
    char p0[8];
    Ring ring;
    char pe0[0x118 - 0xe0];
    f32 frame_time;
    int melee_flag;
    char p120[4];
    f32 time_in_flag;
    s8 Held(int m) {
        ring.mask = m;
        return (ring.pending & m) ? ring.live : 0;
    }
    void Release(int type) {
        Ring *r = &ring;
        r->Remove(type);
    }
    Slot *Post(int type) {
        Ring *r = &ring;
        return r->Send(type);
    }
    int Mode() const { return melee_flag; }
    void SetMode(int m) {
        if (melee_flag != m) {
            melee_flag = m;
            time_in_flag = 0.0f;
            Release(0x2000);
            Slot *s = Post(0x2000);
            s->down = 0;
            s->flag = 1;
        }
    }
};
struct Q { char p0[0x71]; u8 preferred_pos_ref; };
struct C2 { char p0[0x310]; Q *stats; char p314[0x44c - 0x314]; BF flags44c; };
struct C3 { char p0[0xc7]; u8 octantDistance; };
struct C4 {
    char p0[0x30c];
    BF state30c;
    char p30d[0x334 - 0x30d];
    f32 x334;
    char p338[0x350 - 0x338];
    u8 retaliate_level;
    char p351[2];
    s8 melee_limit;
    char p354[0x428 - 0x354];
    u8 token_count;
    char p429[3];
    u32 member_count;
};
struct T {
    char p0[0x28];
    P *manager;
    C2 *host;
    C3 *navigator;
    char p34[8];
    C4 *target;
    char p40[4];
    int state;
    BF flags48;
    char p49[0x54 - 0x49];
    f32 melee_time, think_timer, flank_timer;
};
extern "C" {
void fn_8013f990(T *);
void FUN_8013ee14(T *);
void fn_80140e48(T *, int, int);
void fn_801413c0(T *);
void fn_80140b84(T *);
}
extern "C" void fn_8013f270(T *t) {
    if (t->manager->Held(0x1f20e6)) fn_8013f990(t);
    t->think_timer -= t->manager->frame_time;
    switch (t->state) {
    case 0:
        return;
    case 1:
        return;
    case 7:
        if (!t->target->state30c.b4 || t->navigator->octantDistance >= 2) FUN_8013ee14(t);
    case 3:
        if (!(t->target->x334 >= 0.1f * t->target->retaliate_level)) {
            if (t->flags48.b1) {
                t->flags48.b1 = 0;
                if (!t->flags48.b0) t->manager->SetMode(0);
            }
            FUN_8013ee14(t);
        } else if (!t->flags48.b0 && !t->host->flags44c.b6 && t->manager->Mode() == 1) {
            t->manager->SetMode(0);
        } else if (t->host->flags44c.b6 && t->manager->Mode() != 1) {
            t->manager->SetMode(1);
        }
        break;
    case 5: {
        C4 *c;
        s8 n;
        c = t->target;
        if (c->token_count > (n = c->melee_limit)) {
            fn_80140e48(t, 1, 0);
        } else if (t->manager->time_in_flag > t->melee_time) {
            if (c->member_count >= n || t->host->stats->preferred_pos_ref > 10)
                fn_80140e48(t, t->host->stats->preferred_pos_ref > 10, 0);
        }
        break;
    }
    case 4:
        if (t->flags48.b6 || t->think_timer <= 0.0f) fn_801413c0(t);
        break;
    }
    t->flank_timer -= t->manager->frame_time;
    if (t->think_timer <= 0.0f) {
        if (t->target) fn_80140b84(t);
        t->think_timer = 1.0f;
    }
}

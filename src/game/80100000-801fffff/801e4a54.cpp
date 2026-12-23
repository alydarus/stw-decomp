/* 801e4a54 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801e4a54; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Names: the power state as in power_state.h; the character fields are named as in character_generated.h and
   health_generated.h; the character fields are named as in character_generated.h and health_generated.h. dist2 is
   compared with squares (801e1840). */
//CPP
#include "match/ctx.h"

/* 801e4a54 - AI brain update (PACE1218f clean rewrite, types and message-queue inlines from the exact sibling 801e47bc.cpp).
   isA0()/canAct() follow the Is234()/Cant() bool idiom of the exact 80135100.cpp: the DOL materialises the bit test as a bool
   (rlwinm; addic -1; subfe; clrlwi. at 0x801e500c), which MWCC keeps only when the inline gets a member expression, not a named pointer.
   ready() is true when either control byte is set (DOL bne at 0x801e502c to li 1 at 0x801e5038); earlier drafts had the && form. */
#include "match/ctx.h"
struct Flags { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };
struct Msg { union { f32 f; u8 b; } arg; u8 x4; char p5[3]; u8 isFree; u8 flag; int type; int listeners; };
struct MsgQueue { Msg slot[10]; u32 pending; int wanted; char pd0[0xd5 - 0xd0]; s8 live; s8 write; };
struct Brain { u8 x0; char p1[7]; MsgQueue q; char pe0[0x118 - 0xe0]; f32 dt; };
struct Ctrl { char p0[0x1c]; u8 rage_mode; u8 guard; };
struct Player { char p0[0xc0]; Ctrl *power; int char_type; char pc8[0x30c - 0xc8]; Flags state30c; char p30d[3]; char x310[0xa]; s16 hp; char p31c[4]; f32 dist2; };
struct Other { char p0[0xc0]; Ctrl *power; char pc4[0x234 - 0xc4]; Flags flags234; };
struct T { char p0[0x28]; Brain *manager; Player *leader; char p30[8]; s16 x38; char p3a[2]; Other *target; char p40[4]; f32 x44; f32 x48; u16 x4c; u8 x4e; Flags x4f; u8 x50; };
struct G { char p0[0x753]; Flags x753; };
struct Settings { char p0[0x3c]; Flags x3c; };
extern "C" {
extern G D_80448bc0;
extern Settings D_803cc540;
extern f32 D_80360434[3];
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x80302cc0 */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
extern int sda_m6630;
void fn_800a22a0(void *, s16);
u8 Rage_is_active(Ctrl *);
u8 fn_801edb18(Ctrl *);
void fn_802556a0(G *, int);
void fn_801e50b0(T *);
int Rng_int(int *, int);
void fn_8007bad8(const char *, ...);
void fn_8007bb7c(void);
}
static inline void freeMsg(MsgQueue *q, int type) {
    for (int i = 0; i < 10; i++) {
        Msg *m = &q->slot[i];
        if (!m->isFree && m->type == type) {
            m->isFree = 1;
            m->type = 1;
            m->flag = 0;
            q->live--;
            break;
        }
    }
}
static inline Msg *allocMsg(MsgQueue *q, int type) {
    s8 i = q->write;
    s8 start = i;
    do {
        Msg *m = &q->slot[i];
        if (m->isFree) {
            m->isFree = 0;
            m->flag = 0;
            m->listeners = 0;
            m->type = type;
            q->live++;
            q->write = i + 1;
            if (q->write == 10) q->write = 0;
            return m;
        }
        i++;
        if (i == 10) i = 0;
    } while (i != start);
    fn_8007bad8("+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++Failed to find a message??????\n");
    fn_8007bb7c();
    return 0;
}
static inline Msg *postMsg(Brain *b, int type) {
    MsgQueue *q = &b->q;
    if (b->q.pending & type) freeMsg(q, type);
    q->pending |= type;
    return allocMsg(q, type);
}
static inline s8 count(MsgQueue *q) { if (q->pending & 2) return q->live; return 0; }
static inline bool isA0(Player *a) { bool b = a->state30c.b0; return b; }
static inline bool ready(Ctrl *c) {
    bool r = 0;
    if (c->guard || c->rage_mode) r = 1;
    return r;
}
static inline bool canAct(T *t) {
    bool r = 0;
    bool h = isA0(t->leader);
    if (!h) {
        if (ready(t->leader->power)) r = 1;
    }
    return r;
}
extern "C" void fn_801e4a54(T *t) {
    int last = t->x4c;
    Player *a = t->leader;
    if (last < a->hp) fn_800a22a0(a->x310, (s16)((a->hp - last) * 2));
    t->x4c = t->leader->hp;
    if (D_80448bc0.x753.b2 && t->leader->power->rage_mode == 0 && !Rage_is_active(t->leader->power)) fn_802556a0(&D_80448bc0, 0);
    if (Rage_is_active(t->leader->power)) t->x50 = 4;
    Brain *b = t->manager;
    b->q.wanted = 2;
    if (count(&b->q)) fn_801e50b0(t);
    if (t->target == 0) {
        t->x38 = 0;
        return;
    }
    t->x4f.b6 = 0;
    u8 was = 0;
    Ctrl *c = t->target->power;
    if (c != 0) {
        t->x4f.b6 = fn_801edb18(c);
        if (t->x4f.b6) {
            if (!t->x4f.b0) {
                t->x4f.b0 = 1;
                if (Rng_int(&sda_m6630, 100) < t->x4e) {
                    t->x4f.b1 = 1;
                    t->x48 = 5.0f + (f32)Rng_int(&sda_m6630, 20);
                }
            }
            if (t->x4f.b1) {
                if (t->x48 <= 0.0f) t->x4f.b6 = 0;
                else t->x48 = t->x48 - t->manager->dt;
            }
        }
        was = D_803cc540.x3c.b2;
    }
    if (was) D_803cc540.x3c.b3 = 1;
    u8 n = 0;
    if (fn_801edb18(t->leader->power)) {
        if (D_80360434[0] - t->x44 > 8.0f) n = 1;
    }
    if (!n) t->x4f.b3 = 0;
    else t->x4f.b3 = 1;
    if (t->x4f.b3 && t->leader->dist2 < 25.0f && !t->leader->state30c.b0) {
        if (fn_801edb18(t->leader->power)) D_803cc540.x3c.b3 = 1;
    } else if (!was) D_803cc540.x3c.b3 = 0;
    if (D_803cc540.x3c.b3 && t->x4f.b3) {
        Msg *m = postMsg(t->manager, 0x40);
        m->arg.f = 2.5f;
        m->flag = 1;
    }
    a = t->leader;
    if (a->char_type == 0x38 && Rage_is_active(a->power)) {
        t->x38 = 0;
        b = t->manager;
        if (b->x0 != 0) {
            Msg *m = postMsg(b, 0x40000);
            m->arg.b = 0;
            m->x4 = 1;
            m->flag = 1;
        }
        return;
    }
    if (t->leader->power->rage_mode) {
        t->x38 = 0x5a;
        return;
    }
    if (canAct(t) && !t->leader->state30c.b3 && D_803cc540.x3c.b3 && t->leader->dist2 < 9.0f && !t->target->flags234.b0) t->x38 = 0x5a;
    else t->x38 = 0;
}

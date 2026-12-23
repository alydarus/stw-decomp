/* 80135100 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80135100 */
//CPP
/* character field names from include/include/character_generated.h (hp: health +0x310 plus 0xa, ai_character.h) */
#include "match/ctx.h"

#include "match/ctx.h"

#include "match/ctx.h"
#include "match/B/ringm.h"
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x802fb4f8
   (a pointer table of the same 18 names survived, at 0x80325728) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
typedef unsigned char u8;
typedef struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; } F8;
typedef struct V4 { float x, y, z, w; } V4;
typedef struct E {
    char p0[0x14]; V4 pos; char p24[0x233 - 0x24]; F8 flags233; F8 flags234; F8 flags235; char p236[0x23a - 0x236]; F8 flags23a;
    char p23b[0x24c - 0x23b]; F8 x24c; F8 x24d; char p24e[0x254 - 0x24e]; int x254;
    char p258[0x2e4 - 0x258]; V4 steer; char p2f4[0x308 - 0x2f4]; F8 flags308; char p309[3]; F8 state30c;
    char p30d[0x450 - 0x30d]; char x450[0x4fb - 0x450]; u8 x4fb; char p4fc[0x564 - 0x4fc]; void *x564; char p568[4]; F8 x56c;
    char p56d[0x5d1 - 0x56d]; F8 x5d1;
} E;
typedef struct G { char p[0x24c]; F8 x24c; } G;
typedef struct M { char p0[0xfc]; G *xfc; } M;
typedef struct O {
    char p0[0x24]; E *x24; M *x28; void *x2c; V4 x30; V4 x40; E *x50; char p54[4]; u8 x58; char p59[0x65 - 0x59];
    F8 x65; F8 x66; char p67[0x70 - 0x67]; float x70; float x74; int x78; float x7c;
} O;
extern int sda_m7030;
extern "C" {
u8 fn_80134ec8(O *);
void fn_80135e3c(O *, E *);
void fn_80127174(void *);
void fn_8008c880(void *, V4 *, E *);
int fn_800ecdbc(float, void *, E *, V4 *, bool, E *, float, bool);
void Stop__10MoveModuleFv(O *);
u8 fn_80135ffc(O *, u8);
void fn_80135100(O *o);
}

static inline void Goal(E *e, V4 *p) {
    e->steer.x = p->x;
    e->steer.y = p->y;
    e->steer.z = p->z;
    e->steer.w = p->w;
    e->flags308.a2 = 1;
}
static inline u8 Dead(E *e) {
    u8 b = 0;
    if (e->x24c.a2 || e->x24c.a1) b = 1;
    return b;
}
static inline u8 Act(E *e) {
    u8 b = 0;
    if (e->flags235.a2 || e->flags235.a3) b = 1;
    return b;
}
static inline bool Is234(E *t) { bool b = t->flags234.a0; return b; }
static inline bool HasT(E *t) {
    bool b = 0;
    if (t->x564 && !t->x56c.a2) b = 1;
    return b;
}
static inline bool Cant(O *o) {
    bool r = 0;
    bool n = 0;
    bool h = Is234(o->x50);
    if (h) {
        if (!HasT(o->x50)) n = 1;
    }
    if (n && !o->x50->x5d1.a2) r = 1;
    return r;
}
static inline bool Can2(O *o, bool r, bool b7) {
    bool c;
    bool a;
    bool b5 = 0;
    if (r) {
        a = 1;
        c = 1;
        if (b7) {
            E *t = o->x50;
            bool b = 0;
            if (t->x564 && !t->x56c.a2) b = 1;
            if (!b) c = 0;
        }
        if (!c && !o->x50->x5d1.a2) a = 0;
        if (a) b5 = 1;
    }
    return b5;
}
static inline u8 Busy(O *o) {
    if (o->x66.a3) return 1;
    return o->x24->x4fb;
}
static inline void Retarget(O *o) {
    V4 *p = &o->x40;
    E *t;
    o->x66.a3 = 0;
    o->x66.a2 = 0;
    t = o->x50;
    if (t && t->flags23a.a3) {
        o->x66.a2 = 1;
        fn_80127174(o->x2c);
    } else {
        if (t && t->flags234.a0) {
            if (!HasT(t) && !t->x5d1.a2) {
                o->x66.a3 = 1;
                return;
            }
        }
        if (t) fn_8008c880(o->x24->x450, p, t);
    }
}
static inline void Cancel(struct Ring *r, int type) {
    int k;
    for (k = 0; k < 10; k++) {
        struct Slot *t = &r->slot[k];
        if (t->isfree == 0 && t->type == type) { t->isfree = 1; t->type = 1; t->flag = 0; r->live -= 1; break; }
    }
}
static inline struct Slot *Post(struct Ring *r, int type) {
    s8 i; s8 st; struct Slot *s;
    r->pending |= type;
    i = r->write; st = i;
    do {
        s = &r->slot[i];
        if (s->isfree != 0) {
            s->isfree = 0; s->flag = 0; s->listeners = 0; s->type = type;
            r->live += 1; r->write = i + 1; if (r->write == 10) r->write = 0;
            return s;
        }
        i += 1; if (i == 10) i = 0;
    } while (i != st);
    { const char *msg = "+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++Failed to find a message??????\n"; fn_8007bad8(msg); fn_8007bb7c(); }
    return 0;
}
static inline struct Slot *Send(struct Ring *r, int type) {
    if (r->pending & type) Cancel(r, type);
    return Post(r, type);
}
static inline void Tell(O *o) {
    struct Slot *s = Send((struct Ring *)((char *)o->x28 + 8), 0x200);
    *(u8 *)s = o->x65.a1;
    s->flag = 1;
}
void fn_80135100(O *o) {
    E *e;
    E *t;
    float d;
    bool r;
    bool b5;
    bool b7;
    o->x24->flags308.a4 = 0;
    e = o->x24;
    if (!Dead(e) && e->x254 != 0x11) {
        if (e->flags235.a2) fn_80134ec8(o);
        return;
    }
    t = o->x50;
    if (!t) {
        o->x65.a3 = 1;
        e = o->x24;
        if (e->x24c.a1 || e->x254 == 0x33) {
            e->x24c.a1 = 1;
            e->x24c.a4 = 1;
            e->x24d.a3 = 1;
            fn_80135e3c(o, 0);
            o->x7c = 0.0f;
        } else {
            Goal(e, &e->pos);
        }
        return;
    }
    {
        float dx, dy, dz;
        dy = t->pos.y - e->pos.y;
        dz = t->pos.z - e->pos.z;
        dx = t->pos.x - e->pos.x;
        d = dx * dx + dy * dy + dz * dz;
    }
    if (o->x65.a0) r = d > 4.0f;
    else r = d >= o->x74 * o->x74;
    if (o->x66.a3 && !r) o->x66.a3 = 0;
    b7 = Cant(o);
    t = o->x50;
    if (!Busy(o) || o->x66.a3) {
        if (b7 || t->flags233.a1) r = 0;
        if ((o->x58 || o->x66.a3) && r) {
            Retarget(o);
            o->x58 = 0;
        }
    }
    b5 = Can2(o, r, b7);
    {
        if (fn_800ecdbc(0.5f * o->x70, &sda_m7030, o->x24, &o->x40, o->x78 == 1, o->x50, 0.01f, b5 && !o->x50->flags23a.a3) == 2) {
            if (o->x50->flags23a.a3) o->x66.a2 = 1;
            else if (b7) o->x66.a3 = 1;
        }
    }
    if (Busy(o)) {
        o->x65.a0 = 1;
    } else {
        e = o->x24;
        if (Act(e)) {
            if (!o->x24->flags235.a2 || !fn_80134ec8(o)) {
                Stop__10MoveModuleFv(o);
                if (d > 4.0f) Retarget(o);
                o->x65.a0 = 1;
            }
        } else {
            o->x65.a0 = o->x58;
            if (o->x66.a0) {
                o->x65.a1 = 0;
                if (!o->x58) {
                    Tell(o);
                    o->x66.a0 = 0;
                }
            } else if (o->x58) {
                Tell(o);
                o->x66.a0 = 1;
            }
        }
    }
    if ((o->x65.a0 | o->x58) && !o->x66.a0) {
        Tell(o);
        o->x66.a0 = 1;
    }
    e = o->x24;
    if (!Dead(e) && e->state30c.a4) {
        if (e->x254 == 0x11) Goal(e, &o->x30);
    } else {
        float dx, dz;
        bool q;
        if (Busy(o)) {
            dx = e->pos.x - o->x40.x;
            dz = e->pos.z - o->x40.z;
        } else {
            dx = e->pos.x - o->x30.x;
            dz = e->pos.z - o->x30.z;
        }
        q = 0;
        o->x7c = dx * dx + dz * dz;
        o->x65.a3 = o->x7c <= o->x70 * o->x70;
        if (o->x65.a3 && o->x28->xfc->x24c.a2) {
            q = 1;
        } else if (!Busy(o) && (o->x28->xfc->x24c.a2 || o->x24->state30c.a7)) {
            q = !fn_80135ffc(o, o->x65.a3);
        } else {
            e = o->x24;
            if (e->state30c.a4 && !Busy(o)) {
                Goal(e, &o->x30);
            }
        }
        if (q) {
            o->x66.a1 = 1;
            fn_80135e3c(o, o->x50);
        }
    }
}

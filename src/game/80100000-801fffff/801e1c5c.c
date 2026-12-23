/* 801e1c5c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801e1c5c; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Names: the combat manager by its use in 801e3e8c (message ring, frame time, modules); the character fields are
   named as in character_generated.h and health_generated.h; the character fields are named as in
   character_generated.h and health_generated.h; the module as in 801e3e8c and 801e441c. dist2 is compared with
   squares (801e1840). */
#include "match/ctx.h"
#include "match/ctx.h"
#include "match/ctx.h"
#include "match/B/ringm.h"
typedef struct Ent {
    float x0;
    int x4;
    u8 free;
    u8 x9;
    char pad[2];
    int xc;
    int x10;
} Ent;
typedef struct T {
    Ent e[10];
    u32 xc8;
    int xcc;
    char padd0[0xd5 - 0xd0];
    u8 count;
    s8 next;
} T;
typedef struct BF { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; } BF;
typedef struct X { char p[0x24c]; BF x24c; } X;
typedef struct A { char p[8]; T t; char pe0[0xfc - 0xe0]; X *character; char p100[0x118 - 0x100]; float frame_time; } A;
typedef struct P { char p[0x50]; float yaw; char p54[0x254 - 0x54]; int activity_id; char p258[0x320 - 0x258]; float dist2; char p324[0x350 - 0x324]; u8 retaliate_level; char p351[0x444 - 0x351]; u8 x444; } P;
typedef struct C { char p[0x234]; BF flags234; char p235[0x23a - 0x235]; BF flags23a; char p23b[0x310 - 0x23b]; char x310[0x564 - 0x310]; void *ladder; char p568[4]; BF mount; char p56d[0x5d1 - 0x56d]; BF flags5d1; } C;
typedef struct D { char p[0x450]; char x450[0x4fb - 0x450]; u8 x4fb; } D;
typedef struct S { char p[0x24]; D *character; char p28[4]; void *target; char p30[0x40 - 0x30]; char x40[0x50 - 0x40]; C *x50; char p54[0x65 - 0x54]; BF x65; BF x66; } S;
typedef struct O {
    char p[0x28];
    A *manager;
    P *leader;
    char p30[4];
    S *steering;
    char p38[4];
    C *target;
    char p40[4];
    int x44;
    float x48;
} O;
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x80302ac0 */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
/* texts of the functions that come before this one in the file, in pool order from 0x80302c1a */
static const char *earlierText[4] = { "%s_Trigger_Medusa", "%s_m%d", "%s_Medusa", "%s_Stopwatch" };
extern int sda_m6630;
extern float sda2_m4b38;
extern float sda2_m4ad8;
extern float sda2_m4b24;
extern float sda2_m4ad4;
extern float sda2_m4ad0;
extern float sda2_m4acc;
extern float sda2_m4b1c;
extern void fn_801e22b8(O *);
extern void fn_801e2230(O *, int);
extern void fn_800a1d80(void *, int);
extern u8 FUN_801ca6f4(P *, float, float, C *, float *);
extern void fn_80127174(void *);
extern void fn_8008c880(void *, void *, void *);
extern float fn_80206100(int *);
static inline s8 chk(A *a, int m) {
    a->t.xcc = m;
    return (a->t.xc8 & m) ? a->t.count : 0;
}
static inline void rel(T *t, int m) {
    int k;
    for (k = 0; k < 10; k++) {
        Ent *en = &t->e[k];
        if (!en->free && en->xc == m) {
            en->free = 1;
            en->xc = 1;
            en->x9 = 0;
            t->count--;
            break;
        }
    }
}
static inline Ent *alloc(T *t, int m) {
    s8 start = t->next;
    s8 k = start;
    do {
        Ent *en = &t->e[k];
        if (en->free) {
            en->free = 0;
            en->x9 = 0;
            en->x10 = 0;
            en->xc = m;
            t->count++;
            t->next = k + 1;
            if (t->next == 10) t->next = 0;
            return en;
        }
        k++;
        if (k == 10) k = 0;
    } while (k != start);
    fn_8007bad8("+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++Failed to find a message??????\n");
    fn_8007bb7c();
    return 0;
}
static inline u8 on(D *d) { return d->x4fb; }
static inline u8 busy(C *c) {
    u8 r = 0;
    if (c->ladder != 0 && !c->mount.b2) r = 1;
    return r;
}
void fn_801e1c5c(O *o) {
    if (chk(o->manager, 6)) fn_801e22b8(o);
    if (o->target != 0 && o->x44 != 0) {
        int k = o->leader->x444;
        if (k < 8) fn_800a1d80(o->target->x310, k);
    }
    switch (o->x44) {
    case 1:
        o->x48 -= o->manager->frame_time;
        if (o->x48 <= 0.0f && o->leader->dist2 < sda2_m4ad8) {
            A *a = o->manager;
            T *t = &a->t;
            Ent *e;
            {
                struct Ring *r_;
                struct Slot *s_1;
                s8 i_;
                s8 st_;
                s32 k_;
                r_ = (struct Ring *)((char *)a + 8);
                RING_POST((char *)a, 0x40, "+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++Failed to find a message??????\n", s_1)
                e = (void *)s_1;
            }
            e->x0 = sda2_m4b24;
            e->x9 = 1;
            fn_801e2230(o, 2);
        }
        break;
    case 2: {
        float d = sda2_m4ad4;
        if (o->leader->dist2 < sda2_m4ad8 && FUN_801ca6f4(o->leader, sda2_m4ad0, o->leader->yaw, o->target, &d)) {
            fn_801e2230(o, 3);
            o->x48 = sda2_m4b38;
        } else {
            fn_801e2230(o, 1);
            if (d > sda2_m4b38) {
                S *s = o->steering;
                s->x65.b0 = 1;
                s->x65.b1 = 1;
                {
                    u8 v;
                    if (s->x66.b3) v = 1; else v = on(s->character);
                    if (v) return;
                }
                {
                    C *c;
                    char *q;
                    s->x66.b3 = 0;
                    q = s->x40;
                    s->x66.b2 = 0;
                    c = s->x50;
                    if (c && c->flags23a.b3) {
                        s->x66.b2 = 1;
                        fn_80127174(s->target);
                    } else if (c && c->flags234.b0 && !busy(c) && !c->flags5d1.b2) {
                        s->x66.b3 = 1;
                    } else if (c) {
                        fn_8008c880(s->character->x450, q, c);
                    }
                }
            }
        }
        break;
    }
    case 3:
        break;
    case 4: {
        u8 ok = 1;
        BF *b = &o->manager->character->x24c;
        if (!b->b2 && !b->b1) ok = 0;
        if (ok || o->leader->activity_id != 0xc0) {
            float a, r;
            fn_801e2230(o, 1);
            a = sda2_m4acc * (float)o->leader->retaliate_level;
            r = fn_80206100(&sda_m6630);
            r *= a;
            o->x48 = sda2_m4b1c * a + sda2_m4b1c * r;
        }
        break;
    }
    case 5:
    case 6:
        break;
    }
}

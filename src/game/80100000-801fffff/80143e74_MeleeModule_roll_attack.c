/* 80143e74 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func MeleeModule_roll_attack */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;
typedef struct T { char p0[0x20]; u8 chance[10]; u16 flags[10]; char p3e[0x48 - 0x3e]; f32 range[10]; } T;    /* attack table, match/ai_character.h; chance in percent */
typedef struct B { char p0[0x65]; u8 a : 5; u8 f : 1; u8 b : 2; } B;
typedef struct C { char p0[0xc5]; u8 directionOctant; } C;
typedef struct O {
    char p0[0x28]; CombatManager *manager; Character *host; C *navigator; B *steering; char p38[4]; Character *target;
    char p40[0x10]; f32 replan_timer; char p54[0x8c - 0x54]; s8 rolled_attack;
} O;
extern int sda_m6630;
extern int Rng_int(int *, int);
extern T *AttackTable_get(Character *);
extern void Debug_Printf(const char *, ...);
extern void Debug_FlushPrint_stub(void);
extern f32 sda2_m5f34;
extern const f32 sda2_m5f14 = 2.5f;
extern const f32 sda2_m5f4c = 1.0f;
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x802fbac8
   (a pointer table of the same 18 names survived, at 0x80325728) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
static inline void qfree(MsgRing *q, int k) {
    int i;
    for (i = 0; i < 10; i++) {
        MsgSlot *e = &q->slot[i];
        if (!e->is_free && e->type == k) {
            e->is_free = 1;
            e->type = 1;
            e->flag = 0;
            q->live--;
            break;
        }
    }
}
static inline MsgSlot *qalloc(MsgRing *q, int k) {
    s8 i = q->write;
    s8 st = i;
    do {
        MsgSlot *s = &q->slot[i];
        if (s->is_free) {
            s->is_free = 0;
            s->flag = 0;
            s->listeners = 0;
            s->type = k;
            q->live++;
            q->write = i + 1;
            if (q->write == 10) q->write = 0;
            return s;
        }
        i++;
        if (i == 10) i = 0;
    } while (i != st);
    Debug_Printf("+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++Failed to find a message??????\n");
    Debug_FlushPrint_stub();
    return 0;
}
static inline u8 isbad(u16 f) {
    u8 b = 0;
    if ((f & 1) || f == 0 || (f & 4) != 4) b = 1;
    return b;
}
void MeleeModule_roll_attack(O *o, u8 flag) {
    s8 best;
    T *t;
    int r;
    u8 i;
    f32 d;
    if (o->replan_timer <= sda2_m5f34) {
        o->steering->f = 0;
        best = -1;
        t = AttackTable_get(o->host);
        r = Rng_int(&sda_m6630, 100);
        for (i = 0; r >= 0 && i < 10; i++) {
            if (r <= t->chance[i] && !isbad(t->flags[i]) && (t->flags[i] & 2) != 2) {
                best = i;
                r = -1;
            } else {
                r -= t->chance[i];
            }
        }
        if (best >= 0) {
            d = t->range[best];
            if (d < o->target->health.groups[o->navigator->directionOctant].distance) {
                if (!flag || d > sda2_m5f14) {
                    MsgRing *q = &o->manager->ring;
                    MsgSlot *s;
                    if (q->posted_types & 0x80) qfree(q, 0x80);
                    q->posted_types |= 0x80;
                    s = qalloc(q, 0x80);
                    s->arg.range = d;
                    s->flag = 1;
                    o->rolled_attack = best;
                    o->replan_timer = sda2_m5f4c + Rng_int(&sda_m6630, 2);
                }
            }
        }
    }
}

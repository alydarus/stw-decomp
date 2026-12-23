/* 80045b0c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80045b0c */
/* Field names: character_generated.h; weapon_owned (8005697c, 80056aec: CHARACTER_PROGRESSION.TXT); score (800585ec);
   arrows (8017896c adds the ammunition of a pickup). */
#include "match/ctx.h"
typedef unsigned char u8;
typedef short s16;
struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
typedef struct { char p[0x2c]; int arrows; int x30; char p34[0xd0 - 0x34]; char score[4]; } B;
typedef struct { char p[0x1a]; s16 power; } C;
typedef struct { char p[0xbc]; B *progress; C *power; char pc4[0x234 - 0xc4]; struct F8 flags234; char p235[0x31a - 0x235]; s16 health_hp; char p31c[0x5f4 - 0x31c]; int weapon_kind; } O;
typedef struct { int x0; int x4; int x8; char score[0x44 - 0xc]; float power_ups[6]; int x5c; int x60; u8 x64; u8 x65; u8 weapon_owned[6]; } S;
typedef struct { char p[0x30]; u8 x30; } P;
typedef struct { P *p; int x4; char pad[8]; } GG;
extern GG D_804575a0;
extern void fn_80058f6c(char *, void *);
extern void fn_80055820(O *, void *);
extern void fn_800569e8(B *, void *);
extern u8 fn_800570d0(B *);
extern u8 fn_800570e8(B *);
static inline u8 ok(P *p) {
    u8 r = 0;
    if (p) {
        if (p->x30) r = 1;
    }
    return r;
}
static inline int get(void) {
    int r = 6;
    if (D_804575a0.p != 0) {
        r = ok(D_804575a0.p) ? D_804575a0.x4 : 6;
    }
    return r;
}
void fn_80045b0c(O *o, S *s) {
    int v;
    fn_80058f6c(o->progress->score, s->score);
    fn_80055820(o, s->power_ups);
    s->x0 = o->health_hp;
    s->x4 = o->power->power;
    s->x8 = (s16)o->progress->arrows;
    fn_800569e8(o->progress, s->weapon_owned);
    v = get();
    if (v != 6) s->x5c = v;
    else if (o->weapon_kind == 4) s->x5c = o->progress->x30;
    else s->x5c = o->weapon_kind;
    s->x60 = fn_800570d0(o->progress);
    s->x64 = fn_800570e8(o->progress);
    s->x65 = o->flags234.a6 != 0;
}

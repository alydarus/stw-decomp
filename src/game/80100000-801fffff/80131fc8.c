/* 80131fc8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80131fc8; polished by alydarus (AI-generated: Claude Opus 5.6) */
#include "match/ctx.h"
typedef unsigned char u8;
extern int sda13_m6630;
extern float fn_80206100(int *);
typedef struct { char p[0x10]; float f10; } BB;
typedef struct { char p[0xbc]; BB *progress; char pc0[4]; int char_type; } E;
typedef struct { char p[0x5f]; u8 b5f; } P310;
typedef struct { char p[0x310]; P310 *stats; } O;
typedef struct {
    char p0[0x2c]; O *host;
    char p30[0x38 - 0x30]; short priority;
    char p3a[0x3c - 0x3a]; E *target;
    char p40[0x44 - 0x40]; void *beaten_target;
    char p48[0x4c - 0x48]; int state;
    float timer; short taunt_activity;
    u8 r56 : 2; u8 b56 : 1; u8 r56b : 5;
} T;
static inline void SetState(T *t, int s) {{ __typeof__(t->target) vc16; 
    if (t->state == 6 && (vc16 = t->target) && vc16->char_type == 0 && t->target->progress->f10 > 0.0f) return;
    if (t->target == 0) s = 0;
    if (t->state == s) return;
    if (t->state == s) return;
    t->state = s;
    switch (s) {
    case 1: {
        int b = t->host->stats->b5f;
        { float r = fn_80206100(&sda13_m6630); t->timer = r * (float)(b >> 1) + (float)((u8)b >> 1); }
    }
    case 0:
        t->priority = 1;
        t->taunt_activity = 0;
        if (!t->b56) t->state = 8;
        break;
    case 2: case 3: case 4: case 5:
        t->priority = 0x14;
        break;
    case 6:
        t->priority = 0x62;
        break;
    case 7:
        t->priority = 1;
        break;
    case 8:
        t->priority = 1;
        break;
    }
}}
void fn_80131fc8(T *t) {
    if (t->beaten_target) {
        SetState(t, 3);
    } else if (t->target == 0) {
        SetState(t, 0);
    } else if (t->target->char_type == 0 && t->target->progress->f10 > 0.0f) {
        SetState(t, 6);
    } else {
        SetState(t, 1);
    }
}

/* 801b6da8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func HomingFireballs_RemoveFinished; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Projectile (O), emitter (M), sound (H) and voice (R) named as in the constructor 801bb320 of the same file. incoming (+0x5fd) is
   raised by 80040aac for the target of a new projectile; failed_count (+0x5fe) as in 801d3c24. */
#include "match/ctx.h"
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef struct { float x, y, z; } V3;
typedef struct H H;
typedef struct { void *stream; char p4[0x78 - 4]; H *owner; char p7c[0x82 - 0x7c]; u16 busy; u32 handle; } R;
struct H { u32 id; void *range; u8 on : 1; u8 r8 : 7; R **voice; };
typedef struct { char p[0x14]; float x; char p18[4]; float z; char p20[0x5fd-0x20]; u8 incoming; u8 failed_count; } P44;
typedef struct VT { char p[0x11c]; void (*f)(void *, void *); } VT;
typedef struct { VT *vt; } P40;
typedef struct O O;
struct O {
    float x; float y; float z; char p0[0x30-0xc]; O *next; O *previous; char p38[0x40 - 0x38]; P40 *owner; P44 *unit; char p48[0x4c - 0x48];
    H sound; H *sound2; char p60[0x64 - 0x60];
    u8 r64 : 5; u8 landed : 1; u8 r64b : 2;
    char p65[0x68 - 0x65]; int state; char p6c[0x70 - 0x6c]; int effect; s8 slot;
};
typedef struct { char p0[0x24]; O *free; O *list; int live; } M;
extern char D_8038d9e0[];
extern int sda13_m6a54;
extern int sda13_m6948;
extern int sda13_m7538;
extern char *sda13_m69c0;
void fn_80223a84(void *, O *, float, int);
u8 SpriteEffectsManager_IsValidHandle(int, int);
void SpriteEffectsManager_StopEffect(int, int *, int);
void Lights_TurnOff(void *, s8);
u8 fn_80264810(R *);
void FxHandle_stop(H *);
void fn_8015a14c(int, O *, int);
void Grid_Blast(int, O *, float, int, V3 *, int, int, int);
static inline u8 Valid(H *h) {
    u8 ok;
    if (!h->on) {
        ok = 0;
    } else if (h->voice) {
        R *r = *h->voice;
        u32 id = h->id;
        ok = 0;
        if (h == r->owner && id == r->handle) {
            if (r->busy != 0 || (r->stream != 0 && fn_80264810(r))) ok = 1;
        }
    } else {
        ok = 0;
    }
    return ok;
}
static inline u8 Is34(int s) {
    u8 r = 0;
    if (s == 3 || s == 4) r = 1;
    return r;
}
static inline void Rel(M *m, O *o, void *pool) {
    P44 *q;
    if (SpriteEffectsManager_IsValidHandle(sda13_m6a54, o->effect)) SpriteEffectsManager_StopEffect(sda13_m6a54, &o->effect, 1);
    if (o->slot != -1) {
        Lights_TurnOff(pool, o->slot);
        o->slot = -1;
    }
    q = o->unit;
    if (q && q->incoming) q->incoming--;
    if (o->previous == 0) {
        if (o->next) {
            m->list = o->next;
            m->list->previous = 0;
        } else {
            m->list = 0;
        }
    } else {
        o->previous->next = o->next;
        if (o->next) o->next->previous = o->previous;
    }
    if (o->sound.range && Valid(&o->sound)) FxHandle_stop(&o->sound);
    if (o->sound2 && o->sound2->range && Valid(o->sound2)) FxHandle_stop(o->sound2);
    o->landed = 0;
    sda13_m6948--;
    o->next = m->free;
    m->free = o;
    m->live--;
}
void HomingFireballs_RemoveFinished(M *m) {
    void *pool;
    O *next;
    O *o;
    pool = D_8038d9e0 + 0x14;
    next = m->list;
    while (next) {
        int st;
        o = next;
        next = o->next;
        st = o->state;
        if (Is34(st) || (u32)(st - 5) <= 1 || st == 7) {
            V3 v;
            Rel(m, o, pool);
            fn_8015a14c(0x13, o, 0);
            fn_80223a84(sda13_m69c0 + 0x188, o, (u8)(o->state == 3), 1);
            v.x = 2.0f;
            v.y = 2.0f;
            v.z = 2.0f;
            Grid_Blast(sda13_m7538, o, 5.0f, 0x32, &v, 1, 0, 0);
        } else if (st == 8) {
            P44 *q = o->unit;
            if (q) {
                float dx, dx2, dz, dz2;
                dz = q->z - q->z;
                dz2 = q->z - o->z;
                dx = q->x - q->x;
                dx2 = q->x - o->x;
                if (dx * dx + dz * dz >= dx2 * dx2 + dz2 * dz2) q->failed_count++;
            }
            Rel(m, o, pool);
        }
    }
}

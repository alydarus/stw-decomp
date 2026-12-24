/* 801b3940 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Axes_RemoveFinished; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Projectile (O), emitter (M), sound (H) and voice (R) named as in the constructor 801bb320 of the same file. incoming (+0x5fd) is
   raised by 80040aac for the target of a new projectile; failed_count (+0x5fe) as in 801d3c24. */
//CPP
#include "match/ctx.h"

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
struct O;
struct P40 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void d9();
    virtual void d10();
    virtual void d11();
    virtual void d12();
    virtual void d13();
    virtual void d14();
    virtual void d15();
    virtual void d16();
    virtual void d17();
    virtual void d18();
    virtual void d19();
    virtual void d20();
    virtual void d21();
    virtual void d22();
    virtual void d23();
    virtual void d24();
    virtual void d25();
    virtual void d26();
    virtual void d27();
    virtual void d28();
    virtual void d29();
    virtual void d30();
    virtual void d31();
    virtual void d32();
    virtual void d33();
    virtual void d34();
    virtual void d35();
    virtual void d36();
    virtual void d37();
    virtual void d38();
    virtual void d39();
    virtual void d40();
    virtual void d41();
    virtual P44 *g();
    virtual void d43();
    virtual void d44();
    virtual void d45();
    virtual void d46();
    virtual void d47();
    virtual void d48();
    virtual void d49();
    virtual void d50();
    virtual void d51();
    virtual void d52();
    virtual void d53();
    virtual void d54();
    virtual void d55();
    virtual void d56();
    virtual void d57();
    virtual void d58();
    virtual void d59();
    virtual void d60();
    virtual void d61();
    virtual void d62();
    virtual void d63();
    virtual void d64();
    virtual void d65();
    virtual void d66();
    virtual void d67();
    virtual void d68();
    virtual void f(O *);
};
typedef struct O O;
struct O {
    float x; float y; float z; char p0[0x30-0xc]; O *next; O *previous; char p38[4]; float pitch; P40 *owner; P44 *unit; char p48[0x4c - 0x48];
    H sound; H *sound2; char p60[0x64 - 0x60];
    u8 alt : 1; u8 r64 : 4; u8 landed : 1; u8 r64b : 2;
    char p65[0x68 - 0x65]; int state; char p6c[0x70 - 0x6c]; int effect; s8 slot;
};
typedef struct { char p0[0x24]; O *free; O *list; int live; char p30[0x44 - 0x30]; char pool3[0x14]; char trail[4]; } M;
extern char D_8038d9e0[];
extern int sda13_m6a54;
extern int sda13_m6948;
extern int sda13_m7538;
extern char *sda13_m69c0;
void fn_802237a8(void *, O *, int);
extern "C" {
u8 SpriteEffectsManager_IsValidHandle(int, int);
void SpriteEffectsManager_StopEffect(int, int *, int);
void Lights_TurnOff(void *, s8);
u8 fn_80264810(R *);
void FxHandle_stop(H *);
void fn_8015a14c(int, O *, int);
void Grid_Blast(int, O *, float, int, V3 *, int, int, int);
}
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
static inline void Rel(M *m, O *o) {
    void *pp = D_8038d9e0 + 0x14;
    P44 *q;
    if (SpriteEffectsManager_IsValidHandle(sda13_m6a54, o->effect)) SpriteEffectsManager_StopEffect(sda13_m6a54, &o->effect, 1);
    if (o->slot != -1) {
        Lights_TurnOff(pp, o->slot);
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
extern "C" {
void SpritePool_AddStuckProjectile(void *, O *);
void AttachedProjectiles_Add(void *, O *, int);
}
extern "C" void Axes_RemoveFinished(M *m) {
    O *next;
    O *o;


    next = m->list;
    while (next) {
        int st;
        o = next;
        next = o->next;
        st = o->state;
        if (Is34(st)) {
            Rel(m, o);
            o->pitch = -0.78539819f;
            SpritePool_AddStuckProjectile(m->pool3, o);
        } else if (st == 5) {
            Rel(m, o);
            o->pitch = -0.78539819f;
            AttachedProjectiles_Add(m->trail, o, 0);
        } else if (st == 6) {
            Rel(m, o);
            o->pitch = -0.78539819f;
            AttachedProjectiles_Add(m->trail, o, 1);
        } else if (st == 7) {
            Rel(m, o);
        } else if (st == 8) {
            if (o->unit && o->owner->g()) {
                P44 *q = o->unit;
                P44 *r = o->owner->g();
                float dx, dz, dx2, dz2;
                dz = r->x - q->x;
                dz2 = r->x - o->x;
                dx = r->z - q->z;
                dx2 = r->z - o->z;
                if (dz * dz + dx * dx >= dz2 * dz2 + dx2 * dx2) r->failed_count++;
            }
            Rel(m, o);
        }
    }
}

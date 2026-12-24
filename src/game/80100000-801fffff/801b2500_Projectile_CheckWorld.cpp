/* 801b2500 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Projectile_CheckWorld; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Projectile (O), emitter (M), sound (H) and voice (R) named as in the constructor 801bb320 of the same file. incoming (+0x5fd) is
   raised by 80040aac for the target of a new projectile; failed_count (+0x5fe) as in 801d3c24. GX is the PowerState (power_state.h). */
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
typedef struct { char p[0x14]; float x; char p18[4]; float z; char p20[0xc0-0x20]; struct GX *power; char pc4[0x5fd-0xc4]; u8 incoming; u8 failed_count; } P44;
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
struct V4;
typedef struct O O;
struct O {
    float x; float y; float z; float w; float vel_x; float vel_y; float vel_z; char p1c[4]; float prev_x; float prev_y; float prev_z; float prev_w; O *next; O *previous; char p38[0x40 - 0x38]; P40 *owner; P44 *unit; char p48[0x4c - 0x48];
    H sound; H *sound2; int kind;
    u8 alt : 1; u8 b40 : 1; u8 r64 : 3; u8 landed : 1; u8 r64b : 2;
    char p65[0x68 - 0x65]; int state; char p6c[0x70 - 0x6c]; int effect; s8 slot;
};
typedef struct { char p0[0x34]; O *free; O *list; int live; char p40[0x58 - 0x40]; char x58[0x14]; char x6c[4]; } M;
extern char D_8038d9e0[];
extern void *sda13_m6a54;
extern int sda13_m6948;
extern char *sda13_m7538;
extern char *sda13_m69c0;
void WorldEffects_StartSejanusFireballExplosion(void *, O *, int);
extern "C" {
u8 SpriteEffectsManager_IsValidHandle(void *, int);
void SpriteEffectsManager_StopEffect(void *, int *, int);
void Lights_TurnOff(void *, s8);
u8 fn_80264810(R *);
void FxHandle_stop(H *);
void SoundSystem_PlayAt(int, O *, int);
void Grid_Blast(void *, O *, float, int, V3 *, int, void *, int);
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
struct V4 {
    float x, y, z, w;
    V4() {}
    V4(float X, float Y, float Z) { x = X; y = Y; z = Z; }
    V4 operator+(const V4 &b) const { return V4(x + b.x, y + b.y, z + b.z); }
};
struct GX { char p0[0x1a]; s16 power; char p1c[4]; int owner; char p24[0x80 - 0x24]; char swarm[4]; };
typedef struct { V4 pos; char p10[8]; s16 x18; char p1a[2]; u32 x1c; } Out;
typedef struct { char p0[0x10]; u8 x10; char p11[0x20 - 0x11]; } Ent;
typedef struct { Ent *p; u32 n; } Arr;
extern Arr sda13_m70d8;
struct Q;
struct Q {
    virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9();
    virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19();
    virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29();
    virtual void d30(); virtual void d31(); virtual void d32(); virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39();
    virtual void d40(); virtual void d41(); virtual void d42(); virtual void d43(); virtual void d44(); virtual void d45(); virtual void d46(); virtual void d47(); virtual void d48(); virtual void d49();
    virtual void d50(); virtual void d51(); virtual void d52(); virtual void d53(); virtual void d54(); virtual void d55(); virtual void d56(); virtual void d57(); virtual void d58(); virtual void d59();
    virtual void d60(); virtual void d61(); virtual void d62(); virtual void d63(); virtual void d64(); virtual void d65(); virtual void d66(); virtual void d67(); virtual void d68(); virtual void d69();
    virtual void d70(); virtual void d71(); virtual void d72(); virtual void d73(); virtual void d74(); virtual void d75(); virtual void d76(); virtual void d77(); virtual void d78(); virtual void d79();
    virtual void d80();
    virtual u8 h(P40 *, int, int, O *);
};
extern "C" {
u8 HullSet_SweepSkip2000(void *, float *, V4 *, Out *, int, float);
void EffectsManager_StartFireMissileHitSparks(char *, O *);
void EffectsManager_StartArrowHitStone(char *, O *);
void EffectsManager_StartArrowHitWood(char *, O *);
void EffectsManager_StartArrowHitMetal(char *, O *);
int SpriteEffectsManager_StartFireball(void *, O *, int);
void Grid_GetHeight(void *, O *, float *);
Q *GridElement_find_thing_at(void *, O *, int);
void Swarm_start_at(void *, float *, int, V4 *);
void PowerState_spend_rage(GX *, int);
}
static inline u8 Get(Arr *a, int i) {
    u8 r;
    if ((u32)i >= a->n) r = 0;
    else r = ((u8 *)a->p)[i * 0x20 + 0x10];
    return r;
}
static inline void Drop(O *o) {
    if (o->sound.range && Valid(&o->sound)) FxHandle_stop(&o->sound);
    if (o->sound2 && o->sound2->range && Valid(o->sound2)) FxHandle_stop(o->sound2);
    o->landed = 0;
}
extern "C" void Projectile_CheckWorld(O *o, void *w) {
    float f;
    V4 d;
    V4 t;
    Out out;
    d = V4(o->x - o->prev_x, o->y - o->prev_y, o->z - o->prev_z);
    if (HullSet_SweepSkip2000(w, &o->prev_x, &d, &out, 1, 0.0f)) {
        Drop(o);
        o->state = 4;
        if (o->alt) {
            if (SpriteEffectsManager_IsValidHandle(sda13_m6a54, o->effect)) SpriteEffectsManager_StopEffect(sda13_m6a54, &o->effect, 1);
            EffectsManager_StartFireMissileHitSparks(sda13_m69c0, o);
        }
        o->x = out.pos.x;
        o->y = out.pos.y;
        o->z = out.pos.z;
        o->w = out.pos.w;
        if (o->kind == 1) {
            switch (out.x1c) {
            case 0:
            case 6:
                EffectsManager_StartArrowHitStone(sda13_m69c0, o);
                SoundSystem_PlayAt(0, o, 3);
                o->state = 7;
                break;
            case 1:
            case 7:
                EffectsManager_StartArrowHitWood(sda13_m69c0, o);
                SoundSystem_PlayAt(0, o, 4);
                break;
            case 2:
            case 8:
                EffectsManager_StartArrowHitMetal(sda13_m69c0, o);
                SoundSystem_PlayAt(0, o, 2);
                o->state = 7;
                break;
            case 3:
            case 4:
            case 9:
                EffectsManager_StartArrowHitStone(sda13_m69c0, o);
                SoundSystem_PlayAt(0, o, 5);
                break;
            case 10:
                EffectsManager_StartArrowHitStone(sda13_m69c0, o);
                SoundSystem_PlayAt(0, o, 5);
                o->state = 7;
                break;
            case 12:
                o->state = 0;
                *(V4 *)&o->x = *(V4 *)&o->prev_x + d;
                o->alt = 1;
                if (o->effect == -1) o->effect = SpriteEffectsManager_StartFireball(sda13_m6a54, o, 2);
                break;
            case 13:
                o->state = 0;
                *(V4 *)&o->x = *(V4 *)&o->prev_x + d;
                o->vel_z = 0.0f;
                o->vel_y = 0.0f;
                o->vel_x = 0.0f;
                break;
            }
        }
        if (Get(&sda13_m70d8, out.x18)) o->state = 7;
        if (o->unit && Is34(o->state) && o->owner->g()) {
            P44 *q = o->unit;
            P44 *r = o->owner->g();
            float dx, dz, dx2, dz2;
            dz = r->x - q->x;
            dz2 = r->x - o->x;
            dx = r->z - q->z;
            dx2 = r->z - o->z;
            if (dz * dz + dx * dx >= dz2 * dz2 + dx2 * dx2) r->failed_count++;
        }
    }
    if (o->state == 0) {
        Grid_GetHeight(sda13_m7538, o, &f);
        if (o->y < f) {
            o->state = 3;
            o->y = f;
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
        }
    }
    if (o->state == 0) {
        Q *p = GridElement_find_thing_at(w, o, o->alt);
        if (p) {
            if (p->h(o->owner, 1, o->alt, o)) o->state = 7;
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
        }
    } else {
        Drop(o);
    }
    if (o->state != 0 && o->b40) {
        GX *g;
        P44 *pp = o->owner->g();
        t = V4(o->prev_x - o->x, o->prev_y - o->y, o->prev_z - o->z);
        g = pp->power;
        if (g->power >= 100) {
            Swarm_start_at(g->swarm, &o->prev_x, g->owner, &t);
            PowerState_spend_rage(g, 100);
        }
    }
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(P44, AT(P44, x, Shared_Character, pos.x) && AT(P44, z, Shared_Character, pos.z) && AT(P44, power, Shared_Character, power) &&
    AT(P44, incoming, Shared_Character, incoming) && AT(P44, failed_count, Shared_Character, failed_count));

/* 802587c0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_ACTIVITY_SPAWN_ARES_CLONE_OnEnter */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef struct { u8 f0 : 1; u8 f1 : 1; u8 f2 : 1; u8 f3 : 1; u8 f4 : 1; u8 f5 : 1; u8 f6 : 2; } BF8;
typedef struct { Character *slot[50]; Character *ref; } Mgr;
typedef struct { char p0[0x20]; Character *u; char p24[0x5c - 0x24]; u8 x5c; } Spawn;
extern Mgr *sda13_m62a8;
extern float sda13_m62a4;
double cos(double);
double sin(double);
void Character_Teleport(Character *, V4 *, int);
void fn_8001e79c(ActivityData *, int);
void Activities_StartCombatReady(ActivityData *);
void Order_Death_RequestGibsIfAllowed(void *);
void Activities_StartSpawnClones(ActivityData *, int);
void Character_AddDeathDrop(Character *, int, int);
static inline int rnd(float x) { return x >= 0.0f ? (int)(x + 0.5f) : (int)(x - 0.5f); }
static inline void rot(V4 *d, float ox, float oy, float oz, float s, float c) {
    d->x = oz * s + ox * c;
    d->y = oy;
    d->z = oz * -c + ox * s;
}
static inline void addslot(Mgr *m, Character *u) { int i; for (i = 0; i < 50; i++) { if (m->slot[i] == 0) { m->slot[i] = u; return; } } }
static inline float wrap(float x) { return x - 6.2831855f * (float)rnd(x / 6.2831855f); }
void Ent_ACTIVITY_SPAWN_ARES_CLONE_OnEnter(Spawn *s) {
    if (s->x5c == 0) {
        float sn;
        const float a = sda13_m62a4;
        V4 p;
        V4 d;
        float cs;
        p.x = sda13_m62a8->ref->pos.x;
        p.y = sda13_m62a8->ref->pos.y;
        p.z = sda13_m62a8->ref->pos.z;
        p.w = sda13_m62a8->ref->pos.w;
        sn = cos(a);
        cs = sin(a);
        rot(&d, 0.5f, 0.0f, 0.0f, sn, cs);
        sda13_m62a4 = wrap(1.5707964f + sda13_m62a4);
        p.x += d.x;
        p.y += d.y;
        p.z += d.z;
        Character_Teleport(s->u, &p, 1);
        fn_8001e79c(&s->u->activity.data, -1);
        s->u->flags236.b2 = 1;
        s->u->flags236.b5 = 0;
        s->u->health.hp = 1;
        Order_Death_RequestGibsIfAllowed(((void *)s->u->order_next));
        {
            Character *u = s->u;
            float v = sda13_m62a8->ref->yaw;
            if (u->yaw != v) u->yaw_changed = 1;
            u->yaw = v;
        }
        Activities_StartSpawnClones(&s->u->activity.data, 0);
        addslot(sda13_m62a8, s->u);
        Character_AddDeathDrop(s->u, 0x22, 10);
    } else if (s->u->activity.data.flags.half.f2) {
        Activities_StartCombatReady(&s->u->activity.data);
    }
}

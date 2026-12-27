/* 802587c0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func OnEnter__29Ent_ACTIVITY_SPAWN_ARES_CLONEFP15EntityInterface */
#include "match/ares.h"
extern Ares *sda13_m62a8;
float sda13_m62a4;
double cos(double);
double sin(double);
void Character_Teleport(Character *, V4 *, int);
void Activities_StartFrameWait(ActivityData *, int);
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
static inline void addslot(Ares *m, Character *u) { int i; for (i = 0; i < 50; i++) { if (m->fighter[i] == 0) { m->fighter[i] = u; return; } } }
static inline float wrap(float x) { return x - 6.2831855f * (float)rnd(x / 6.2831855f); }
void OnEnter__29Ent_ACTIVITY_SPAWN_ARES_CLONEFP15EntityInterface(AresCloneActivity *s) {
    if (s->left == 0) {
        float sn;
        const float a = sda13_m62a4;
        V4 p;
        V4 d;
        float cs;
        p.x = sda13_m62a8->leader->pos.x;
        p.y = sda13_m62a8->leader->pos.y;
        p.z = sda13_m62a8->leader->pos.z;
        p.w = sda13_m62a8->leader->pos.w;
        sn = cos(a);
        cs = sin(a);
        rot(&d, 0.5f, 0.0f, 0.0f, sn, cs);
        sda13_m62a4 = wrap(1.5707964f + sda13_m62a4);
        p.x += d.x;
        p.y += d.y;
        p.z += d.z;
        Character_Teleport(s->character, &p, 1);
        Activities_StartFrameWait(&s->character->activity.data, -1);
        s->character->flags236.b2 = 1;
        s->character->flags236.b5 = 0;
        s->character->health.hp = 1;
        Order_Death_RequestGibsIfAllowed(((void *)s->character->order_next));
        {
            Character *u = s->character;
            float v = sda13_m62a8->leader->yaw;
            if (u->yaw != v) u->yaw_changed = 1;
            u->yaw = v;
        }
        Activities_StartSpawnClones(&s->character->activity.data, 0);
        addslot(sda13_m62a8, s->character);
        Character_AddDeathDrop(s->character, 0x22, 10);
    } else if (s->character->activity.data.flags.half.f2) {
        Activities_StartCombatReady(&s->character->activity.data);
    }
}

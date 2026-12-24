/* 8018cbd4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func GrabModule_ChooseVictim */
#include "match/ctx.h"
#include "include/shared/character.h"
#include "include/shared/battle_stats.h"
typedef float f32;
typedef unsigned char u8;
typedef signed char s8;
typedef struct { char p[0x2c]; Character *target; } B;
typedef struct { char p[0x2c]; Character *owner; B *navigator; char p34[0xf8 - 0x34]; void *victim; char pfc[0x11a - 0xfc]; s8 type4Count; } A;
extern void *sda_m7538;
extern u8 Grid_RayBlocked(void *, V4 *, V4 *, int, f32, void *);
extern void GrabModule_TryVictim(A *, Character *);
extern double atan2(double, double);
extern double cos(double);
extern double sin(double);
static inline void roty(V4 *v, f32 a) {
    f32 x = v->x;
    f32 c = cos(a);
    f32 s = sin(a);
    v->x = v->x * c + v->z * s;
    v->z = x * -s + v->z * c;
}
static inline u8 chk(Character *e) { u8 r; if (e->health.muller_count_a >= e->health.stats->mullered_block_count || e->health.muller_count_b >= e->health.stats->totally_mullered_block_count) r = 1; else r = 0; return r; }
void GrabModule_ChooseVictim(A *a, u8 flag) {
    u8 res = 0;
    Character *e = a->owner;
    if (e->char_type == 9 && e->enemy_count != 0) {
        if (a->type4Count > 4 || chk(e)) {
            if (e->health.dist_sq <= 25.0f) {
                res = 1;
            } else {
                Character *t = a->navigator->target;
                if (t) {
                    V4 off;
                    V4 p;
                    V4 dir;
                    f32 ang;
                    p.x = e->pos.x;
                    p.y = e->pos.y;
                    p.z = e->pos.z;
                    p.w = e->pos.w;
                    ang = atan2(t->pos.x - a->owner->pos.x, t->pos.z - a->owner->pos.z);
                    off.x = 0.0f;
                    off.y = 4.0f;
                    off.z = 0.5f;
                    roty(&off, ang);
                    p.x += off.x;
                    p.y += off.y;
                    p.z += off.z;
                    dir.x = 0.0f;
                    dir.y = -3.0f;
                    dir.z = 15.0f;
                    roty(&dir, ang);
                    if (Grid_RayBlocked(sda_m7538, &p, &dir, 2, 0.5f, 0)) res = 1;
                }
            }
        }
    }
    if (!res) {
        if (a->victim == 0) {
            int n = a->owner->enemy_count;
            int i;
            for (i = 0; i < n; i++) {
                Character *q = a->owner->enemies.items[i];
                if (q != a->navigator->target && q->activity.data.id == 0x20) GrabModule_TryVictim(a, q);
            }
        }
        if (a->victim == 0) {
            int i;
            int n = a->owner->enemy_count;
            for (i = 0; i < n; i++) {
                Character *q = a->owner->enemies.items[i];
                if (q != a->navigator->target && q->activity.data.id != 0x20) GrabModule_TryVictim(a, q);
            }
        }
    }
    if (a->victim == 0 && flag && a->navigator->target) GrabModule_TryVictim(a, a->navigator->target);
}

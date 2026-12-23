/* 80129c44 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80129c44; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* ORIGINAL READS UNSET VALUE: f3 at 80129cc8, f5 at 80129d9c: nothing in the function sets them before the read (a fourth component left out). */
/* character field names from include/include/character_generated.h (hp: health +0x310 plus 0xa, ai_character.h) */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { u8 a : 1, b : 1, c : 1, d : 1, e : 1, f : 1, g : 1, h : 1; } F8;
typedef struct { float x, y, z, w; } V4;
typedef struct { char p[0x30]; u8 hi : 1; u8 lo : 7; char p31[7]; float impact_time; } T;
typedef struct { char p[0xc]; T *arr[1]; } X;
typedef struct { char p[0x14]; float pos_x; char p18[4]; float pos_z; char p20[0x188 - 0x20]; X *skeleton; char p18c[0x198 - 0x18c]; float anim_time; char p19c[0x1ac - 0x19c]; int anim_id; char p1b0[0x224 - 0x1b0]; float ground_y; char p228[0x30c - 0x228]; F8 f30c; } Q;
typedef struct { char p[0x24]; Q *owner; char p28[4]; Q *target; char p30[0x3c - 0x30]; F8 f3c; char p3d[0x44 - 0x3d]; float target_vel_x; char p48[4]; float target_vel_z; char p50[4]; V4 v54; V4 v64; char p74[1]; F8 f75; char p76[0xb0 - 0x76]; float attack_impact_time; char pb4[0xc8 - 0xb4]; u8 aim_mode; u8 default_aim_mode; } O;
extern const float sda2_m6298;
static inline void set4(V4 *v, float x, float y, float z, float w) { v->x = x; v->y = y; v->z = z; v->w = w; }
void fn_80129c44(O *o) {
    float w;
    float w2;
    if (o->f3c.a && (o->target->f30c.c || o->f75.c)) {
        o->f75.b = 1;
        o->f75.c = 1;
        o->aim_mode = o->default_aim_mode;
        return;
    } else {
        Q *e;
        o->f75.c = 0;
        e = o->target;
        if (e != 0) {
            set4(&o->v54, e->pos_x, e->ground_y, e->pos_z, w);
            if (o->f75.d) {
                o->f75.d = o->target->f30c.c != 0;
                return;
            }
            if (o->aim_mode == 2) {
                float f;
                float a, b;
                Q *q = o->owner;
                if (q->f30c.b) {
                    T *t;
                    float k;
                    k = q->anim_time;
                    t = q->skeleton->arr[q->anim_id];
                    if (t->lo == 1) {
                        { float v = t->impact_time; if (v > k) f = v - k;
                        else f = 0.0f; }
                    } else f = 0.0f;
                } else {
                    f = o->attack_impact_time;
                }
                a = o->target_vel_x * f;
                b = o->target_vel_z * f;
                set4(&o->v64, a + o->v54.x, sda2_m6298 + o->v54.y, b + o->v54.z, w2);
            } else {
                o->v64.x = o->v54.x;
                o->v64.y = o->v54.y;
                o->v64.z = o->v54.z;
                o->v64.w = o->v54.w;
            }
            return;
        }
    }
    o->aim_mode = o->default_aim_mode;
}

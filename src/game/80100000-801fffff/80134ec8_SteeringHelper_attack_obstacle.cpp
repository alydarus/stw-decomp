/* 80134ec8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SteeringHelper_attack_obstacle; polished by alydarus (AI-generated: Claude Opus 5.6) */
//CPP
/* character field names from include/include/character_generated.h (hp: health +0x310 plus 0xa, ai_character.h) */
#include "match/ctx.h"
#include "include/shared/character.h"

//CPP
typedef float f32;
typedef unsigned char u8;
#define D10(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3(); virtual void n##4(); virtual void n##5(); virtual void n##6(); virtual void n##7(); virtual void n##8(); virtual void n##9();
struct En { D10(a) D10(b) D10(c) virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual V4 *pos(); };
struct Skeleton { char p[0x12c]; void *attack24; char p130[0x190 - 0x130]; void *attack_destructable; };
struct Fb { char p[0x24c]; Bits8 f24c; };
struct L { char p[0xfc]; Fb *owner; };
struct Ai { char p[0x3c]; Bits8 f3c; };
struct O { char p[0x24]; Character *owner; L *manager; Ai *navigator; char p30[0x50 - 0x30]; Character *target; };
extern f32 sda_m7e38;
extern char *sda_m7538;
extern "C" {
void TargetModule_mark_attack_started(Ai *, int);
void Activities_StartAttackFull(void *, void *, void *, int, int, int);
En *Grid_FindThingNear(char *, V4 *, int, f32);
u8 TargetModule_cancel_attack(Ai *);
void Activities_StartAttackPoint(void *, V4 *, int, int);
}
static inline u8 inl(O *o) { u8 r = 1; Bits8 *f = &o->manager->owner->f24c; if (!f->b2 && !f->b1) r = 0; return r; }
extern "C" u8 SteeringHelper_attack_obstacle(O *o) {
    Character *c = o->owner;
    if (c->flags235.b2 && c->health.dist_sq < 64.0f) {
        f32 mz;
        f32 vy = c->wall_normal.y;
        f32 vx = c->wall_normal.x;
        f32 vz = c->wall_normal.z;
        if (vy > 0.5f) return 0;
        if (c->health.dist_sq < 3.0625f && c->anim.skeleton->attack24 && inl(o)) {
            f32 dy = o->target->pos.y - c->pos.y;
            if (dy > 0.5f && dy < 1.5f) {
                TargetModule_mark_attack_started(o->navigator, 0);
                Activities_StartAttackFull(&o->owner->activity, &o->target->pos, o->target, 0x48, 0, 0);
                return 1;
            }
        }
        {
            f32 t = sda_m7e38;
            V4 p;
            f32 py;
            f32 pz;
            f32 px;
            f32 w;   /* ORIGINAL READS UNSET VALUE: p.w never written before the call (fix for PC port) */
            f32 mx;
            f32 my;
            En *e;
            mx = vx * t;
            my = vy * t;
            mz = vz;
            mz *= t;
            pz = c->pos.z - mz;
            py = c->pos.y - my;
            px = c->pos.x - mx;
            p.w = w;
            p.y = py;
            p.x = px;
            p.z = pz;
            p.y += 0.5f;
            e = Grid_FindThingNear(sda_m7538, &p, 10, 0.5f);
            if (e && o->owner->anim.skeleton->attack_destructable) {
                V4 q;
                if (!inl(o)) {
                    if (o->navigator->f3c.b0) {
                        if (!TargetModule_cancel_attack(o->navigator)) return 0;
                    } else {
                        return 0;
                    }
                }
                q = *e->pos();
                TargetModule_mark_attack_started(o->navigator, 0);
                Activities_StartAttackPoint(&o->owner->activity, &q, 0x61, 0);
                return 1;
            }
        }
    }
    return 0;
}

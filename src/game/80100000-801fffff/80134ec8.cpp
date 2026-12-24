/* 80134ec8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80134ec8; polished by alydarus (AI-generated: Claude Opus 5.6) */
//CPP
/* character field names from include/include/character_generated.h (hp: health +0x310 plus 0xa, ai_character.h) */
#include "match/ctx.h"

//CPP
typedef float f32;
typedef unsigned char u8;
#define D10(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3(); virtual void n##4(); virtual void n##5(); virtual void n##6(); virtual void n##7(); virtual void n##8(); virtual void n##9();
struct V4 { f32 x, y, z, w; };
struct V3 { f32 x, y, z; };
struct Bt { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };
struct En { D10(a) D10(b) D10(c) virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual V4 *pos(); };
struct Sk { char p[0x12c]; void *attack24; char p130[0x190 - 0x130]; void *attack_destructable; };
struct C { char p[0x14]; f32 pos_x, pos_y, pos_z; char p20[0x188 - 0x20]; Sk *skeleton; char p18c[0x1e8 - 0x18c]; f32 wall_normal_x, wall_normal_y, wall_normal_z; char p1f4[0x235 - 0x1f4]; Bt f235;
    char p236[0x24c - 0x236]; char activity[0x320 - 0x24c]; f32 dist_sq; };
struct Fb { char p[0x24c]; Bt f24c; };
struct L { char p[0xfc]; Fb *owner; };
struct Ai { char p[0x3c]; Bt f3c; };
struct Tg { char p[0x14]; V4 pos; };
struct O { char p[0x24]; C *owner; L *manager; Ai *navigator; char p30[0x50 - 0x30]; Tg *target; };
extern f32 sda_m7e38;
extern char *sda_m7538;
extern "C" {
void Navigator_set_flag3c(Ai *, int);
void Activities_StartAttackFull(void *, void *, void *, int, int, int);
En *Grid_FindThingNear(char *, V4 *, int, f32);
u8 fn_8012a358(Ai *);
void Activities_StartAttackPoint(void *, V4 *, int, int);
}
static inline u8 inl(O *o) { u8 r = 1; Bt *f = &o->manager->owner->f24c; if (!f->b2 && !f->b1) r = 0; return r; }
extern "C" u8 fn_80134ec8(O *o) {
    C *c = o->owner;
    if (c->f235.b2 && c->dist_sq < 64.0f) {
        f32 mz;
        f32 vy = c->wall_normal_y;
        f32 vx = c->wall_normal_x;
        f32 vz = c->wall_normal_z;
        if (vy > 0.5f) return 0;
        if (c->dist_sq < 3.0625f && c->skeleton->attack24 && inl(o)) {
            f32 dy = o->target->pos.y - c->pos_y;
            if (dy > 0.5f && dy < 1.5f) {
                Navigator_set_flag3c(o->navigator, 0);
                Activities_StartAttackFull(o->owner->activity, &o->target->pos, o->target, 0x48, 0, 0);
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
            pz = c->pos_z - mz;
            py = c->pos_y - my;
            px = c->pos_x - mx;
            p.w = w;
            p.y = py;
            p.x = px;
            p.z = pz;
            p.y += 0.5f;
            e = Grid_FindThingNear(sda_m7538, &p, 10, 0.5f);
            if (e && o->owner->skeleton->attack_destructable) {
                V4 q;
                if (!inl(o)) {
                    if (o->navigator->f3c.b0) {
                        if (!fn_8012a358(o->navigator)) return 0;
                    } else {
                        return 0;
                    }
                }
                q = *e->pos();
                Navigator_set_flag3c(o->navigator, 0);
                Activities_StartAttackPoint(o->owner->activity, &q, 0x61, 0);
                return 1;
            }
        }
    }
    return 0;
}

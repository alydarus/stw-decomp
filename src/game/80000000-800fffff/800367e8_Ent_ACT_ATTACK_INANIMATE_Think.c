/* Ent_ACT_ATTACK_INANIMATE_Think @ 800367e8  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP - alydarus (AI-generated); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Field names: order_cur, skeleton (character_generated.h); squad_filter (8002eb34 compares both); order_default
   (80044474); walk (800ed910 / 800edea0: walk to a place, last activity id and step); slot_pos, slot_yaw, stand_pos
   (8022f000 fills them, 8022f274 gives the slot back); offset_z, travel (AnimMeta_parse 8003def8); attack1_anim
   (animation 0x31 = ATTACK1 (game_enums.h)). */
/* Class: the loader switch of 80067ad0 sends entity type 99 to 8026d22c, which builds this class (vtable
   8031269c); the Xbox build names type 99 ET_ACT_ATTACK_INANIMATE. Think: slot +0x120, the only activity call of
   80043dc8, whose text is "CHARACTER::think.  Activity has no owning character". */
#include "match/ctx.h"
static inline void s3f_(float *v, float a, float b, float c) { v[0] = a; v[1] = b; v[2] = c; }
typedef unsigned char u8;
typedef struct { float x, y, z; } V3;
typedef struct { float x, y, z, w; } V4;
typedef struct { char p[0x28]; float offset_z; char p2c[0x34 - 0x2c]; float travel; } F;
typedef struct { char p[0xd0]; F *attack1_anim; } G;
typedef struct { u8 r0 : 1; u8 b40 : 1; u8 r1 : 6; char p1[7]; int x8; } S24;
typedef struct { int a; int b; } P2;
typedef struct {
    char p0[0x188]; G *skeleton; char p18c[0x239 - 0x18c];
    u8 r239 : 3; u8 b239_10 : 1; u8 r2391 : 4;
    char p23a[0x24c - 0x23a]; S24 s24c; char p258[0x2d8 - 0x258]; P2 walk;
    char p2e0[0x53c - 0x2e0]; void *order_cur; char p540[0x554 - 0x540]; int order_default;
} E;
typedef struct { char p[0x34]; void *x34; } Q;
typedef struct {
    char p0[0x1c]; u8 r1c : 1; u8 b1c_40 : 1; u8 r1c1 : 6; char p1d[3]; E *owner;
    char p24[0x50 - 0x24]; void *squad_filter; void *target; Q *object; u8 b5c; char p5d[3];
    V3 slot_pos; char p6c[4]; V4 stand_pos; float slot_yaw;
} S;
extern u8 Ent_ACT_ATTACK_INANIMATE_PickTarget(S *);
extern void Entity_trigger_self(S *);
extern void Character_SetOrder(E *, int, int);
extern u8 fn_8022f76c(Q *);
extern void fn_8001e9c0(S24 *, int, int);
extern u8 fn_8022f000(Q *, V3 *, float *, void *);
extern double cos(double);
extern double sin(double);
extern u8 Walk_StepToWaypoint(P2 *, V4 *, int, float);
extern void Activities_StartAttackPoint(S24 *, V3 *, int, int);
static inline int rndi(float x) { return x >= 0.0f ? (int)(x + 0.5f) : (int)(x - 0.5f); }
static inline float wrap(float a, float m) { return a - m * (float)rndi(a / m); }
static inline void fin(S *s) {
    E *e;
    s->b1c_40 = 0;
    e = s->owner;
    if (s->squad_filter != 0) e->b239_10 = 1;
    Entity_trigger_self(s);
    if (s->b1c_40) return;
    if (e->order_cur != s) return;
    Character_SetOrder(e, e->order_default, 1);
}
static inline void mk(v, x, y, z) V3 *v; float x, y, z; { v->x = x; v->y = y; v->z = z; }
static inline float fs(float a) { return cos(a); }
static inline float fc(float a) { return sin(a); }
static inline void rot(V3 *v, float a) {
    float x = v->x;
    float sn = fs(a);
    float cs = sin(a);
    v->x = v->x * sn + v->z * cs;
    v->z = x * -cs + v->z * sn;
}
void Ent_ACT_ATTACK_INANIMATE_Think(S *s) {
    Q *q = s->object;
    if (q == 0) {
        if (s->target == 0 && Ent_ACT_ATTACK_INANIMATE_PickTarget(s)) return;
        fin(s);
        return;
    }
    if (q->x34 == 0) {
        if (fn_8022f76c(q)) {
            if (s->target == 0 && Ent_ACT_ATTACK_INANIMATE_PickTarget(s)) return;
            fin(s);
        } else {
            S24 *p = &s->owner->s24c;
            if (p->b40 && p->x8 != 0x6c) fn_8001e9c0(p, 0x1a, 0);
        }
        return;
    }
    {
        E *e = s->owner;
        float w;
        float h;
        if (!e->s24c.b40) return;
        h = e->skeleton->attack1_anim->travel + e->skeleton->attack1_anim->offset_z;
        if (s->b5c == 0) {
            s->b5c = fn_8022f000(q, &s->slot_pos, &s->slot_yaw, e);
            if (s->b5c != 0) {
                V4 t; V3 *pt;
                float a = wrap(s->slot_yaw, 6.2831855f);
                pt = (V3 *)&t;
                mk(pt, 0.0f, 0.0f, h);
                rot(pt, a);
                s3f_(&s->stand_pos.x, s->slot_pos.x + t.x, s->slot_pos.y + t.y, s->slot_pos.z + t.z);
                s->stand_pos.w = w;
                s->slot_yaw += 3.1415927f;
                { P2 *p = &s->owner->walk; p->a = 0xd3; p->b = 0; }
            } else if (s->target == 0) {
                Ent_ACT_ATTACK_INANIMATE_PickTarget(s);
            } else {
                V4 t; V3 *pt;
                float a = wrap(s->slot_yaw, 6.2831855f);
                pt = (V3 *)&t;
                mk(pt, 0.0f, 0.0f, 5.0f);
                rot(pt, a);
                s3f_(&s->stand_pos.x, s->slot_pos.x + t.x, s->slot_pos.y + t.y, s->slot_pos.z + t.z);
                s->stand_pos.w = w;
            }
        }
        if (s->b5c != 0) {
            if (Walk_StepToWaypoint(&s->owner->walk, &s->stand_pos, 0x10, 1.0f)) {
                Activities_StartAttackPoint(&s->owner->s24c, &s->slot_pos, 0x31, 0);
            }
        } else if (Walk_StepToWaypoint(&s->owner->walk, &s->stand_pos, 0x10, h)) {
            S24 *p = &s->owner->s24c;
            if (p->x8 != 0x6c) fn_8001e9c0(p, 0x1a, 0);
        }
    }
}

/* 80139788 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func AssassinTacticalModule_act; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* character field names from include/include/character_generated.h (hp: health +0x310 plus 0xa, ai_character.h) */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;
typedef struct { union { f32 f; int i; u8 c[8]; } u; u8 is_free; u8 b; u16 pad; int st; int d; } E;
typedef struct { E e[10]; u32 fl; int xcc; char pd[5]; u8 cnt; s8 head; } S;
typedef struct { u8 state; char p1[7]; S s; char pe[0xfc - 0xe0]; Character *owner; char p100[0x118 - 0x100]; f32 frame_time; } B;
typedef struct { char p0[0xc]; u16 frame_count; } G;
typedef struct Skeleton { char p0[0xac]; G *roll_back; G *roll_forward; char pb4[8]; G *leap_back; G *leap_forward; } Skeleton;
typedef struct { char p0[0x24]; Character *owner; char p28[0x60 - 0x28]; int direction; char p64[1]; Bits8 flags65; Bits8 flags66; } D;
typedef struct { u16 p : 10, b5 : 1, q : 5; } F16;
typedef struct { char p0[0x2e]; u16 attack3_flags; char p30[0x50 - 0x30]; f32 attack3_range; char p54[0x78 - 0x54]; f32 attack3_impact_time; } X;
typedef struct { char p0[0x24]; void *owner; char p28[0x3c - 0x28]; Bits8 order_flags; char p3d[0x74 - 0x3d]; Bits8 flags74; char p75[0xac - 0x75]; int attack; f32 attack_impact_time; f32 attack_range_sq; char pb8[0xc8 - 0xb8]; u8 aim_mode; } C;
typedef struct T {
    char p0[0x1c]; int module_index; char p20[8]; B *manager; Character *host; C *navigator; D *steering; char p38[4]; void *target; char p40[0x68 - 0x40];
    f32 group_dist; char p6c[0x74 - 0x6c]; f32 move_timer; char p78[0x84 - 0x78]; f32 forward_travel; f32 back_travel; f32 delay; f32 max_delay; Bits8 flags94; Bits8 flags95; u8 dodge_dir;
} T;
extern char D_803af484[];
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x802fb6c8
   (a pointer table of the same 18 names survived, at 0x80325728) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
extern int sda_m6630;
extern void TacticalModule_move(T *);
extern f32 Rng_float(int *);
extern int Rng_int(int *, int);
extern void SoundEvents_PlayOnCharacter(char *, int, Character *);
extern X *AttackTable_get(void *);
extern void TargetModule_start_attack(C *, int, int);
extern void AnimClip_SumRootMotion(G *, f32 *, int, int);
extern f32 fabsf_ptr(void *);
extern void AssassinTacticalModule_dodge(T *, int, int);
extern void Debug_Printf(const char *, ...);
extern void Debug_FlushPrint_stub(void);
static inline void rel(S *o, int st) {
    int i;
    for (i = 0; i < 10; i++) {
        E *e = &o->e[i];
        if (e->is_free == 0 && e->st == st) {
            e->is_free = 1; e->st = 1; e->b = 0;
            o->cnt--;
            break;
        }
    }
}
static inline E *push2(S *s, int st) {
    s8 h, h0;
    s->fl |= st;
    h = s->head;
    h0 = h;
    do {
        E *e = &s->e[h];
        if (e->is_free != 0) {
            e->is_free = 0; e->b = 0; e->d = 0; e->st = st;
            s->cnt++;
            s->head = h + 1;
            if (s->head == 10) s->head = 0;
            return e;
        }
        h++;
        if (h == 10) h = 0;
    } while (h != h0);
    Debug_Printf("+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++Failed to find a message??????\n");
    Debug_FlushPrint_stub();
    return 0;
}
static inline E *push(B *b, int st) {
    S *s = &b->s;
    if (b->s.fl & st) rel(s, st);
    return push2(s, st);
}
static inline void setr(C *c, f32 r, f32 s) {
    c->attack_range_sq = r * r;
    c->attack_impact_time = s;
}
static inline void tick(T *t) {
    t->move_timer -= t->manager->frame_time;
    if (t->target) TacticalModule_move(t);
}
static inline u8 busy(Character *q) {
    u8 r = 1;
    if (!q->activity.data.flags.half.f2) {
        if (!q->activity.data.flags.half.f1) r = 0;
    }
    return r;
}
void AssassinTacticalModule_act(T *t) {
    Character *a;
    u8 r;
    u8 go;
    f32 v[4];
    if (!(t->flags94.b2 || t->flags94.b3 || t->flags94.b5) || !(t->flags94.b6 || t->flags94.b7)) {
        tick(t);
        return;
    }
    a = t->host;
    if (a->state30c.b2) {
        t->flags94.b0 = 1;
        return;
    }
    if (a->state30c.b1) {
        t->move_timer = 0.0f;
        t->delay = 0.0f;
        return;
    }
    if (t->flags94.b0) {
        t->move_timer = 0.0f;
        t->delay = t->max_delay * Rng_float(&sda_m6630);
        t->flags94.b0 = 0;
        tick(t);
        return;
    }
    if (t->steering->flags66.b3) r = 1;
    else r = t->steering->owner->path.has_goal;
    if (r) {
        tick(t);
        return;
    }
    if (a->state30c.b0) {
        C *c;
        X *x;
        E *e;
        if (a->activity.data.id != 0x3e) return;
        if (a->anim.clip_id != 0xa0 && a->anim.clip_id != 0x9f) return;
        if (!(a->health.dist_sq < 12.25f)) return;
        a->activity.data.flags.half.f1 = 1;
        a->activity.data.flags.half.f4 = 1;
        a->activity.data.flags.half.f11 = 1;
        t->steering->flags65.b6 = 1;
        SoundEvents_PlayOnCharacter(D_803af484, 0x84, t->host);
        c = t->navigator;
        c->attack = 0x33;
        x = AttackTable_get(c->owner);
        setr(c, x->attack3_range, x->attack3_impact_time);
        c->order_flags.b3 = 1;
        c->aim_mode = 1;
        c->flags74.b7 = (x->attack3_flags >> 5) & 1;
        TargetModule_start_attack(t->navigator, 8, 1);
        e = push(t->manager, 0x800);
        e->u.i = t->module_index;
        e->u.c[4] = 0;
        e->b = 1;
        return;
    }
    t->delay -= t->manager->frame_time;
    if (t->delay > 0.0f || !busy(t->manager->owner)) {
        tick(t);
        return;
    }
    tick(t);
    if (!t->flags95.b0) {
        G *g;
        if (t->flags94.b2) {
            if (t->flags94.b7) g = t->host->anim.skeleton->roll_forward;
            else g = t->host->anim.skeleton->leap_forward;
            AnimClip_SumRootMotion(g, v, 0, g->frame_count - 1);
            t->forward_travel = v[2];
        }
        if (t->flags94.b3) {
            if (t->flags94.b7) g = t->host->anim.skeleton->roll_back;
            else g = t->host->anim.skeleton->leap_back;
            AnimClip_SumRootMotion(g, v, 0, g->frame_count - 1);
            t->back_travel = v[2];
        }
        t->flags95.b0 = 1;
    }
    go = 0;
    a = t->host;
    if (a->health.dist_sq > 100.0f) {
        go = t->flags94.b2;
        t->dodge_dir = 0;
    } else if (a->health.dist_sq < 64.0f) {
        f32 dd;
        AttackTable_get(a);
        dd = fabsf_ptr(&t->group_dist) - t->back_travel;
        if (t->flags94.b3 && t->host->health.dist_sq < dd * dd) {
            t->dodge_dir = 3;
            go = 1;
        } else {
            switch (t->steering->direction) {
            case 2:
                t->dodge_dir = 2;
                go = t->flags94.b5;
                break;
            case 1:
                t->dodge_dir = 1;
                go = t->flags94.b5;
                break;
            case 0:
            case 3: {
                f32 ds = t->forward_travel + fabsf_ptr(&t->group_dist);
                if (t->flags94.b2 && t->host->health.dist_sq > ds * ds) {
                    t->dodge_dir = 0;
                    go = 1;
                } else {
                    go = t->flags94.b5;
                    if (Rng_float(&sda_m6630) > 0.5f) t->dodge_dir = 2;
                    else t->dodge_dir = 1;
                }
                break;
            }
            }
        }
    }
    if (go) {
        if (t->flags94.b6 && Rng_int(&sda_m6630, 100) < 0x32) AssassinTacticalModule_dodge(t, t->dodge_dir, 0);
        else AssassinTacticalModule_dodge(t, t->dodge_dir, t->flags94.b7);
        return;
    }
    t->delay = t->max_delay * Rng_float(&sda_m6630);
}

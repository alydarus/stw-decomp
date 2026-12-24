/* 8013ad08 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8013ad08 */
//CPP
/* character field names from include/include/character_generated.h (hp: health +0x310 plus 0xa, ai_character.h) */
#include "match/ctx.h"


// 8013ad08: fireball-thrower AI state machine (cases 0..0xd), posting 0x100000 ring messages to the manager at o->x28 + 8.
// maxhp(e) >> 1 is the "below half health" accessor idiom of the exact clean sibling 8014aa84 (most(owner) >> 1).
// Case 6 writes its post out with the cancel counter set to 0 before the flag is cleared, the order of the exact siblings
// 80125638, 801257d0, 8012a358 and 801271a0 (counter = 0; flag clears; cancel loop; post). The DOL shows that order by the
// counter's register, r4 (8013b1e4, 8013b224): all four siblings also stop matching when the counter is set in the loop header.
extern "C" {
#include "match/B/ringm.h"
}
typedef unsigned char u8;
typedef struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; } F8;
struct V4 { float x, y, z, w; };
struct MI { char p0[4]; int x4; char p8[0x624 - 8]; u8 b[16]; };
struct M44 { float m[4][4]; };
struct P310 { char p0[0x52]; short x52; };
struct C0 { char p0[0x1a]; short power; };
struct E {
    char p0[0x14]; float x, y, z; char p20[0xc0 - 0x20]; C0 *power; char pc4[0x188 - 0xc4]; MI *skeleton; M44 *bone_matrices;
    char p190[0x24c - 0x190]; char x24c[0x30c - 0x24c]; F8 state30c; char p30d[3]; P310 *x310; char p314[0x31a - 0x314]; short hp;
    char p31c[0x320 - 0x31c]; float x320; char p324[0x5cc - 0x324]; int x5cc;
};
struct G { char p[0x24c]; F8 x24c; };
struct M { char p0[0xd0]; u32 xd0; char pd4[0xfc - 0xd4]; G *xfc; char p100[0x118 - 0x100]; float x118; char p11c[0x128 - 0x11c]; F8 x128; };
struct X { char p0[0x54]; float x54, x58, x5c; };
struct Z { char p0[0x310]; float *x310; };
struct Y { char p0[0x24]; Z *x24; char p28[0x65 - 0x28]; F8 x65; char p66[0x70 - 0x66]; float x70; float x74; };
struct W { char p0[0x310]; char x310[4]; };
struct T {
    virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9();
    virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19();
    virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29();
    virtual void d30(); virtual void d31(); virtual void d32(); virtual void d33(); virtual void d34(); virtual void d35(); virtual V4 *get();
};
struct O {
    char p0[0x28]; M *x28; E *x2c; X *x30; Y *x34; char p38[4]; W *x3c; char p40[0x74 - 0x40]; float x74; char p78[0x84 - 0x78];
    float x84; float x88; int x8c; float x90; T *x94[5]; int xa8[5]; u8 xbc; u8 xbd; u8 xbe; F8 xbf;
};
extern "C" {
extern char D_802fb6c8[];
extern char D_803c76ec[];
extern M44 D_803a8578;
extern char D_80448bc0[];
void fn_801374a0(O *);
float Fireballs_FarthestDistanceSq(void *, E *, W *, void *);
void Tactics_NotifyNearbyLeaders(void *, E *, float);
void Activities_StartPowerAttackRadialAxe(void *);
void fn_80136414(Y *, V4 *, V4 *, int);
void Stop__10MoveModuleFv(Y *);
void fn_802556a0(void *, int);
void Activities_StartFireThrowTwoPart(void *, int);
void Navigator_set_flag3c(X *, int);
void PowerState_spend_rage(C0 *, int);
void Fireballs_LaunchStationary(void *, V4 *, E *);
void Activities_StartFireThrow(void *, W *);
}

static inline void Tick(O *o) {
    o->x74 -= o->x28->x118;
    if (o->x3c) fn_801374a0(o);
}
static inline u8 Gone(G *g) {
    u8 b = 1;
    if (!g->x24c.a2) {
        if (!g->x24c.a1) b = 0;
    }
    return b;
}
static inline void Score(float &d, E *e, V4 *p, float dx, float dy, float dz) {
    float qy = e->y - p->y;
    float qz = e->z - p->z;
    float qx = e->x - p->x;
    d = qx * qx + qz * qz;
    d *= 1.0f + (dx * qx + dy * qy + dz * qz);
}
static inline V4 *Cur(O *o) { return o->x94[o->xbd]->get(); }
static inline void Steer(O *o) {
    fn_80136414(o->x34, Cur(o), Cur(o), 0);
    o->x34->x70 = 0.15f;
}
static inline void Hold(O *o) {
    Stop__10MoveModuleFv(o->x34);
    o->x34->x65.a6 = 1;
}
static inline M44 *Bone(E *e, int k) {
    u8 i;
    if (e->skeleton == 0) return &D_803a8578;
    i = e->skeleton->b[k];
    if (i >= e->skeleton->x4) i = e->skeleton->b[0];
    return &e->bone_matrices[i];
}
static inline void Pos(V4 *v, M44 *m) {
    float z = m->m[2][3];
    float y = m->m[1][3];
    float x = m->m[0][3];
    v->x = x;
    v->y = y;
    v->z = z;
}
static inline void Cancel(struct Ring *r, int type) {
    int k;
    for (k = 0; k < 10; k++) {
        struct Slot *t = &r->slot[k];
        if (t->isfree == 0 && t->type == type) { t->isfree = 1; t->type = 1; t->flag = 0; r->live -= 1; break; }
    }
}
static inline struct Slot *Post(struct Ring *r, int type) {
    s8 i; s8 st; struct Slot *s;
    r->pending |= type;
    i = r->write; st = i;
    do {
        s = &r->slot[i];
        if (s->isfree != 0) {
            s->isfree = 0; s->flag = 0; s->listeners = 0; s->type = type;
            r->live += 1; r->write = i + 1; if (r->write == 10) r->write = 0;
            return s;
        }
        i += 1; if (i == 10) i = 0;
    } while (i != st);
    { const char *msg = D_802fb6c8 + 0x172; Debug_Printf(msg); fn_8007bb7c(); }
    return 0;
}
static inline struct Slot *Send(struct Ring *r, int type) {
    if (r->pending & type) Cancel(r, type);
    return Post(r, type);
}
static inline void Tell(O *o, int v) {
    struct Slot *s = Send((struct Ring *)((char *)o->x28 + 8), 0x100000);
    *(int *)&s->arg = v;
    s->sender = 3;
    s->flag = 1;
}
static inline short maxhp(E *e) { return e->x310->x52; } /* as most() in 8014aa84 */
extern "C" void fn_8013ad08(O *o) {
    /* ORIGINAL READS UNSET VALUE: w is never written; stored as q.w (DOL stores an unset float; fix for PC port) */
    float w;
    if (!o->x3c) {
        if (o->x8c != 0) {
            o->x8c = 0;
            o->x2c->x5cc = 0;
        }
        Tick(o);
        return;
    }
    if (!o->xbc && o->x8c > 2) {
        o->x8c = 0;
        o->x2c->x5cc = 0;
    }
    if (o->xbf.a0) {
        char buf[4];
        float d = Fireballs_FarthestDistanceSq(D_803c76ec + 0x9c8, o->x2c, o->x3c, buf);
        if (d < 0.0f) {
            o->xbf.a0 = 0;
        } else if (d < 100.0f) {
            o->xbf.a0 = 0;
            Tactics_NotifyNearbyLeaders(o->x3c->x310, o->x2c, 36.0f);
        }
    }
    switch (o->x8c) {
    case 0:
        if (o->xbc && o->x2c->hp < (maxhp(o->x2c) >> 1)) {
            if (o->x84 > o->x90) {
                if (o->xbf.a1) {
                    o->x8c = 3;
                } else {
                    o->x8c = 1;
                }
            }
        } else if (o->x84 >= o->x90) {
            o->x8c = 1;
        }
    case 3:
        Tick(o);
        break;
    case 1:
        Tick(o);
        if (Gone(o->x28->xfc) && o->x2c->x320 < 64.0f) {
            Activities_StartPowerAttackRadialAxe(o->x2c->x24c);
            o->x84 = 0.0f;
            o->x8c = 2;
            o->xbf.a1 = 1;
        }
        break;
    case 2:
        o->x84 = 0.0f;
        if (Gone(o->x28->xfc) || o->x2c->state30c.a0) {
            o->x8c = 0;
        }
        break;
    case 4:
        {
            E *e;
            X *x;
            V4 *p;
            u8 i;
            float dx, dy, dz;
            float best;
            o->xbd = 0;
            x = o->x30;
            e = o->x2c;
            dz = e->z - x->x5c;
            dy = e->y - x->x58;
            dx = e->x - x->x54;
            p = o->x94[0]->get();
            Score(best, o->x2c, p, dx, dy, dz);
            for (i = 1; i < o->xbc; i ++) {
                float d;
                p = o->x94[i]->get();
                Score(d, o->x2c, p, dx, dy, dz);
                if (d < best) {
                    best = d;
                    o->xbd = i;
                }
            }
            o->x8c = 5;
            o->x84 = 0.0f;
            Steer(o);
            o->xbe = 0;
            break;
        }
    case 6:
        Steer(o);
        o->x88 = 0.0f;
        o->x8c = 5;
        {
            int k = 0;
            struct Ring *r;
            struct Slot *s;
            o->x28->x128.a5 = 0;
            r = (struct Ring *)((char *)o->x28 + 8);
            if (r->pending & 0x100000) {
                for (; k < 10; k++) {
                    struct Slot *t = &r->slot[k];
                    if (t->isfree == 0 && t->type == 0x100000) { t->isfree = 1; t->type = 1; t->flag = 0; r->live -= 1; break; }
                }
            }
            s = Post(r, 0x100000);
            *(int *)&s->arg = 1;
            s->sender = 3;
            s->flag = 1;
        }
    case 5:
        {
            V4 *p = Cur(o);
            float dz = o->x2c->z - p->z;
            float dx = o->x2c->x - p->x;
            if (dx * dx + dz * dz <= 0.040000003f) {
                Tell(o, 0);
                o->x8c = 7;
                o->x84 = 0.0f;
                o->x34->x74 = 5.5f;
            }
            Steer(o);
            break;
        }
    case 7:
        Steer(o);
        o->x88 += o->x28->x118;
        if (o->xbe >= 4) {
            Tell(o, 0);
            o->x8c = 0;
            o->x84 = 0.0f;
            o->x34->x74 = *o->x34->x24->x310;
        } else {
            if (Gone(o->x28->xfc)) {
                Tell(o, 1);
                o->x8c = 8;
                o->xbf.a1 = 0;
                Activities_StartFireThrowTwoPart(o->x2c->x24c, o->xa8[o->xbd]);
                Navigator_set_flag3c(o->x30, 1);
                o->x88 = 0.0f;
                o->x28->x128.a5 = 1;
            }
        }
        break;
    case 8:
        Hold(o);
        fn_802556a0(D_80448bc0, 1);
        if (o->x2c->x5cc != 0) {
            o->x8c = 9;
            o->x88 = 0.0f;
        }
        if (o->x28->xfc->x24c.a2) {
            Debug_Printf(D_802fb6c8 + 0x1f2);
            o->x8c = 6;
        }
        break;
    case 9:
        {
            C0 *c;
            E *e;
            Hold(o);
            o->x88 += o->x28->x118;
            c = o->x2c->power;
            if (c) {
                PowerState_spend_rage(c, c->power);
            }
            e = o->x2c;
            if (e->state30c.a0) {
                V4 q;
                Pos(&q, Bone(o->x2c, 9));
                q.w = w;
                Fireballs_LaunchStationary(D_803c76ec + 0x9c8, &q, o->x2c);
                o->x8c = 0xd;
                o->x2c->x5cc = 0;
            }
            if (o->x28->xfc->x24c.a2) {
                Activities_StartFireThrow(o->x2c->x24c, o->x3c);
                o->x8c = 0xb;
            }
            break;
        }
    case 0xb:
        {
            E *e;
            Hold(o);
            e = o->x2c;
            if (e->x5cc == 0) {
                o->xbf.a0 = 1;
                o->x8c = 0xc;
                fn_802556a0(D_80448bc0, 0);
            } else if (e->state30c.a0) {
                V4 q;
                Pos(&q, Bone(o->x2c, 9));
                q.w = w;
                Fireballs_LaunchStationary(D_803c76ec + 0x9c8, &q, o->x2c);
                o->x8c = 0xd;
                o->x2c->x5cc = 0;
            }
            if (o->x28->xfc->x24c.a2) {
                o->x8c = 6;
            }
            break;
        }
    case 0xc:
        Hold(o);
        if (o->x28->xfc->x24c.a2) {
            o->xbe++;
            o->x8c = 6;
        }
        break;
    case 0xd:
        {
            M *m;
            Hold(o);
            fn_802556a0(D_80448bc0, 0);
            m = o->x28;
            if (m->xfc->x24c.a2) {
                m->x128.a5 = 0;
                Tell(o, 0);
            o->x8c = 0;
                o->x84 = 0.0f;
                o->x34->x74 = *o->x34->x24->x310;
            }
            break;
        }
    }
}

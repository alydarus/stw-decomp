/* 8002ff3c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8002ff3c */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef float f32;
typedef struct V4 { f32 x, y, z, w; } V4;
struct O {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual V4 *f98();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual f32 fa8();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual u8 fd8();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual O *fe8();
};

typedef struct BF { u8 f0 : 1, f1 : 1, f2 : 1, f3 : 1, f4 : 1, f5 : 1, f6 : 1, f7 : 1; } BF;
struct S;
typedef struct G {
    char p0[0x239]; BF b239;
    char p23a[0x24c - 0x23a]; BF b24c;
    char p24d[0x2d8 - 0x24d]; int x2d8; int x2dc;
    char p2e0[0x308 - 0x2e0]; BF b308;
    char p309[0x53c - 0x309]; struct S *x53c;
    char p540[0x554 - 0x540]; int x554;
    char p558[0x588 - 0x558]; int *x588;
    char p58c[4]; f32 *x590;
    char p594[4]; int x598;
} G;
typedef struct S {
    char p0[0x1c]; BF b1c;
    char p1d[0x20 - 0x1d]; G *x20;
    char p24[0x50 - 0x24]; void *x50; f32 x54; f32 x58; int x5c; int x60; O *x64; O *x68; int x6c; int x70;
    u8 b74; char p75[3];
    V4 x78; f32 x88;
} S;
extern char D_8035b330[];
extern f32 D_80360434[];
extern int sda_m7030;
extern const f32 sda2_m7c70, sda2_m7c78;
extern "C" O *EntityManager_get_entity_mapped(char *, int);
extern "C" void fn_80030330(S *);
extern "C" u8 fn_800ed910__4WalkFP2V3biif(int *, V4 *, f32, int, int, int);
extern "C" void fn_800ed2ec(int *, G *, O *, O *);
extern "C" void fn_80048e18(G *, int);
extern "C" void Entity_trigger_self(S *);
extern "C" void fn_800440ec(G *, int, int);
extern "C" u8 attacker_in_front_of(G *, int, f32);
extern "C" void Character_notify_ai_of_hit(G *, int, int);
static inline u8 chk(G *g)
{
    if (g->x598 == 0) return 0;
    if (*g->x590 < sda2_m7c78) return 1;
    return attacker_in_front_of(g, *g->x588, sda2_m7c70);
}
extern "C" void fn_8002ff3c(S *s)
{
    u8 act = 0;
    G *g = s->x20;
    u8 r;
    if (g->b24c.f2 || g->b24c.f1) act = 1;
    if (!act) return;
    if (s->x5c == 0) {
        g->x2d8 = 0xd3;
        g->x2dc = 0;
        if (s->x64 == 0) {
            s->x64 = EntityManager_get_entity_mapped(D_8035b330, s->x60);
            s->x68 = s->x64->fe8();
            {
                V4 *p = s->x64->f98();
                s->x78.x = p->x;
                s->x78.y = p->y;
                s->x78.z = p->z;
                s->x78.w = p->w;
            }
            s->x88 = s->x64->fa8();
        }
        if (s->x64 != 0) {
            fn_80030330(s);
            s->x5c = 1;
            if (s->x68) r = s->x68->fd8(); else r = 1;
            if (!r) {
                s->x20->b308.f4 = 1;
                s->x20->b308.f5 = 0;
            } else {
                s->x20->b308.f4 = 0;
                s->x20->b308.f5 = 1;
            }
        } else {
            s->x5c = 5;
        }
    }
    if (s->x5c == 1) {
        if (fn_800ed910__4WalkFP2V3biif(&s->x20->x2d8, &s->x78, s->x88, sda2_m7c70 == s->x54, s->x6c, s->x70))
            s->x5c = 2;
    }
    if (s->x5c == 2) {
        if (s->x54 > sda2_m7c70 && s->x58 < s->x54)
            s->x58 += D_80360434[1];
        else
            s->x5c = 3;
    }
    if (s->x5c == 3) {
        fn_800ed2ec(&sda_m7030, s->x20, s->x64, s->x68);
        s->x5c = 4;
    }
    if (s->x5c == 4) {
        if (s->x68) r = s->x68->fd8(); else r = 1;
        if (!r) {
            s->x64 = s->x68;
            s->x68 = s->x64->fe8();
            {
                V4 *p = s->x64->f98();
                s->x78.x = p->x;
                s->x78.y = p->y;
                s->x78.z = p->z;
                s->x78.w = p->w;
            }
            s->x88 = s->x64->fa8();
            s->x5c = 0;
        } else {
            if (sda2_m7c70 != s->x54) fn_80048e18(s->x20, s->x70);
            s->x5c = 5;
        }
    }
    if (s->x5c == 5) {
        G *h;
        s->b1c.f1 = 0;
        h = s->x20;
        if (s->x50 != 0) h->b239.f3 = 1;
        Entity_trigger_self(s);
        if (!s->b1c.f1 && h->x53c == s) fn_800440ec(h, h->x554, 1);
    } else if (s->b74) {
        g = s->x20;
        if (g->x598 != 0) {
            if (*g->x590 < sda2_m7c78 || attacker_in_front_of(g, *g->x588, sda2_m7c70))
                Character_notify_ai_of_hit(s->x20, *s->x20->x588, 0);
        }
    }
}

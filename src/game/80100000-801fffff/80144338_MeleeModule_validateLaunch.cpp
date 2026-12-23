/* MeleeModule_validateLaunch @ 80144338 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N2 hand)  */
/* battle stats field names from include/include/battlestats_generated.h */
/* character field names from include/include/character_generated.h (hp: health +0x310 plus 0xa, ai_character.h) */
#include "match/ctx.h"
struct Bits { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };
struct TAB { char pad0[0x2a]; u16 info[11]; char pad40[8]; f32 range[10]; f32 impact[10]; };
struct Npc { char pad[0x234]; Bits flags234; char pad235[5]; Bits flags23a; char pad23b[0x564 - 0x23b]; u32 x564; char pad568[4]; Bits x56c; char pad56d[0x5d1 - 0x56d]; Bits x5d1; };
struct Unit { char pad[0x4fb]; u8 x4fb; };
struct Nav { char pad0[0x24]; char *p24; char pad28[4]; void *host; char pad30[0x40 - 0x30]; char x40[0x10]; Npc *npc; char pad54[0x65 - 0x54]; Bits x65; Bits x66; };
struct Stats { char pad[0x18]; f32 min_impact_time_diff; char pad1c[0x79 - 0x1c]; Bits x79; };
struct Host { char pad[0x310]; Stats *st; char pad314[0x320 - 0x314]; f32 x320; char pad324[0x350 - 0x324]; u8 x350; char pad351[0x580 - 0x351]; s32 x580; };
struct Tgt { char pad[0x334]; f32 x334; char pad338[0x350 - 0x338]; u8 x350; };
struct Rec { char pad0[0x3c]; Bits x3c; char pad3d[0x74 - 0x3d]; Bits x74; char pad75[0xac - 0x75]; s32 fac; f32 xb0; f32 xb4; char pad_b8[0xc8 - 0xb8]; s8 xc8; };
struct Mgr { char pad[0x118]; f32 x118; };
struct Mod {
    char pad0[0x28]; Mgr *mgr; Host *host; Rec *rec; Nav *nav; char pad38[4]; Tgt *tgt; char pad40[0x4c - 0x40]; f32 x4c; char pad50[4]; f32 x54;
    char pad58[0x70 - 0x58]; u8 accept; char pad71[7]; u8 state; Bits x79; s8 x7a; u8 cur; s32 x7c; f32 x80; f32 x84; f32 x88; char pad8c[4]; s32 x90;
};
extern char sda13_m6630;
extern "C" {
void fn_8008c880(void *, void *, void *);
TAB *AttackTable_get(Host *, f32);
void fn_80127174(void *);
void fn_80142738(Mod *, int, f32, f32);
void fn_80143e74(Mod *, int);
int fn_80144774(Rec *);
u8 fn_801448c0(Mod *, u8, f32);
u8 fn_80144a10(Mod *);
f32 Rng_float(char *);
}
static inline u16 Info(TAB *t, u32 c) { u16 *p = (u16 *)t; return p[c + 0x15]; }
static inline void ResetSel(Mod *m) {
    if (m->state != 0) {
        m->x7a = 0;
        m->cur = 0;
        m->x79.b4 = 0;
        m->x80 = 1.0e30f;
        m->state = 0;
        m->x7c = 0;
    }
}
extern "C" int MeleeModule_validateLaunch(Mod *m, f32 now) {
    u32 cur = m->cur;
    f32 rangeSq;
    f32 o;
    f32 junk;
    u8 cls;
    if (fn_801448c0(m, (Info(AttackTable_get(m->host, now), cur) >> 5) & 1, m->x88) == 0) {
        f32 v, s;
        if (m->x84 < 2.20000005f) {
            fn_80143e74(m, 1);
        }
        ResetSel(m);
        m->x90 = 0;
        {
            Tgt *t = m->tgt;
            f32 k = 0.100000001f;
            v = k * (f32)m->host->x350;
            if (t != 0 && t->x334 > k * (f32)t->x350) {
                v = 1.0f;
            }
        }
        s = v * Rng_float(&sda13_m6630);
        { f32 z = 0.0f; m->x4c = 0.5f * s + z; }
        m->x4c = 0.5f * v + m->x4c;
        fn_80142738(m, 3, 0.5f, s);
        return 0;
    }
    if (m->state == 3 && fn_80144a10(m) == 0) {
        return 0;
    }
    o = m->x54;
    m->x54 = o + m->mgr->x118;
    {
        u8 neg = m->x79.b3;
        TAB *tab = AttackTable_get(m->host, o);
        Rec *r = m->rec;
        s32 sel = m->cur + 0x31;
        s32 idx;
        r->fac = sel;
        if (neg != 0) {
            r->xc8 = 2;
        } else {
            r->xc8 = 1;
        }
        idx = sel - 0x31;
        f32 rg = ((f32 *)tab)[idx + 0x12];
        f32 im = ((f32 *)tab)[idx + 0x1c];
        r->xb4 = rg * rg;
        r->xb0 = im;
        r->x3c.b3 = 1;
        r->x74.b7 = (Info(tab, idx) >> 5) & 1;
    }
    cls = fn_80144774(m->rec);
    if (cls == 8) {
        Nav *n = m->nav;
        u8 v4;
        n->x65.b0 = 1;
        n->x65.b1 = 1;
        if (n->x66.b3) {
            v4 = 1;
        } else {
            v4 = ((Unit *)n->p24)->x4fb;
        }
        if (v4 == 0) {
            Npc *p;
            char *a2 = n->x40;
            n->x66.b3 = 0;
            n->x66.b2 = 0;
            p = n->npc;
            if (p != 0 && p->flags23a.b3) {
                n->x66.b2 = 1;
                fn_80127174(n->host);
            } else if (p != 0 && p->flags234.b0) {
                u8 c = 0;
                if (p->x564 != 0 && !p->x56c.b2) {
                    c = 1;
                }
                if (c == 0 && !p->x5d1.b2) {
                    n->x66.b3 = 1;
                } else {
                    goto blk31;
                }
            } else {
            blk31:
                if (p != 0) {
                    fn_8008c880(n->p24 + 0x450, a2, p);
                }
            }
        }
        return 0;
    }
    if (cls == 2) {
        f32 d = 2.0f + m->x84;
        rangeSq = m->host->x320;
        if (rangeSq > d * d) {
            m->nav->x65.b5 = 1;
        }
    } else {
        m->nav->x65.b5 = 0;
    }
    {
        Host *h = m->host;
        if (h->st->x79.b6 && h->x580 >= 4) {
            u32 c2 = m->cur;
            if ((Info(((TAB *(*)(Host *))AttackTable_get)(h), c2) & 0x40) == 0x40) {
                cls = 4;
            }
        }
    }
    if (cls & m->accept) {
        return 1;
    }
    if (m->x54 > 0.5f) {
        ResetSel(m);
        m->x90 = 0;
        m->x54 = 0.0f;
    }
    return 0;
}

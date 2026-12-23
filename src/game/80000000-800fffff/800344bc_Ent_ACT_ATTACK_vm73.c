/* Ent_ACT_ATTACK_vm73 @ 800344bc  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP - alydarus (AI-generated); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Class: the loader switch of 80067ad0 sends entity type 9 to 80269acc, which builds this class (vtable 80312fb0);
   the Xbox build names type 9 ET_ACT_ATTACK. vm73: slot +0x124 of that vtable. */
#include "match/ctx.h"
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef struct B8 { u8 b0:1, b1:1, b2:1, b3:1, b4:1, b5:1, b6:1, b7:1; } B8;
typedef struct E { u32 x0; int x4; u8 x8; u8 x9; char pa[2]; u32 xc; u32 x10; } E;
typedef struct Q { E e[10]; u32 xc8; u32 xcc; u32 xd0; s8 cur; u8 cnt; s8 start; } Q;
typedef struct H { char p0[6]; u16 x6; } H;
typedef struct G { char p0[8]; H *x8; } G;
typedef struct K { char p0[0x352]; B8 x352; } K;
typedef struct P { char p0[0x24]; K *x24; char *x28; u32 x2c; char p30[0x74 - 0x30]; B8 x74; char p75[0x80 - 0x75]; int x80; int x84; char p88[0xa4 - 0x88]; int xa4; } P;
typedef struct L { char p0[0x78]; int x78; } L;
typedef struct C { char p0[0x104]; P *x104; L *x108; } C;
typedef struct A { char p0[0xc4]; int xc4; char pc8[0x548 - 0xc8]; C *x548; } A;
typedef struct R { char p0[0x30]; int x30; } R;
typedef struct O { char p0[0x20]; A *x20; void *x24; char p28[0x54 - 0x28]; int x54; int x58; int x5c; u32 x60; char p64[4]; int x68; int x6c; } O;
extern G D_80358f58;
extern char D_8035b330[];
extern H *sda_m7708;
extern char D_802dfbd0[];
extern R *EntityManager_get_entity_mapped(char *, int);
extern void fn_8007bad8(char *, ...);
extern void fn_8007bb7c(void);
extern void fn_800e786c(C *, int, int, int);
extern void fn_800e7890(C *, u32, int, int);
extern void f__10X_800e7c18Fii(C *, int, int);

static inline E *alloc(Q *q) {
    s8 c = q->start;
    s8 orig = c;
    do {
        E *e = &q->e[c];
        if (e->x8) {
            e->x8 = 0;
            e->x9 = 0;
            e->x10 = 0;
            e->xc = 0x800000;
            q->cnt++;
            q->start = c + 1;
            if (q->start == 10) q->start = 0;
            return e;
        }
        if (++c == 10) c = 0;
    } while (c != orig);
    fn_8007bad8(D_802dfbd0 + 0x198);
    fn_8007bb7c();
    return 0;
}

void Ent_ACT_ATTACK_vm73(O *o) {
    int st;
    P *p;
    C *ch;
    ch = o->x20->x548;
    if (o->x58 == 0) {
        o->x58 = 3;
        o->x54 = D_80358f58.x8->x6;
    }
    if (!ch) return;
    if (o->x58 == 4) o->x60 = EntityManager_get_entity_mapped(D_8035b330, o->x54)->x30;
    if (o->x20->xc4 == 0xe || o->x20->xc4 == 0xf || o->x20->xc4 == 0x4e || o->x20->xc4 == 0x37) {
        if (o->x58 == 1 && !o->x24) {
            o->x58 = 2;
            o->x54 = sda_m7708->x6;
        } else if (o->x58 == 2 && !o->x24) {
            o->x54 = sda_m7708->x6;
        }
    }
    p = ch->x104;
    st = o->x58;
    if (p->x2c && p->xa4 != st) {
        Q *q = (Q *)(p->x28 + 8);
        E *e;
        if (q->xc8 & 0x800000) {
            int i;
            for (i = 0; i < 10; i++) {
                E *f = &q->e[i];
                if (!f->x8 && f->xc == 0x800000) {
                    f->x8 = 1;
                    f->xc = 1;
                    f->x9 = 0;
                    q->cnt--;
                    break;
                }
            }
        }
        q->xc8 |= 0x800000;
        e = alloc(q);
        e->x0 = p->x2c;
        e->x4 = 2;
        e->x9 = 1;
    }
    p->xa4 = st;
    if (st != 2) p->x80 = 0;
    if (st == 0 || st == 3) p->x24->x352.b4 = 0;
    else p->x24->x352.b4 = 1;
    if (o->x58 != 2) {
        if (o->x58 != 4) {
            fn_800e786c(ch, o->x54, 0, 1);
        } else if (o->x60) {
            fn_800e7890(ch, o->x60, 0, 1);
        }
    } else {
        P *p2 = ch->x104;
        p2->x84 = o->x54;
        p2->x80 = 0;
    }
    f__10X_800e7c18Fii(ch, o->x68, o->x6c);
    if (o->x58 == 3) {
        P *p3 = ch->x104;
        p3->x74.b1 = 0;
        p3->x74.b2 = 0;
    }
    switch (o->x5c) {
    case 0:
        ch->x108->x78 = 1;
        break;
    case 1:
        ch->x108->x78 = 1;
        break;
    case 2:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
        break;
    default:
        ch->x108->x78 = 1;
        break;
    }
}

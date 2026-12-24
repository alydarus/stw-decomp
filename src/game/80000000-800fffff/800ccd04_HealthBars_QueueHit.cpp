/* 800ccd04 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func HealthBars_QueueHit */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

extern "C" {
typedef unsigned char u8;
typedef struct {
short x, y;
} Pt;
typedef struct {
char p[4];
Pt pos;
} G;
typedef struct {
char p[0x70];
u8 alliance_group;
} T8;
typedef struct {
void **vt;
char p[0xc4 - 4];
int kind;
T8 *spawner;
} Tg;
typedef struct {
void **vt;
} Ob;
typedef struct {
Ob *obj;
int a;
int b;
int c;
char text[0x100];
int sel;
u8 col;
} Ent;
typedef struct {
char p[0x38];
Pt pos;
} Sub;
typedef struct {
    char p0[0x80];
Ob *target_object;
char p84[0xc8 - 0x84];
u8 bc8;
char pc9[0x218 - 0xc9];
u8 b218;
    char p219[0x368 - 0x219];
u8 b368;
char p369[0x4b8 - 0x369];
u8 b4b8;
char p4b9[0x608 - 0x4b9];
u8 b608;
    char p609[0x714 - 0x609];
Sub sub;
char p750[0x864 - 0x750];
    Ob *objects[5];
u8 start;
u8 cnt;
char p87a[2];
Ent ent[5];
} Hud;
extern G D_8038d1b4[];
extern Character *sda_m7708;
extern unsigned int D_8038ca98[];
extern int sprintf(char *, const char *, ...);
extern void HealthBar_Show(Sub *, const char *, u8, u8, int, int, unsigned int);
extern void Layout__9HealthBarFv(Sub *);
extern void HealthBar_SetHealth(Sub *, unsigned int);
static inline unsigned int mask(int k) {
return D_8038ca98[(u8)k];
}
static inline void setpos(Sub *s, Pt p) {
s->pos.x = p.x;
s->pos.y = p.y;
}
struct VC0 {
virtual void d0();
virtual void d1();
virtual void d2();
virtual void d3();
virtual void d4();
virtual void d5();
virtual void d6();
virtual void d7();
virtual void d8();
virtual void d9();
virtual void d10();
virtual void d11();
virtual void d12();
virtual void d13();
virtual void d14();
virtual void d15();
virtual void d16();
virtual void d17();
virtual void d18();
virtual void d19();
virtual void d20();
virtual void d21();
virtual void d22();
virtual void d23();
virtual void d24();
virtual void d25();
virtual void d26();
virtual void d27();
virtual void d28();
virtual void d29();
virtual void d30();
virtual void d31();
virtual void d32();
virtual void d33();
virtual void d34();
virtual void d35();
virtual void d36();
virtual void d37();
virtual void d38();
virtual void d39();
virtual void d40();
virtual void d41();
virtual Tg * f();
};
struct VC1 {
virtual void d0();
virtual void d1();
virtual void d2();
virtual void d3();
virtual void d4();
virtual void d5();
virtual void d6();
virtual void d7();
virtual void d8();
virtual void d9();
virtual void d10();
virtual void d11();
virtual void d12();
virtual void d13();
virtual void d14();
virtual void d15();
virtual void d16();
virtual void d17();
virtual void d18();
virtual void d19();
virtual void d20();
virtual void d21();
virtual void d22();
virtual void d23();
virtual void d24();
virtual void d25();
virtual void d26();
virtual void d27();
virtual void d28();
virtual void d29();
virtual void d30();
virtual void d31();
virtual void d32();
virtual void d33();
virtual void d34();
virtual void d35();
virtual void d36();
virtual void d37();
virtual void d38();
virtual void d39();
virtual void d40();
virtual void d41();
virtual void d42();
virtual void d43();
virtual void d44();
virtual u8 f();
};
void HealthBars_QueueHit(Hud *h, Ob *obj, const char *text, u8 col, int a, int b, unsigned int c) {
    u8 i;
    int sel;
    u8 j;
    Tg *t;
    if (obj == 0) {
        return;
    }
    t = ((VC0 *)(obj))->f();
    if (t) {
        if (t->kind == 0x3f || t->kind == 0x48 || t->kind == 0x1f) {
            return;
        }
    }
    if (obj == h->objects[0] || obj == h->objects[1] || obj == h->objects[2] || obj == h->objects[3] || obj == h->objects[4] || obj == h->target_object) {
        return;
    }
    if (t) {
        if (c) {
            sel = ((VC1 *)(t))->f() ? 1 : 2;
        } else {
            sel = ((1 << t->spawner->alliance_group) & mask(sda_m7708->alliance_group)) ? 2 : 1;
        }
    } else {
        sel = 2;
    }
    if (h->cnt == 0) {
        Pt pos;
        h->ent[(unsigned char)h->start].obj = obj;
        h->ent[(unsigned char)h->start].a = a;
        h->ent[(unsigned char)h->start].b = b;
        h->ent[(unsigned char)h->start].c = c;
        h->ent[(unsigned char)h->start].sel = sel;
        h->ent[(unsigned char)h->start].col = col;
        sprintf(((Ent *)((char *)h->ent + h->start * sizeof(Ent)))->text, text);
        h->cnt++;
        *(int *)&pos = *(int *)&D_8038d1b4[0].pos;
        pos.y += 7.0f;
        if (h->bc8) {
            pos.y += 0x1a;
        }
        if (h->b218) {
            pos.y += 0x1a;
        }
        if (h->b368) {
            pos.y += 0x1a;
        }
        if (h->b4b8) {
            pos.y += 0x1a;
        }
        if (h->b608) {
            pos.y += 0x1a;
        }
        HealthBar_Show(&h->sub, text, sel, col, a, b, c);
        setpos(&h->sub, pos);
        Layout__9HealthBarFv(&h->sub);
        return;
    }
    if (h->ent[(unsigned char)h->start].obj == obj) {
        HealthBar_SetHealth(&h->sub, c);
        return;
    }
    for (i = 1; i < h->cnt; i ++) {
        if (((Ent *)((char *)h->ent + (h->start + 1) * sizeof(Ent)))->obj == obj) {
            ((Ent *)((char *)h->ent + (h->start + 1) * sizeof(Ent)))->c = c;
            return;
        }
    }
    if (h->cnt >= 5) {
        return;
    }
    if (h->start + h->cnt == 5) {
        for (j = 0; j < h->cnt; j ++) {
            Ent *d = (Ent *)((char *)h->ent + j * sizeof(Ent));
            d->obj = ((Ent *)((char *)h->ent + (h->start + j) * sizeof(Ent)))->obj;
            d->a = ((Ent *)((char *)h->ent + (h->start + j) * sizeof(Ent)))->a;
            d->b = ((Ent *)((char *)h->ent + (h->start + j) * sizeof(Ent)))->b;
            d->c = ((Ent *)((char *)h->ent + (h->start + j) * sizeof(Ent)))->c;
            d->sel = ((Ent *)((char *)h->ent + (h->start + j) * sizeof(Ent)))->sel;
            d->col = ((Ent *)((char *)h->ent + (h->start + j) * sizeof(Ent)))->col;
            sprintf(d->text, ((Ent *)((char *)h->ent + (h->start + j) * sizeof(Ent)))->text);
        }
        h->start = 0;
    }
    h->ent[h->start + h->cnt].obj = obj;
    h->ent[h->start + h->cnt].a = a;
    h->ent[h->start + h->cnt].b = b;
    h->ent[h->start + h->cnt].c = c;
    h->ent[h->start + h->cnt].sel = sel;
    h->ent[h->start + h->cnt].col = col;
    sprintf(((Ent *)((char *)h->ent + (h->start + h->cnt) * sizeof(Ent)))->text, text);
    h->cnt++;
}

}

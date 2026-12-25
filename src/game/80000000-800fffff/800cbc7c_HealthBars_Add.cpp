/* 800cbc7c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func HealthBars_Add */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef short s16;
struct Place { s16 x, y; };
/* a health bar with its name */
struct Bar {
    char p0[0x38];
    Place place;
    char p3c[0x44 - 0x3c];
    u8 shown;
    char p45[0x150 - 0x45];
    void MoveTo(Place p);
};
struct Actor {
    virtual void s0();    virtual void s1();    virtual void s2();    virtual void s3();    virtual void s4();    virtual void s5();
    virtual void s6();    virtual void s7();    virtual void s8();    virtual void s9();    virtual void s10();    virtual void s11();
    virtual void s12();    virtual void s13();    virtual void s14();    virtual void s15();    virtual void s16();    virtual void s17();
    virtual void s18();    virtual void s19();    virtual void s20();    virtual void s21();    virtual void s22();    virtual void s23();
    virtual void s24();    virtual void s25();    virtual void s26();    virtual void s27();    virtual void s28();    virtual void s29();
    virtual void s30();    virtual void s31();    virtual void s32();    virtual void s33();    virtual void s34();    virtual void s35();
    virtual void s36();    virtual void s37();    virtual void s38();    virtual void s39();    virtual void s40();    virtual void s41();
    virtual void s42();    virtual void s43();    virtual void s44();    virtual void s45();    virtual void s46();    virtual void s47();
    virtual void s48();    virtual void s49();    virtual void s50();    virtual void s51();    virtual void s52();    virtual void s53();
    virtual void s54();    virtual void s55();    virtual void s56();    virtual void s57();    virtual void s58();    virtual void s59();
    virtual int MaxHealth();
    virtual int Health();
};
enum { BARS = 6, ROW = 26 };
struct HealthBars {
    char p0[0x84];
    Bar bar[BARS];           /* from top to bottom */
    Actor *actor[BARS - 1];
};
struct Layout { int x0; Place top; };
extern "C" {
extern Layout D_8038d1b4[];
u8 Entity_is_enabled_with_parents(Actor *);     /* 1 while the actor and all that belongs to it are alive */
void Layout__9HealthBarFv(Bar *);     /* builds the bar again at its place */
void HealthBar_Show(Bar *, const char *name, int colour, int letter, int high, int low, int value);
void HealthBars_Add(HealthBars *s, Actor *a, int colour, const char *name, int letter);
}
inline void Bar::MoveTo(Place p) {
    place.x = p.x;
    place.y = p.y;
    Layout__9HealthBarFv(this);
}
/* gives the actor the first free bar and moves the ones below it down */
void HealthBars_Add(HealthBars *s, Actor *a, int colour, const char *name, int letter) {
    if (!Entity_is_enabled_with_parents(a)) return;
    if (a == s->actor[0] || a == s->actor[1] || a == s->actor[2] || a == s->actor[3] || a == s->actor[4]) return;
    int health = a->Health();
    if (!health) return;
    Place p = D_8038d1b4[0].top;
    p.y += 7;
    if (!s->bar[0].shown) {
        s->actor[0] = a;
        HealthBar_Show(&s->bar[0], name, colour, letter, a->MaxHealth(), 0, health);
        s->bar[0].MoveTo(p);
        if (s->bar[1].shown) {
            p.y += ROW;
            s->bar[1].MoveTo(p);
        }
        if (s->bar[2].shown) {
            p.y += ROW;
            s->bar[2].MoveTo(p);
        }
        if (s->bar[3].shown) {
            p.y += ROW;
            s->bar[3].MoveTo(p);
        }
        if (s->bar[4].shown) {
            p.y += ROW;
            s->bar[4].MoveTo(p);
        }
        if (s->bar[5].shown) {
            p.y += ROW;
            s->bar[5].MoveTo(p);
        }
    } else if (!s->bar[1].shown) {
        s->actor[1] = a;
        if (s->bar[0].shown) p.y += ROW;
        HealthBar_Show(&s->bar[1], name, colour, letter, a->MaxHealth(), 0, health);
        s->bar[1].MoveTo(p);
        if (s->bar[2].shown) {
            p.y += ROW;
            s->bar[2].MoveTo(p);
        }
        if (s->bar[3].shown) {
            p.y += ROW;
            s->bar[3].MoveTo(p);
        }
        if (s->bar[4].shown) {
            p.y += ROW;
            s->bar[4].MoveTo(p);
        }
        if (s->bar[5].shown) {
            p.y += ROW;
            s->bar[5].MoveTo(p);
        }
    } else if (!s->bar[2].shown) {
        s->actor[2] = a;
        if (s->bar[0].shown) p.y += ROW;
        if (s->bar[1].shown) p.y += ROW;
        HealthBar_Show(&s->bar[2], name, colour, letter, a->MaxHealth(), 0, health);
        s->bar[2].MoveTo(p);
        if (s->bar[3].shown) {
            p.y += ROW;
            s->bar[3].MoveTo(p);
        }
        if (s->bar[4].shown) {
            p.y += ROW;
            s->bar[4].MoveTo(p);
        }
        if (s->bar[5].shown) {
            p.y += ROW;
            s->bar[5].MoveTo(p);
        }
    } else if (!s->bar[3].shown) {
        s->actor[3] = a;
        if (s->bar[0].shown) p.y += ROW;
        if (s->bar[1].shown) p.y += ROW;
        if (s->bar[2].shown) p.y += ROW;
        HealthBar_Show(&s->bar[3], name, colour, letter, a->MaxHealth(), 0, health);
        s->bar[3].MoveTo(p);
        if (s->bar[4].shown) {
            p.y += ROW;
            s->bar[4].MoveTo(p);
        }
        if (s->bar[5].shown) {
            p.y += ROW;
            s->bar[5].MoveTo(p);
        }
    } else if (!s->bar[4].shown) {
        s->actor[4] = a;
        if (s->bar[0].shown) p.y += ROW;
        if (s->bar[1].shown) p.y += ROW;
        if (s->bar[2].shown) p.y += ROW;
        if (s->bar[3].shown) p.y += ROW;
        HealthBar_Show(&s->bar[4], name, colour, letter, a->MaxHealth(), 0, health);
        s->bar[4].MoveTo(p);
        if (s->bar[5].shown) {
            p.y += ROW;
            s->bar[5].MoveTo(p);
        }
    }
}

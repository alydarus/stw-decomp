/* 801d67f8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func reset_user_flags__10Ent_LADDERFv; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Names: the character fields are named as in character_generated.h and health_generated.h. */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned int u32;
struct B { u8 a : 1; u8 b : 1; u8 c : 1; u8 d : 1; u8 e : 1; u8 f : 1; u8 g : 1; u8 h : 1; };
struct P { char p[0xc4]; int char_type; char pc8[0x233 - 0xc8]; B b233; char p234[0x568 - 0x234]; int climb_dir; B b56c; B b56d; };
static inline u8 getE(B *b) { return b->e; }
static inline u8 getB(B *b) { return b->b; }
struct E { P *x0; char p4[4]; B b8; char p9[3]; };
struct Ent_LADDER;
extern "C" u8 fn_801d7c78(Ent_LADDER *, P *);
struct Ent_LADDER {  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39(); virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49(); virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54(); virtual void s55(); virtual void s56(); virtual void s57(); virtual void s58(); virtual void s59(); virtual void s60(); virtual void s61(); virtual void s62(); virtual void s63(); virtual void s64(); virtual void s65(); virtual void f(P *); char p4[0xa4 - 4]; E *users; char pa8[4]; u32 user_count; void reset_user_flags(); };
void Ent_LADDER::reset_user_flags() {
    u32 i;
    i = 0;
    while (i < user_count) {
        E *e = &users[i];
        P *p = e->x0;
        if (p->b233.a) {
            f(p);
            continue;
        }
        e->b8.b = fn_801d7c78(this, p);
        p->climb_dir = 0;
        if (p->char_type != 0) {
            p->b56c.h = 0;
        }
        p->b56c.f = 0;
        p->b56c.d = p->b56c.e = 0;
        p->b56d.a = p->b56d.b = 0;
        i++;
    }
}

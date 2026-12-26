/* 8025d21c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func AresSpecialModule_dtor */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef struct T { Character *e[0x32]; } T;
typedef struct TT { char p[0xc8]; void *leader; } TT;    /* Ares of match/ares.h */
typedef struct O { void *vp; char p4[0x78]; Bits8 f7c; } O;
extern char __vt__17AresSpecialModule[];
extern char __vt__10B_8031ccf0[];
extern char __vt__10A_8031cd00[];
extern u8 sda13_m627a;
extern TT *sda_m62a8;
extern void Character_TakeImpact(Character *, int, void *, int, int);
static inline O *body(O *o, int z) {
    if (o != 0) {
        int off;
        T *t;
        int i;
        o->vp = __vt__17AresSpecialModule;
        sda13_m627a--;
        if (o->f7c.b0) {
            t = (T *)sda_m62a8;
            i = z;
            off = i;
            for (; i < 0x32; i++, off += 4) {
                Character *e = t->e[i];
                if (e != 0 && !e->flags233.b3) Character_TakeImpact(e, 8, ((TT *)t)->leader, e->health.hp, 0);
                t->e[i] = 0;
            }
        }
        if (o != 0) {
            o->vp = __vt__10B_8031ccf0;
            if (o != 0) o->vp = __vt__10A_8031cd00;
        }
    }
    return o;
}
O *AresSpecialModule_dtor(O *o) { return body(o, 0); }


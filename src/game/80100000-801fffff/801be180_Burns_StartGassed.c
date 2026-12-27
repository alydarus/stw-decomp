/* 801be180 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Burns_StartGassed; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* E is the Burn and M the Burns of 801bda40 / 801bde3c (170 entries, then count). */
#include "match/ctx.h"
#include "include/shared/limits.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef signed char s8;
struct H8 { u8 h : 4, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };
typedef struct E { Character *who; int by; float start; float end; float lit; int sound; short screamIn; struct H8 flags; char p1b; int over; char p20[0x10]; } E;
typedef struct M { E e[MAX_CHARACTERS]; BurnCount n; int silent; } M;
extern float D_80360434[];
extern char *sda_m69c0;
extern void Burns_Extinguish(M *, Character *);
extern int CharactersGassed_Start(void *, Character *);
void Burns_StartGassed(M *m, Character *p, short s, float f, int c) {
    int k = 21.0f + s;
    int i;
    if (p->flags239.b6) Burns_Extinguish(m, p);
    if (p->flags239.b7) {
        for (i = 0; i < m->n; i++) {
            E *e = &m->e[i];
            if (e->over == 1 && e->who == p) {
                if (f + D_80360434[0] > e->end) {
                    e->end = f + D_80360434[0];
                    e->start = D_80360434[0];
                    e->by = c;
                }
                return;
            }
        }
        return;
    }
    ((E *)m)[m->n].sound = CharactersGassed_Start(sda_m69c0 + 0xc4, p);
    if (((E *)m)[m->n].sound == -1) m->silent++;
    ((E *)m)[m->n].who = p;
    ((E *)m)[m->n].lit = D_80360434[0];
    ((E *)m)[m->n].end = f + D_80360434[0];
    ((E *)m)[m->n].start = D_80360434[0];
    ((E *)m)[m->n].screamIn = k;
    ((E *)m)[m->n].by = c;
    ((E *)m)[m->n].flags.b4 = 1;
    ((E *)m)[m->n].flags.h = 0;
    ((E *)m)[m->n].over = 1;
    ((E *)m)[m->n].flags.b5 = 1;
    m->n++;
    p->flags239.b7 = 1;
}

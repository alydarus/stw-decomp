/* 8016226c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func CharacterNames_MakeName */
#include "match/ctx.h"
typedef struct { int s; int t; } R;
typedef struct { char **items; int cnt; } L;
typedef struct { L *patterns[0x55]; L *words[1]; } A;
/* the texts of this source file: those of the shared headers come first; "%s %s" and "Enemy" */
extern struct Texts { char headers[0x172]; char two_words[6]; char enemy[6]; } D_802fd758;
extern void Random_next(R *);
extern int Random_up_to(R *, int);
extern int sprintf(char *, const char *, ...);
void CharacterNames_MakeName(A *a, char *buf, int idx, int seed) {
    R r;
    L *t;
    L *u;
    char *w;
    int k;
    r.s = seed;
    Random_next(&r);
    Random_next(&r);
    t = a->words[idx];
    if (t != 0) {
        k = Random_up_to(&r, t->cnt - 1);
        u = a->patterns[idx];
        w = t->items[k];
        k = Random_up_to(&r, u->cnt - 1);
        sprintf(buf, D_802fd758.two_words, u->items[k], w);
    } else {
        u = a->patterns[idx];
        if (u != 0) {
            k = Random_up_to(&r, u->cnt - 1);
            sprintf(buf, u->items[k]);
        } else {
            sprintf(buf, D_802fd758.enemy);
        }
    }
}

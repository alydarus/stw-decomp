/* Ent_ANIM_COMPOUND_Setup @ 802319e8  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
#include "match/ctx.h"
typedef struct Src { float a, b, c, d, e; int f, g, h, i, j, k, l, m, n, o, p; u8 r; char pad[3]; int s; int t; } Src;
typedef struct Dst { char p0[0x18]; float a, b, c, d, e; int f, g, h, i, j, k, l, m, n, o, p; u8 r; char pad[3]; int s; int t; char p1[0x48]; union { char name[0x20]; char name2[0x20]; }; } Dst;
int strlen(const char *);
char *strcpy(char *, const char *);
void Sound_BuildEffectList(char *, char *, void *);
void SoundHook_SetName_stub(char *, char *);
void Ent_ANIM_COMPOUND_Setup(Dst *d, const Src *s, const char *nm) {
    char buf[100];
    unsigned n, i;
    d->a = s->a; d->b = s->b; d->c = s->c; d->d = s->d; d->e = s->e;
    d->f = s->f; d->g = s->g; d->h = s->h; d->i = s->i; d->j = s->j; d->k = s->k; d->l = s->l; d->m = s->m; d->n = s->n; d->o = s->o; d->p = s->p;
    d->r = s->r; d->s = s->s; d->t = s->t;
    if (nm) {
        n = strlen(nm);
        if ((unsigned)n < 100) {
            strcpy(buf, nm);
            for (i = 0; i < n; i++) {
                if (buf[i] == '[') buf[i] = '(';
                if (buf[i] == ']') buf[i] = ')';
            }
            Sound_BuildEffectList(buf, d->name, 0);
            SoundHook_SetName_stub(d->name2, buf);
        }
    }
}

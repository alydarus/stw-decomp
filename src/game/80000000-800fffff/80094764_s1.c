/* s1 @ 80094764 EXACT GC/2.7 -O4,s -str pool (hand, smA.py) */
typedef struct Ow { char p[0x61c]; int x61c; } Ow;
typedef struct Ch { char p0[0x188]; Ow *x188; int x18c; char q[0x233 - 0x190]; unsigned char b0 : 5, bt : 1, b1 : 2; char r[0x608 - 0x234]; struct Ch *x608; } Ch;
typedef struct S { char p[0x58]; Ch *x58; int x5c; unsigned x60; } S;
extern int D_8038B370[];
extern int fn_800479a0(Ch *, float *, unsigned char *);
extern void fn_8020e0b4(int, int, float *, int);
void fn_80094764(S *s) {
    unsigned char f; float v[19];
    Ch *c;
    if (s->x60) {
        for (c = s->x58; c; c = c->x608) {
            if (c->bt) {
                if (fn_800479a0(c, v, &f) & 0xff) {
                    fn_8020e0b4(D_8038B370[c->x188->x61c], c->x18c, v, f);
                }
            }
        }
    }
}

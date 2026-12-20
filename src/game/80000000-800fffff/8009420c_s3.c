/* s3 @ 8009420c EXACT GC/2.7 -O4,s -str pool (hand, smA.py) */
typedef struct Ch32 { char p[0x18c]; int x18c; char q[0x233 - 0x190]; unsigned char b0 : 5, bt : 1, b1 : 2; char r[0x608 - 0x234]; struct Ch32 *x608; } Ch32;
typedef struct S32 { char p[0x58]; Ch32 *x58; int x5c; unsigned x60; int x64; } S32;
extern int D_8038B370[];
extern int fn_800479a0(Ch32 *, float *, unsigned char *);
extern void fn_8020e0b4(int, int, float *, int);
void fn_8009420c(S32 *s) {
    unsigned char f; float v[17];
    Ch32 *c;
    if (s->x60) {
        for (c = s->x58; c; c = c->x608) {
            if (c->bt) {
                if (fn_800479a0(c, v, &f) & 0xff) {
                    fn_8020e0b4(D_8038B370[s->x64], c->x18c, v, f);
                }
            }
        }
    }
}

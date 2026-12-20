/* s1 @ 80098258 EXACT GC/2.7 -O4,s -str pool (hand, smA.py) */
typedef struct Ch { char p0[0x18c]; int x18c; char q[0x233 - 0x190]; unsigned char b0 : 5, bt : 1, b1 : 2; } Ch;
typedef struct S { char p[0x54]; char x54[4]; char pp[0xf58 - 0x58]; Ch *xf58; } S;
extern int fn_800479a0(Ch *, float *, unsigned char *);
extern void fn_8020e0b4(void *, int, float *, int);
void fn_80098258(S *s) {
    unsigned char f; float v[19];
    if (s->xf58) {
        if (s->xf58->bt) {
            if (fn_800479a0(s->xf58, v, &f) & 0xff) {
                fn_8020e0b4(s->x54, s->xf58->x18c, v, f);
            }
        }
    }
}

/* f4 @ 8003c3dc EXACT GC/2.7 -O4,s -str pool (hand, smA.py) */
typedef struct R4 { char p[4]; int x4; char q[0x61c - 8]; int x61c; } R4;
typedef struct S4 { char p[8]; int x8; int xc; char q[0x18 - 0x10]; unsigned char *x18; } S4;
extern int fn_8003c6f0(S4 *, int);
extern int fn_8003c95c(int *, int *);
void fn_8003c3dc(S4 *s, R4 *r) {
    int loc;
    s->x18[r->x61c] = 1;
    loc = r->x4;
    if ((fn_8003c6f0(s, r->x61c) & 0xff) != 0) {
        s->x8 = fn_8003c95c(&loc, &s->x8);
    } else {
        s->xc = fn_8003c95c(&loc, &s->xc);
    }
}

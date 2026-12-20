/* i2 @ 800df4d4 EXACT GC/2.7 -O4,s -str pool (hand, smA.py) */
typedef struct S11 { char p[0x14]; char x14[0x112c - 0x14]; char x112c[0x10]; unsigned char x113c; char q[0x114c - 0x113d]; char x114c[0xc]; unsigned char x1158; char r[0x1160 - 0x1159]; char x1160[8]; unsigned char x1168; } S11;
typedef struct C11 { unsigned char r, g, b; } C11;
extern void fn_800e1a8c(void *);
extern void fn_8024ee4c(void);
extern void fn_800e07c0(void *, C11 *);
extern void fn_8024eeac(int, int, int);
extern void fn_800e19a4(void *);
extern void fn_800e1848(void *);
void fn_800df4d4(S11 *s) {
    C11 c;
    if (s->x1168) fn_800e1a8c(s->x1160);
    else fn_8024ee4c();
    fn_800e07c0(s->x14, &c);
    fn_8024eeac(c.r, c.g, c.b);
    if (s->x113c) fn_800e19a4(s->x112c);
    if (s->x1158) fn_800e1848(s->x114c);
}

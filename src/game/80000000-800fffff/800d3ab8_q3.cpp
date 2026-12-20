/* q3 @ 800d3ab8 EXACT GC/2.7 -O4,s -str pool (hand, smA.py) */
//CPP
struct S26 { virtual void v0(void *); virtual void v1(); char p[0x20 - 4]; unsigned char x20; char q[0xb]; unsigned char x2c, x2d; char r[2]; char x30[4]; };
extern "C" int fn_800d3ab8(S26 *s) {
    if (s->x2d == s->x20) return 1;
    s->v1();
    s->x2c = s->x2c + 1;
    s->v0(s->x30);
    return 0;
}

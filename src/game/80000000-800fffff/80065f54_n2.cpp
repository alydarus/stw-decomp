/* n2 @ 80065f54 EXACT GC/2.7 -O4,s -str pool (hand, smA.py) */
//CPP
struct V4 { float a, b, c, d; };
struct S21 { V4 v; float x10; char p[0x24 - 0x14]; unsigned char x24; char q[3]; int x28; float x2c; char r[0x50 - 0x30]; int x50; float x54; unsigned char x58; };
extern "C" void *sda13_m7538;
extern "C" void fn_80071c04(void *, float, const V4 *, float *, int, int *);
extern "C" void fn_8020bc78(int, const V4 *);
extern "C" void fn_8020c104(int, int, float);
extern "C" void fn_80065f54(S21 *s, float f, const V4 &v, int a, unsigned char c, float g) {
    if (s->x24 == 0 || c > s->x58) {
        s->x58 = c;
        s->x54 = g;
        fn_80071c04(sda13_m7538, f, &v, &s->x2c, 9, &s->x50);
        s->v = v;
        s->x10 = f * f;
        fn_8020bc78(s->x28, &v);
        fn_8020c104(s->x28, a, s->x10);
        s->x24 = 1;
    }
}

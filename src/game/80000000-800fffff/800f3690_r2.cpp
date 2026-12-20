/* r2 @ 800f3690 EXACT GC/2.7 -O4,s -str pool (hand, smA.py) */
//CPP
struct Obj27 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(int, int); };
struct S27 { char p[0x90]; Obj27 *x90; };
extern "C" int fn_800ff4b8(float *, float, float, float);
extern "C" void fn_800f4614(S27 *, int, int);
extern "C" void fn_800f3690(S27 *s, int a, int b) {
    float v[3];
    if (s->x90) {
        s->x90->v3(fn_800ff4b8(v, 0.0f, 0.0f, 0.0f), 0);
    }
    fn_800f4614(s, a, b);
}

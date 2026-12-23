/* k2 @ 80020610 EXACT GC/2.7 -O4,s -str pool (hand, smA.py) */
//CPP
struct V4 { float a, b, c, d; };
struct Obj { char pad[0x2e4]; V4 v; char pad2[0x308 - 0x2f4]; unsigned char b0 : 2; unsigned char f : 1; unsigned char b1 : 5; };
struct B { int a, b, c; };
struct T : B { virtual void d0(int); char pad[0x80 - 0x10]; Obj *o; };
extern "C" void __ct__15Act16_RunScaredFP5OwnerPC2V4ff(T *, Obj *, const V4 *, float, float);
extern "C" void fn_Activity_post_start(T *, int);
extern "C" void fn_80020610(T *t, const V4 &v, float x, float y) {
    if (t) t->d0(1);
    Obj *o = t->o;
    o->v = v;
    o->f = 1;
    if (t) __ct__15Act16_RunScaredFP5OwnerPC2V4ff(t, t->o, &v, x, y);
    fn_Activity_post_start(t, 0);
}

/* q2 @ 800f3590 EXACT GC/2.7 -O4,s -str pool (hand, smA.py) */
//CPP
struct Obj25 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(int, int); };
struct S25 { char p[8]; int x8; char q[0x90 - 0xc]; Obj25 *x90; };
extern "C" int sda13_m6ff0, sda13_m6fec, sda13_m6fe8;
extern "C" int fn_800ff4b8(float *, float, float, float);
extern "C" void fn_800f3590(S25 *s, int a, int b) {
    float v[3];
    sda13_m6ff0 = 0;
    if (s->x90) {
        s->x90->v3(fn_800ff4b8(v, 0.0f, 0.0f, 0.0f), 0);
    }
    sda13_m6ff0 = s->x8;
    sda13_m6fec = a;
    sda13_m6fe8 = b;
}

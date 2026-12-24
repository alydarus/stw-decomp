/* SejanusTeleportEffect_Update @ 8023bf78  EXACT GC/2.7 - gama20000 (AI-generated: GPT-6 Astra draft, Claude Opus 5.5 scale() inline fix)
   SetCol evidence: the DOL copies the colour word to a stack slot (the by-value parameter) and then byte by byte into
   +0x24..+0x27; the same sequence appears in 9 other functions (80091d1c, 800928a0, 80093398, 800e08f4, 801bf928,
   80210020, 80211914, 80215548 and 8023a460, the last in this same address range); the catalogued matches of
   800928a0 and 8023a460 write it as a setter that takes the colour by value. 
   Caller 8023c414..420 passes dt in f1, the object in r3 and the second integer argument in r4; 8023c424 tests the low byte. */
//CPP
typedef unsigned char u8;
struct GXColor { u8 r, g, b, a; };
struct M44 {
    float m[4][4];
    M44(float a0, float a1, float a2, float a3, float b0, float b1, float b2, float b3,
        float c0, float c1, float c2, float c3, float d0, float d1, float d2, float d3) {
        m[0][0] = a0; m[0][1] = a1; m[0][2] = a2; m[0][3] = a3;
        m[1][0] = b0; m[1][1] = b1; m[1][2] = b2; m[1][3] = b3;
        m[2][0] = c0; m[2][1] = c1; m[2][2] = c2; m[2][3] = c3;
        m[3][0] = d0; m[3][1] = d1; m[3][2] = d2; m[3][3] = d3;
    }
    void scale(float x, float y, float z) {
        float *r = m[0]; float *b = m[1]; float *e = m[2];
        for (int i = 0; i < 4; i++) { r[i] *= x; b[i] *= y; e[i] *= z; }
    }
};
struct P { float x0, x4, x8; char pc[0x14 - 0xc]; float time_left; char p18[0x24 - 0x18]; GXColor colour; int x28; M44 matrix; };
extern float D_803849c8[];
extern "C" double cos(double);
extern "C" double sin(double);
static inline int Rnd(float q) { return q >= 0.0f ? (int)(0.5f + q) : (int)(q - 0.5f); }
static inline void SetCol(P *p, GXColor c) { p->colour = c; }
/* 8023bf78: C++ matrix builder (scale, two rotations, translate) */
extern "C" u8 SejanusTeleportEffect_Update(P *p, int, float dt) {
    GXColor c = { 0x80, 0x80, 0x80, 0x80 };
    static M44 I(1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f);
    M44 m = I;
    float s, w, c1, r0, a, s1, c2, s2;
    int i;
    float *b;
    float *e;
    a = 3.1415927f + D_803849c8[0];
    w = a - 6.2831855f * (float)Rnd(a / 6.2831855f);
    p->time_left = p->time_left - dt;
    s = 10.0f * (p->time_left / 0.5f);
    b = m.m[1];
    e = m.m[2];
    m.scale(s, 4.0f * s, s);
    c1 = cos(1.5707963705062866);
    s1 = sin(1.5707963705062866);
    for (i = 0; i < 4; i++) {
        r0 = m.m[0][i];
        m.m[0][i] = r0 * c1 - s1 * b[i];
        b[i] = r0 * s1 + c1 * b[i];
    }
    c2 = cos(w);
    s2 = sin(w);
    for (i = 0; i < 4; i++) {
        r0 = m.m[0][i];
        m.m[0][i] = r0 * c2 + s2 * e[i];
        e[i] = c2 * e[i] - r0 * s2;
    }
    m.m[0][3] += p->x0;
    m.m[1][3] += p->x4;
    m.m[2][3] += p->x8;
    SetCol(p, c);
    p->matrix = m;
    return s > 0.0f;
}

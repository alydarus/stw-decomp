/* s1 @ 800e2d24 EXACT GC/2.7 -O4,s -str pool (hand, smA.py) */
typedef struct S13 { float x0, x4, x8, xc, x10; unsigned char b7 : 1, b6 : 1, b0 : 6; char pad[3]; int x18; } S13;
typedef struct D13 { char p[0x2c]; float v[4]; } D13;
extern D13 D_8035A138;
void fn_800e2d24(S13 *s) {
    s->b7 = 1;
    s->x18 = 5;
    s->b6 = 1;
    s->x0 = D_8035A138.v[0];
    s->x4 = D_8035A138.v[1];
    s->x8 = D_8035A138.v[2];
    s->xc = D_8035A138.v[3];
    s->x0 *= 0.5f;
    s->x4 *= 0.5f;
    s->x8 *= 0.5f;
    s->x10 = 0.0f;
}

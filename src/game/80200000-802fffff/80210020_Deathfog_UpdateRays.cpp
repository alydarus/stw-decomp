/* 80210020 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Deathfog_UpdateRays */
//CPP
#include "match/ctx.h"

/* Deathfog_UpdateRays: draws the 20 pairs of fading beams, written with the Xbox twin 0x14f290 (no map entry; found by its
 * RotX 0x1ac5f0 / RotY 0x1ac700 calls). Same steps there: frame count = (1/60) / frame time turned into an int through
 * memory (inline conversion at 0x14f2bf..0x14f2df), matrix identity 0x38180, V4 ctor 0x1ad190 + Scale 0x1aace0, three
 * angles wrapped to 2*pi and RotX / RotY / RotZ (0x1ac810), Translate 0x1ab000, fade value, SetMatrix 0x235c0,
 * SetColour 0x1a5ff0; then the same for the second beam with the alpha byte stored in its own colour. */
#include "match/ctx.h"
extern f32 D_80360434[];
extern f32 sda_m7528;
extern signed char sda_m7939;
extern "C" {
double cos(double);
double sin(double);
}
static inline void FloatToInt(int &out, f32 f) { int n = (int)f; out = n; }
static inline int rndi(f32 q) { if (q >= 0.0f) return (int)(0.5f + q); return (int)(q - 0.5f); }
static inline u8 Alpha(u8 v, f32 alpha) { return rndi((f32)v * alpha); }
struct V4 { f32 x, y, z, w; V4(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {} };
struct Col { u8 r, g, b, a; };
struct Mat;
extern Mat D_8034c0fc;
struct Mat {
    f32 r[4][4];
    void Identity() {
        if (sda_m7939 == 0) {
            Mat *m = &D_8034c0fc;
            m->r[0][0] = 1.0f; m->r[0][1] = 0.0f; m->r[0][2] = 0.0f; m->r[0][3] = 0.0f;
            m->r[1][0] = 0.0f; m->r[1][1] = 1.0f; m->r[1][2] = 0.0f; m->r[1][3] = 0.0f;
            m->r[2][0] = 0.0f; m->r[2][1] = 0.0f; m->r[2][2] = 1.0f; m->r[2][3] = 0.0f;
            m->r[3][0] = 0.0f; m->r[3][1] = 0.0f; m->r[3][2] = 0.0f; m->r[3][3] = 1.0f;
            sda_m7939 = 1;
        }
        *this = D_8034c0fc;
    }
    void Scale(const V4 &v) {
        f32 *row0 = r[0];
        f32 *row1 = r[1];
        f32 *row2 = r[2];
        for (int i = 0; i < 4; i++) {
            row0[i] *= v.x;
            row1[i] *= v.y;
            row2[i] *= v.z;
        }
    }
    void RotX(f32 c, f32 s) {
        f32 *a = r[1];
        f32 *b = r[2];
        for (int i = 0; i < 4; i++) {
            f32 u = a[i];
            a[i] = u * c - s * b[i];
            b[i] = u * s + c * b[i];
        }
    }
    void RotY(f32 c, f32 s) {
        f32 *a = r[0];
        f32 *b = r[2];
        for (int i = 0; i < 4; i++) {
            f32 u = a[i];
            a[i] = u * c + s * b[i];
            b[i] = c * b[i] - u * s;
        }
    }
    void RotZ(f32 c, f32 s) {
        f32 *a = r[0];
        f32 *b = r[1];
        for (int i = 0; i < 4; i++) {
            f32 u = a[i];
            a[i] = u * c - s * b[i];
            b[i] = u * s + c * b[i];
        }
    }
    void Translate(const V4 &v) {
        f32 *row3 = r[3];
        f32 *row0 = r[0];
        f32 *row1 = r[1];
        f32 *row2 = r[2];
        for (int i = 0; i < 4; i++) {
            row0[i] += v.x * row3[i];
            row1[i] += v.y * row3[i];
            row2[i] += v.z * row3[i];
        }
    }
};
struct E98 {
    int x0; int x4; void *vt; Col c; u8 flag; char p11[3]; Mat m;
    char p54[0x74 - 0x54]; f32 sy; char p78[4]; Col col; f32 ax, ay, az; char p8c[4]; int t; int dur;
    void SetMatrix(const Mat &s) { m = s; }
    void SetColour(Col s) { c.r = s.r; c.g = s.g; c.b = s.b; c.a = s.a; }
};
struct O {
    char p0[0x384]; E98 a[20]; E98 b[20]; char p1b44[4]; V4 pos;
};
extern "C" void Deathfog_UpdateRays(f32 k, f32 alpha, O *o) {
    int step;
    FloatToInt(step, D_80360434[1] / sda_m7528);
    for (int i = 0; i < 20; i++) {
        E98 *e = &o->a[i];
        if (e->dur != 0) {
            if ((e->t += step) >= e->dur) {
                e->dur = 0;
            } else {
                Mat m;
                f32 ax, ay, az, bx, by, bz;
                f32 c, s;
                m.Identity();
                m.Scale(V4(0.3f, e->sy, 0.3f));
                ax = e->ax;
                ax -= 6.2831855f * (f32)rndi(ax / 6.2831855f);
                c = cos(ax);
                s = sin(ax);
                m.RotX(c, s);
                ay = e->ay;
                ay -= 6.2831855f * (f32)rndi(ay / 6.2831855f);
                c = cos(ay);
                s = sin(ay);
                m.RotY(c, s);
                az = e->az;
                az -= 6.2831855f * (f32)rndi(az / 6.2831855f);
                c = cos(az);
                s = sin(az);
                m.RotZ(c, s);
                m.Translate(o->pos);
                int h = e->dur >> 1;
                int vi;
                if (e->t < h) vi = (int)(128.0f * ((f32)(e->t * 2) / (f32)e->dur));
                else vi = (int)(128.0f * (1.0f - (f32)(e->t - h) / (f32)h));
                u8 v = vi;
                u8 al = Alpha(v, alpha);
                Col col = {0, 0, 0, al};
                e->SetMatrix(m);
                e->SetColour(col);
                m.Identity();
                m.Scale(V4(0.3f, k * o->b[i].sy, 0.3f));
                bx = o->b[i].ax;
                bx -= 6.2831855f * (f32)rndi(bx / 6.2831855f);
                c = cos(bx);
                s = sin(bx);
                m.RotX(c, s);
                by = o->b[i].ay;
                by -= 6.2831855f * (f32)rndi(by / 6.2831855f);
                c = cos(by);
                s = sin(by);
                m.RotY(c, s);
                bz = o->b[i].az;
                bz -= 6.2831855f * (f32)rndi(bz / 6.2831855f);
                c = cos(bz);
                s = sin(bz);
                m.RotZ(c, s);
                m.Translate(o->pos);
                o->b[i].col.a = al;
                E98 *bb = o->b;
                bb[i].SetMatrix(m);
                bb[i].SetColour(o->b[i].col);
            }
        }
    }
}
